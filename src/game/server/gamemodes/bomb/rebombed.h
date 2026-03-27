#ifndef GAME_SERVER_GAMEMODES_REBOMBED_H
#define GAME_SERVER_GAMEMODES_REBOMBED_H
#include <game/server/gamecontroller.h>

class CGameControllerRebombed : public IGameController
{
public:
	CGameControllerRebombed(class CGameContext *pGameServer);
	virtual bool IsFriendlyFire(int ClientID1, int ClientID2) const override;
	virtual void OnRoundStart() override;
	virtual void Tick();
protected:
	enum PlayerStat
	{
		OFFLINE,
		SPECTATING,
		IN_GAME,
		NUM_STAT,
	}
	int64 m_aPlayerStat[NUM_STAT];
	bool IsSpectating(int CID)
	{
		return m_aPlayerStat[SPECTATING] & CMaskOne(CID);
	}
	bool IsInGame(int CID)
	{
		return m_aPlayerStat[IN_GAME] & CMaskOne(CID);
	}
	void ResetStat()
	{
		mem_zero(m_aPlayerStat, sizeof(m_aPlayerStat))
	}
	void ResetStat(int CID)
	{
		if(CID < 0)
			
		for(int i = 0; i < NUM_STAT; i++)

	}
	void SetStat(int CID, int Stat)
	{

	}
};
#endif
