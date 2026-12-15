// 功能：ClientRender：读取 Frame。
// 名称：getFrame
// 地址：0x1350c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::getFrame(video::VPP_Frame_s*) */

undefined4 __thiscall video::ClientRender::getFrame(ClientRender *this,VPP_Frame_s *param_1)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_20;

  local_20 = 0;
  if (param_1 == (VPP_Frame_s *)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getFrame",0xd5,"NULL != frame\n"
            );
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getFrame",0xd9,"NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_1);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","getFrame",0xe9,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
