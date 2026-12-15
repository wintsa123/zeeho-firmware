// 功能：QGraphicsView：设置 ForegroundBrush。
// 名称：setForegroundBrush
// 地址：0x41977e62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setForegroundBrush(QBrush const&) */

void __thiscall QGraphicsView::setForegroundBrush(QGraphicsView *this,QBrush *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QBrush::operator=((QBrush *)(iVar1 + 0x2cc),param_1);
  FUN_4197ca08(iVar1);
  return;
}
