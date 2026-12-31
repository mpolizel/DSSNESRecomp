/* Recomp Achievements (RecompLauncher). See ds_achievements.c. */
#ifndef DS_ACHIEVEMENTS_H
#define DS_ACHIEVEMENTS_H
void DsAchStart(void);        /* the game itself starts (not the menu, not the setup) */
void DsAchFrame(void);        /* after every game frame */
void DsAchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void DsAchStop(void);
#endif
