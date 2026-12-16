// 功能：构造 BlueToothDataReceiverServer 对象。
// 名称：BlueToothDataReceiverServer
// 地址：0x4df70
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer() */

BlueToothDataReceiverServer * __thiscall
spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer(BlueToothDataReceiverServer *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  connectBlueToothService(this);
  return this;
}
