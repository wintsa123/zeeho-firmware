// 功能：QGraphicsLayoutItem：设置 ParentLayoutItem。
// 名称：setParentLayoutItem
// 地址：0x419639f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setParentLayoutItem(QGraphicsLayoutItem*) */

void __thiscall
QGraphicsLayoutItem::setParentLayoutItem(QGraphicsLayoutItem *this,QGraphicsLayoutItem *param_1)

{
  *(QGraphicsLayoutItem **)(*(int *)(this + 4) + 8) = param_1;
  return;
}
