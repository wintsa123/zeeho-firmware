// 功能：实现 document：处理相关业务逻辑；调用 QGraphicsTextItem::document、FUN_4195ad94、QWidgetTextControl::document，返回处理结果。
// 名称：document
// 地址：0x4195afa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::document() const */

void __thiscall QGraphicsTextItem::document(QGraphicsTextItem *this)

{
  QWidgetTextControl *this_00;

  this_00 = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(this + 0x10));
  QWidgetTextControl::document(this_00);
  return;
}
