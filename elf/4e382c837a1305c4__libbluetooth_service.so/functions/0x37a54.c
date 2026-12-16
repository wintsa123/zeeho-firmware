// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x37a54
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface(sp *param_1)

{
  spbt::IBlueToothDataReceiver::IBlueToothDataReceiver((IBlueToothDataReceiver *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00065cdc);
  *(undefined4 *)param_1 = 0x65cf8;
  *(undefined4 *)(param_1 + 0x14) = 0x65d48;
  *(undefined4 *)(param_1 + 4) = 0x65d18;
  return param_1;
}
