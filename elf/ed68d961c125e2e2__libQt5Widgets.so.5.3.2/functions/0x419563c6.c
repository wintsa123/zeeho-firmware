// 功能：实现 adjustSize：检查条件或比较数据并返回判断结果；调用 QGraphicsTextItem::adjustSize、QWidgetTextControl::adjustSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：adjustSize
// 地址：0x419563c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::adjustSize() */

void __thiscall QGraphicsTextItem::adjustSize(QGraphicsTextItem *this)

{
  if ((QWidgetTextControl *)**(undefined4 **)(this + 0x10) == (QWidgetTextControl *)0x0) {
    return;
  }
  QWidgetTextControl::adjustSize((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
  return;
}
