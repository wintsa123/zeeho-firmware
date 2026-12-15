// 功能：ClientMetaData：设置 Url。
// 名称：setUrl
// 地址：0x131ec
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::setUrl(char*) */

undefined4 __thiscall playback::ClientMetaData::setUrl(ClientMetaData *this,char *param_1)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_20;

  local_20 = 0;
  if (param_1 == (char *)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","setUrl",0x20,
             "NULL != url\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","setUrl",0x23,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeString((char *)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","setUrl",0x32,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
