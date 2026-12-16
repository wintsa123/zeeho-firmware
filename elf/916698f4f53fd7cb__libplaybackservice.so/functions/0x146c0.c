// 功能：实现 aboutToFinish：处理相关业务逻辑；调用 playback::ServerPlayer::aboutToFinish、LogPrint、exit，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：aboutToFinish
// 地址：0x146c0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::aboutToFinish() */

void __thiscall playback::ServerPlayer::aboutToFinish(ServerPlayer *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 == (int *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","aboutToFinish",0x8e,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
                    /* WARNING: Could not recover jumptable at 0x000146cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,0xc,0);
  return;
}
