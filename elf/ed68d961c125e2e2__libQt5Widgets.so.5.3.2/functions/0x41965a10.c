// 功能：将调用转交给 itemChange。
// 名称：itemChange
// 地址：0x41965a10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::itemChange(QGraphicsItem::GraphicsItemChange, QVariant
   const&) */

void __thiscall QGraphicsProxyWidget::itemChange(QGraphicsProxyWidget *this,int param_2)

{
  itemChange(this,param_2 + -8);
  return;
}
