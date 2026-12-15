// 功能：实现 durationChanged：处理相关业务逻辑；调用 playback::ServerPlayer::durationChanged、LogPrint、exit、Parameter::Parameter、Parameter::writeLongLong，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：durationChanged
// 地址：0x1474c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::durationChanged(long long) */

void playback::ServerPlayer::durationChanged(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int *piVar3;
  code *pcVar4;
  Parameter aPStack_30 [28];

  if (*(int *)((int)param_1 + 0x1c) == 0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","durationChanged",0x20,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::Parameter(aPStack_30,0x200);
  Parameter::writeLongLong(CONCAT44(extraout_r1,aPStack_30));
  piVar3 = *(int **)((int)param_1 + 0x1c);
  pcVar4 = *(code **)(*piVar3 + 0xc);
  uVar1 = Parameter::data((int *)aPStack_30);
  uVar2 = Parameter::size();
  (*pcVar4)(piVar3,1,uVar1,uVar2);
  Parameter::~Parameter(aPStack_30);
  return;
}
