// 功能：构造 BpBlueToothCallbackImpl 对象。
// 名称：BpBlueToothCallbackImpl
// 地址：0x4a9a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl(android::sp<android::IBinder> const&) */

BpBlueToothCallbackImpl * __thiscall
spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl(BpBlueToothCallbackImpl *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  BpBlueToothCallback::BpBlueToothCallback((BpBlueToothCallback *)this,(sp *)&PTR_DAT_00068314);
  *(undefined4 *)this = 0x683cc;
  *(undefined4 *)(this + 0x14) = 0x6843c;
  *(undefined4 *)(this + 4) = 0x6840c;
  return this;
}
