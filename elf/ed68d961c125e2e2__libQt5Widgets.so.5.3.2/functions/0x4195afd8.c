// 功能：QGraphicsTextItem：设置 DefaultTextColor。
// 名称：setDefaultTextColor
// 地址：0x4195afd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setDefaultTextColor(QColor const&) */

void __thiscall QGraphicsTextItem::setDefaultTextColor(QGraphicsTextItem *this,QColor *param_1)

{
  QWidgetTextControl *this_00;
  int *piVar1;
  int iVar2;
  QPalette aQStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  this_00 = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(this + 0x10));
  QWidgetTextControl::palette();
  piVar1 = (int *)QPalette::brush(aQStack_40,4,6);
  iVar2 = *piVar1;
  local_38 = *(undefined4 *)(iVar2 + 8);
  local_34 = *(undefined4 *)(iVar2 + 0xc);
  uStack_30 = *(undefined4 *)(iVar2 + 0x10);
  local_2c = (undefined2)*(undefined4 *)(iVar2 + 0x14);
  QBrush::QBrush((QBrush *)&local_28,param_1,1);
  QPalette::setBrush(aQStack_40,5,6,(QBrush *)&local_28);
  QBrush::~QBrush((QBrush *)&local_28);
  QWidgetTextControl::setPalette(this_00,aQStack_40);
  iVar2 = QColor::operator!=((QColor *)&local_38,param_1);
  if (iVar2 != 0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_28);
  }
  QPalette::~QPalette(aQStack_40);
  return;
}
