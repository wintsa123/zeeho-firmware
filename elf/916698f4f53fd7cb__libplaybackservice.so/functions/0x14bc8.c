// 功能：实现 error：输出日志或调试信息；调用 playback::ServerPlayer::error、LogPrint、exit、Parameter::Parameter、Parameter::writeInt，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：error
// 地址：0x14bc8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::error(int) */

void playback::ServerPlayer::error(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  Parameter aPStack_30 [28];

  if (*(int *)(param_1 + 0x1c) == 0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","error",0x6b,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::Parameter(aPStack_30,0x200);
  Parameter::writeInt((int)aPStack_30);
  piVar3 = *(int **)(param_1 + 0x1c);
  pcVar4 = *(code **)(*piVar3 + 0xc);
  uVar1 = Parameter::data((int *)aPStack_30);
  uVar2 = Parameter::size();
  (*pcVar4)(piVar3,8,uVar1,uVar2);
  Parameter::~Parameter(aPStack_30);
  return;
}
