// 功能：构造 QGraphicsDropShadowEffect 对象。
// 名称：QGraphicsDropShadowEffect
// 地址：0x4198f1c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::QGraphicsDropShadowEffect(QObject*) */

QGraphicsDropShadowEffect * __thiscall
QGraphicsDropShadowEffect::QGraphicsDropShadowEffect
          (QGraphicsDropShadowEffect *this,QObject *param_1)

{
  QGraphicsEffectPrivate *pQVar1;
  QPixmapDropShadowFilter *this_00;

  pQVar1 = operator_new(0x5c);
  FUN_4198fccc();
  *(undefined **)pQVar1 = &DAT_41a28254;
  this_00 = operator_new(8);
  QPixmapDropShadowFilter::QPixmapDropShadowFilter(this_00,(QObject *)0x0);
  *(QPixmapDropShadowFilter **)(pQVar1 + 0x58) = this_00;
  QGraphicsEffect::QGraphicsEffect((QGraphicsEffect *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33ec0;
  return this;
}
