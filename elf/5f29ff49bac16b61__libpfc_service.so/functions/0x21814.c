// 功能：构造 ResetCallbackThread 对象。
// 名称：ResetCallbackThread
// 地址：0x21814
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::ResetCallbackThread::ResetCallbackThread(spplfctrl::PlatformControl*) */

ResetCallbackThread * __thiscall
spplfctrl::ResetCallbackThread::ResetCallbackThread
          (ResetCallbackThread *this,PlatformControl *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x68));
  android::Thread::Thread((Thread *)this,true);
  *(undefined4 *)this = 0x37d9c;
  *(PlatformControl **)(this + 100) = param_1;
  *(undefined4 *)(this + 0x68) = 0x37dd0;
  return this;
}
