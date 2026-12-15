// 功能：BtPhoneModule：处理定时器事件。
// 名称：timerEvent
// 地址：0x352c8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::timerEvent(QTimerEvent*) */

void __thiscall BtPhoneModule::timerEvent(BtPhoneModule *this,QTimerEvent *param_1)

{
  int iVar1;

  if (*(int *)(this + 0x1c) != *(int *)(param_1 + 0xc)) {
    return;
  }
  if (*(int *)(this + 0x1c) == 0) {
    return;
  }
  if ((*(uint *)(this + 0xa0) & 0xfffffffd) == 0x104) {
    iVar1 = *(int *)(this + 0xa4) + 1;
  }
  else {
    if (*(uint *)(this + 0xa0) != 0x101) goto LAB_000352ea;
    iVar1 = 0;
  }
  *(int *)(this + 0xa4) = iVar1;
LAB_000352ea:
  if ((*(uint *)(this + 0x128) & 0xfffffffd) == 0x104) {
    iVar1 = *(int *)(this + 300) + 1;
  }
  else {
    if (*(uint *)(this + 0x128) != 0x101) {
      return;
    }
    iVar1 = 0;
  }
  *(int *)(this + 300) = iVar1;
  return;
}
