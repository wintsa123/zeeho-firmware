// 功能：QGraphicsTextItem：打开 ExternalLinks。
// 名称：openExternalLinks
// 地址：0x41956512
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::openExternalLinks() const */

void __thiscall QGraphicsTextItem::openExternalLinks(QGraphicsTextItem *this)

{
  if ((QWidgetTextControl *)**(undefined4 **)(this + 0x10) == (QWidgetTextControl *)0x0) {
    return;
  }
  QWidgetTextControl::openExternalLinks((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
  return;
}
