// 功能：QPixmapDropShadowFilter：设置 Offset。
// 名称：setOffset
// 地址：0x41990c88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::setOffset(QPointF const&) */

void __thiscall QPixmapDropShadowFilter::setOffset(QPixmapDropShadowFilter *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  return;
}
