// 功能：实现 programNum：处理相关业务逻辑；调用 playback::ClientMetaData::programNum、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：programNum
// 地址：0x13484
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::programNum() */

undefined4 __thiscall playback::ClientMetaData::programNum(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","programNum",0xa1,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","programNum",0xaf,
           "trigger remote call failed\n");
  return 0;
}
