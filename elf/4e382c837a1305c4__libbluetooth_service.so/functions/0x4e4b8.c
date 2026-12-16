// 功能：构造 BlueToothDataReceiverDeath 对象。
// 名称：BlueToothDataReceiverDeath
// 地址：0x4e4b8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath(android::sp<spbt::BluetoothDataReceiverClient>&,
   android::sp<spbt::IBlueToothDataReceiver>&) */

BlueToothDataReceiverDeath * __thiscall
spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath
          (BlueToothDataReceiverDeath *this,sp *param_1,sp *param_2)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  FUN_0004e142(this + 4,*(undefined4 *)param_2);
  FUN_0004e0b8(this + 8,*in_r3);
  return this;
}
