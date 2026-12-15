// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x40fa0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueToothCallback>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<spbt::IBlueToothCallback>::BpInterface(sp *param_1)

{
  spbt::IBlueToothCallback::IBlueToothCallback((IBlueToothCallback *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00067d60);
  *(undefined4 *)param_1 = 0x67d7c;
  *(undefined4 *)(param_1 + 0x14) = 0x67dec;
  *(undefined4 *)(param_1 + 4) = 0x67dbc;
  return param_1;
}
