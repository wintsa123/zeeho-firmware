// 功能：ClientRender：设置 DispWin。
// 名称：setDispWin
// 地址：0x12ea4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::setDispWin(int, int, int, int) */

undefined4 video::ClientRender::setDispWin(int param_1,int param_2,int param_3,int param_4)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","setDispWin",0x7d,"NULL != in\n")
    ;
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","setDispWin",0x8f,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}
