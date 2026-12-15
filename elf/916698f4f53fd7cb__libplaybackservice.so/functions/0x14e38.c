// 功能：实现 resumeDataChanged：处理相关业务逻辑；调用 playback::ServerPlayer::resumeDataChanged、LogPrint、exit、Parameter::Parameter、Parameter::write，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：resumeDataChanged
// 地址：0x14e38
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::resumeDataChanged(void*, int) */

void playback::ServerPlayer::resumeDataChanged(void *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  Parameter aPStack_30 [28];

  if (*(int *)((int)param_1 + 0x1c) == 0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","resumeDataChanged",0xaa,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::Parameter(aPStack_30,0x200);
  Parameter::write(aPStack_30,param_2);
  piVar3 = *(int **)((int)param_1 + 0x1c);
  pcVar4 = *(code **)(*piVar3 + 0xc);
  uVar1 = Parameter::data((int *)aPStack_30);
  uVar2 = Parameter::size();
  (*pcVar4)(piVar3,0xf,uVar1,uVar2);
  Parameter::~Parameter(aPStack_30);
  return;
}
