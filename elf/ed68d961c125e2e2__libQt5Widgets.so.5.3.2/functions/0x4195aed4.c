// 功能：QGraphicsTextItem：设置 Html。
// 名称：setHtml
// 地址：0x4195aed4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setHtml(QString const&) */

void __thiscall QGraphicsTextItem::setHtml(QGraphicsTextItem *this,QString *param_1)

{
  QWidgetTextControl *this_00;

  this_00 = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(this + 0x10));
  QWidgetTextControl::setHtml(this_00,param_1);
  return;
}
