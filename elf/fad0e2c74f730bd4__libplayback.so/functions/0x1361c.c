// 功能：实现 videoTrackNum：处理相关业务逻辑；调用 playback::ClientMetaData::videoTrackNum、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：videoTrackNum
// 地址：0x1361c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::videoTrackNum(int) */

undefined4 playback::ClientMetaData::videoTrackNum(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","videoTrackNum",0xd4,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","videoTrackNum",0xe3,
           "trigger remote call failed\n");
  return 0;
}
