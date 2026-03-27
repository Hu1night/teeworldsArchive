#include "bomb.h"

CGameControllerRebombed::CGameControllerRebombed(class CGameContext *pGameServer) : IGameController(pGameServer)
{
	m_pGameType = "Bomb";

	m_GameFlags = GAMEFLAG_SURVIVAL;
}

REGISTER_GAMEMODE("bomb", CGameControllerRebombed);

bool CGameControllerRebombed::IsFriendlyFire(int ClientID1, int ClientID2) const
{
	if(ClientID1 == ClientID2)
		return true;
}

void CGameControllerRebombed::OnRoundStart()
{
	int Num = GetRealPlayerNum();
	if(Num < 2)
	{
		SetGameState(IGS_WARMUP_GAME, TIMER_INFINITE);
		return;
	}
	int Bomb = Rand() % Num;
	for(int i = 0; i < MAX_CLIENTS; i++)
	{
		
	}
}

void CGameControllerRebombed::Tick()
{
	IGameController::Tick();
}
