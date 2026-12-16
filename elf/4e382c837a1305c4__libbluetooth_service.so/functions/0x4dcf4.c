// 功能：析构 BlueToothRfcommDataReceiver 对象。
// 名称：~BlueToothRfcommDataReceiver
// 地址：0x4dcf4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004dca2) */
/* WARNING: Removing unreachable block (ram,0x0004dc90) */
/* WARNING: Removing unreachable block (ram,0x0004dc98) */
/* WARNING: Removing unreachable block (ram,0x0004dc84) */
/* spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver() */

BlueToothRfcommDataReceiver * __thiscall
spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver(BlueToothRfcommDataReceiver *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 4) = 0;
  BlueToothDataReceiverItf::~BlueToothDataReceiverItf((BlueToothDataReceiverItf *)this);
  return this;
}
