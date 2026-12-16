// 功能：QGraphicsTextItem：设置 OpenExternalLinks。
// 名称：setOpenExternalLinks
// 地址：0x4195afb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setOpenExternalLinks(bool) */

void QGraphicsTextItem::setOpenExternalLinks(bool param_1)

{
  QWidgetTextControl *this;
  bool in_r1;

  this = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(param_1 + 0x10));
  QWidgetTextControl::setOpenExternalLinks(this,in_r1);
  return;
}
