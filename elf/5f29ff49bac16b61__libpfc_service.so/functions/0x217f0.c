// 功能：构造 ResetCallbackThread 对象。
// 名称：ResetCallbackThread
// 地址：0x217f0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::ResetCallbackThread::ResetCallbackThread(spplfctrl::PlatformControl*) */

ResetCallbackThread * __thiscall
spplfctrl::ResetCallbackThread::ResetCallbackThread
          (ResetCallbackThread *this,PlatformControl *param_1)

{
  undefined4 in_r2;
  undefined4 uVar1;
  int iVar2;

  android::Thread::Thread((Thread *)this,(bool)((char)param_1 + '\x04'));
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 100) = in_r2;
  return this;
}
