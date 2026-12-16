// 功能：ClientRender：读取 DispFbAnchor。
// 名称：getDispFbAnchor
// 地址：0x1362c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::getDispFbAnchor(int, unsigned int*, unsigned int*, int*, int*) */

undefined4
video::ClientRender::getDispFbAnchor
          (int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  if (param_3 == (uint *)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getDispFbAnchor",0x114,
             "NULL != luma\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getDispFbAnchor",0x11a,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::readUint((uint *)0x0);
    Parameter::readUint((uint *)0x0);
    Parameter::readInt((int *)0x0);
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","getDispFbAnchor",0x12d,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}
