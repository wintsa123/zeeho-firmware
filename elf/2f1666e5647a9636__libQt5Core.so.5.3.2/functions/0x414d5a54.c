// 功能：构造 QVariantAnimation 对象。
// 名称：QVariantAnimation
// 地址：0x414d5a54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::QVariantAnimation(QObject*) */

QVariantAnimation * __thiscall
QVariantAnimation::QVariantAnimation(QVariantAnimation *this,QObject *param_1)

{
  QAbstractAnimationPrivate *pQVar1;

  pQVar1 = operator_new(0xc0);
  FUN_414d59a2();
  QAbstractAnimation::QAbstractAnimation((QAbstractAnimation *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41786730;
  return this;
}
