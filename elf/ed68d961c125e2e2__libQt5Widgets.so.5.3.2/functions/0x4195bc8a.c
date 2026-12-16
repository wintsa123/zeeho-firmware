// 功能：QGraphicsTextItem：设置 TextInteractionFlags。
// 名称：setTextInteractionFlags
// 地址：0x4195bc8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setTextInteractionFlags(QFlags<Qt::TextInteractionFlag>) */

void __thiscall QGraphicsTextItem::setTextInteractionFlags(QGraphicsTextItem *this,int param_2)

{
  uint uVar1;
  QWidgetTextControl *pQVar2;
  QGraphicsItem *this_00;

  this_00 = (QGraphicsItem *)(this + 8);
  if (param_2 == 0) {
    uVar1 = QGraphicsItem::flags(this_00);
    uVar1 = uVar1 & 0xffffeffb;
  }
  else {
    uVar1 = QGraphicsItem::flags(this_00);
    uVar1 = uVar1 | 0x1004;
  }
  QGraphicsItem::setFlags(this_00,uVar1);
  pQVar2 = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(this + 0x10));
  QWidgetTextControl::setTextInteractionFlags(pQVar2,param_2);
  return;
}
