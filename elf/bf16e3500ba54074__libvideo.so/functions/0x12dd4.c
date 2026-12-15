// 功能：ClientRender：读取 Version。
// 名称：getVersion
// 地址：0x12dd4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::getVersion() */

undefined4 __thiscall video::ClientRender::getVersion(ClientRender *this)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 uVar3;

  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getVersion",0x62,"NULL != in\n")
    ;
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    uVar3 = Parameter::readString();
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return uVar3;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","getVersion",0x70,
           "trigger remote call failed\n");
  return 0;
}
