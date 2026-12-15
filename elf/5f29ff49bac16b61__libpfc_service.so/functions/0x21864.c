// 功能：调用 operator_new 分配对象存储空间。
// 名称：pfc_sw_reset
// 地址：0x21864
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_sw_reset() */

undefined4 __thiscall spplfctrl::PlatformControl::pfc_sw_reset(PlatformControl *this)

{
  ResetCallbackThread *this_00;

  this_00 = operator_new(0x70);
  ResetCallbackThread::ResetCallbackThread(this_00,this);
  *(ResetCallbackThread **)(this + 0x2c) = this_00;
  android::Thread::run((char *)this_00,0x2408c,0xffffffff);
  return 0;
}
