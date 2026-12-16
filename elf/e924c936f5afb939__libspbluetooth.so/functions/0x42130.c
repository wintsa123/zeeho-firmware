// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x42130
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueToothCallback>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<spbt::IBlueToothCallback>::BpInterface(sp *param_1)

{
  spbt::IBlueToothCallback::IBlueToothCallback((IBlueToothCallback *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_0005e670);
  *(undefined4 *)param_1 = 0x5e68c;
  *(undefined4 *)(param_1 + 0x14) = 0x5e6fc;
  *(undefined4 *)(param_1 + 4) = 0x5e6cc;
  return param_1;
}
