// 功能：实现 textWidth：处理相关业务逻辑；调用 QGraphicsTextItem::textWidth、QWidgetTextControl::textWidth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：textWidth
// 地址：0x419563b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::textWidth() const */

undefined4 __thiscall QGraphicsTextItem::textWidth(QGraphicsTextItem *this)

{
  undefined4 uVar1;

  if ((QWidgetTextControl *)**(undefined4 **)(this + 0x10) == (QWidgetTextControl *)0x0) {
    return 0xbf800000;
  }
  uVar1 = QWidgetTextControl::textWidth((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
  return uVar1;
}
