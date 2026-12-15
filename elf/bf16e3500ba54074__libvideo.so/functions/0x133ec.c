// 功能：实现 putFrame：设置、写入或发送数据；调用 video::ClientRender::putFrame、LogPrint、exit、XOSAL::Mutex::lock、XOSAL::Mutex::unlock，使用字符串 "<4>[video][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：putFrame
// 地址：0x133ec
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::putFrame(video::VPP_Frame_s*) */

undefined4 __thiscall video::ClientRender::putFrame(ClientRender *this,VPP_Frame_s *param_1)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_20;

  local_20 = 0;
  if (param_1 == (VPP_Frame_s *)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","putFrame",0xb7,"NULL != frame\n"
            );
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","putFrame",0xbb,"NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::write(ppPVar1,(int)param_1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","putFrame",0xcb,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
