// 功能：构造 BpBlueToothCallback 对象。
// 名称：BpBlueToothCallback
// 地址：0x420bc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BpBlueToothCallback(android::sp<android::IBinder> const&) */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::BpBlueToothCallback(BpBlueToothCallback *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spbt::IBlueToothCallback>::BpInterface
            ((BpInterface<spbt::IBlueToothCallback> *)this,(sp *)&PTR_DAT_0005e8c0);
  *(undefined4 *)this = 0x5e8f8;
  *(undefined4 *)(this + 0x14) = 0x5e968;
  *(undefined4 *)(this + 4) = 0x5e938;
  return this;
}
