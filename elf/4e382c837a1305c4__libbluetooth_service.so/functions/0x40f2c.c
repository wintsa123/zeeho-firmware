// 功能：构造 BpBlueToothCallback 对象。
// 名称：BpBlueToothCallback
// 地址：0x40f2c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BpBlueToothCallback(android::sp<android::IBinder> const&) */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::BpBlueToothCallback(BpBlueToothCallback *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spbt::IBlueToothCallback>::BpInterface
            ((BpInterface<spbt::IBlueToothCallback> *)this,(sp *)&PTR_DAT_00067fb0);
  *(undefined4 *)this = 0x67fe8;
  *(undefined4 *)(this + 0x14) = 0x68058;
  *(undefined4 *)(this + 4) = 0x68028;
  return this;
}
