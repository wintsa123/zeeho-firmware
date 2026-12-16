// 功能：SwapPlayer：读取 音量。
// 名称：getVolume
// 地址：0x1539c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::getVolume() */

undefined4 __thiscall playback::SwapPlayer::getVolume(SwapPlayer *this)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","getVolume",0x156,
             "have not create player\n");
    return 100;
  }
                    /* WARNING: Could not recover jumptable at 0x000153a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x48))();
  return uVar1;
}
