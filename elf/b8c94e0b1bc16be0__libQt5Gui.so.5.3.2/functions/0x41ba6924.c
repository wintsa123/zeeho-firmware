// 功能：QPaintBuffer：设置 BoundingRect。
// 名称：setBoundingRect
// 地址：0x41ba6924
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::setBoundingRect(QRectF const&) */

void __thiscall QPaintBuffer::setBoundingRect(QPaintBuffer *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x20) = uVar1;
  *(undefined4 *)(iVar4 + 0x24) = uVar2;
  *(undefined4 *)(iVar4 + 0x28) = uVar3;
  *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xfe;
  return;
}
