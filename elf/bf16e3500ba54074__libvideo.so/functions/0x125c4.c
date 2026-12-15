// 功能：ClientDecoder：读取 Version。
// 名称：getVersion
// 地址：0x125c4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::getVersion() */

char * __thiscall video::ClientDecoder::getVersion(ClientDecoder *this)

{
  Parameter **ppPVar1;
  int iVar2;
  char *pcVar3;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ClientDecoder.cpp","getVersion",0x4f,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    pcVar3 = (char *)Parameter::readString();
    pcVar3 = strdup(pcVar3);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return pcVar3;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  return (char *)0x0;
}
