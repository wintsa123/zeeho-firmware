// 功能：析构 BlueToothDataReceiverItf 对象。
// 名称：~BlueToothDataReceiverItf
// 地址：0x4dc00
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004dbec) */
/* WARNING: Removing unreachable block (ram,0x0004dbe4) */
/* WARNING: Removing unreachable block (ram,0x0004dbd8) */
/* spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf() */

BlueToothDataReceiverItf * __thiscall
spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf(BlueToothDataReceiverItf *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  return this;
}
