// 功能：构造 QTapGesture 对象。
// 名称：QTapGesture
// 地址：0x4188c034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapGesture::QTapGesture(QObject*) */

QTapGesture * __thiscall QTapGesture::QTapGesture(QTapGesture *this,QObject *param_1)

{
  QGesturePrivate *pQVar1;

  pQVar1 = operator_new(100);
  FUN_4188cbc4();
  *(undefined **)pQVar1 = &DAT_41a27244;
  *(undefined4 *)(pQVar1 + 0x5c) = 0;
  *(undefined4 *)(pQVar1 + 0x60) = 0;
  QGesture::QGesture((QGesture *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a289ec;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = 1;
  return this;
}
