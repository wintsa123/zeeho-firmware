// 功能：构造 BpBlueToothImpl 对象。
// 名称：BpBlueToothImpl
// 地址：0x37824
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::BpBlueToothImpl(android::sp<android::IBinder> const&) */

BpBlueToothImpl * __thiscall
spbt::BpBlueToothImpl::BpBlueToothImpl(BpBlueToothImpl *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  BpBlueTooth::BpBlueTooth((BpBlueTooth *)this,(sp *)&PTR_DAT_0005de0c);
  *(undefined4 *)this = 0x5e1ac;
  *(undefined4 *)(this + 0x14) = 0x5e504;
  *(undefined4 *)(this + 4) = 0x5e4d4;
  return this;
}
