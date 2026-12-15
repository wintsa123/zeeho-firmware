// 功能：实现 duration：处理相关业务逻辑；调用 playback::ClientMetaData::duration、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：duration
// 地址：0x137bc
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::duration() */

undefined8 __thiscall playback::ClientMetaData::duration(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","duration",0x6f,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readLongLong((longlong *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","duration",0x7d,
           "trigger remote call failed\n");
  return 0;
}
