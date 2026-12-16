// 功能：构造 BpBlueTooth 对象。
// 名称：BpBlueTooth
// 地址：0x377b0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::BpBlueTooth(android::sp<android::IBinder> const&) */

BpBlueTooth * __thiscall spbt::BpBlueTooth::BpBlueTooth(BpBlueTooth *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spbt::IBlueTooth>::BpInterface
            ((BpInterface<spbt::IBlueTooth> *)this,(sp *)&PTR_DAT_0005c260);
  *(undefined4 *)this = 0x5c298;
  *(undefined4 *)(this + 0x14) = 0x5c5f0;
  *(undefined4 *)(this + 4) = 0x5c5c0;
  return this;
}
