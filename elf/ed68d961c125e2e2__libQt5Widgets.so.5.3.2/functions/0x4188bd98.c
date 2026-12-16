// 功能：QPanGesture：设置 LastOffset。
// 名称：setLastOffset
// 地址：0x4188bd98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::setLastOffset(QPointF const&) */

void __thiscall QPanGesture::setLastOffset(QPanGesture *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x60) = uVar1;
  return;
}
