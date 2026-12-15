// 功能：构造 BlueToothRfcommDataReceiver 对象。
// 名称：BlueToothRfcommDataReceiver
// 地址：0x4dc08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver(SPCallbackBase*) */

void __thiscall
spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver
          (BlueToothRfcommDataReceiver *this,SPCallbackBase *param_1)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = in_r2;
  return;
}
