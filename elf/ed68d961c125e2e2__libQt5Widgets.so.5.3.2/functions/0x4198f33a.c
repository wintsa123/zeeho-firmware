// 功能：QGraphicsDropShadowEffect：设置 颜色。
// 名称：setColor
// 地址：0x4198f33a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::setColor(QColor const&) */

void __thiscall QGraphicsDropShadowEffect::setColor(QGraphicsDropShadowEffect *this,QColor *param_1)

{
  int iVar1;
  int iVar2;
  QColor aQStack_28 [20];

  iVar2 = *(int *)(this + 4);
  QPixmapDropShadowFilter::color();
  iVar1 = QColor::operator==(aQStack_28,param_1);
  if (iVar1 == 0) {
    QPixmapDropShadowFilter::setColor(*(QPixmapDropShadowFilter **)(iVar2 + 0x58),param_1);
    QGraphicsEffect::update((QGraphicsEffect *)this);
    colorChanged(this,param_1);
  }
  return;
}
