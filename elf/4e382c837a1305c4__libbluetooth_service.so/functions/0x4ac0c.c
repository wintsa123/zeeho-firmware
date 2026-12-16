// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x4ac0c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueTooth>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<spbt::IBlueTooth>::BpInterface(sp *param_1)

{
  spbt::IBlueTooth::IBlueTooth((IBlueTooth *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00068c48);
  *(undefined4 *)param_1 = 0x68c64;
  *(undefined4 *)(param_1 + 0x14) = 0x68fbc;
  *(undefined4 *)(param_1 + 4) = 0x68f8c;
  return param_1;
}
