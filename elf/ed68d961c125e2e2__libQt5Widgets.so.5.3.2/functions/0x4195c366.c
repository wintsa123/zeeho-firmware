// 功能：QGraphicsItem：设置 可见性。
// 名称：setVisible
// 地址：0x4195c366
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setVisible(bool) */

void __thiscall QGraphicsItem::setVisible(QGraphicsItem *this,bool param_1)

{
  bool bVar1;
  QGraphicsItemPrivate *this_00;

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  bVar1 = (bool)isPanel(this);
  QGraphicsItemPrivate::setVisibleHelper(this_00,param_1,true,true,bVar1);
  return;
}
