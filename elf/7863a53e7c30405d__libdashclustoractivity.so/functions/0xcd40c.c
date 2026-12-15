// 功能：platformtheme：设置 QPropertyStartAnimation。
// 名称：setQPropertyStartAnimation
// 地址：0xcd40c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQPropertyStartAnimation(AnimateGroupEnum, QObject*, QByteArray const&, int,
   QVariant const&, QVariant const&) */

QPropertyAnimation *
platformtheme::setQPropertyStartAnimation
          (int param_1,int param_2,QObject *param_3,QByteArray *param_4)

{
  QPropertyAnimation *this;

  this = operator_new(8);
  QPropertyAnimation::QPropertyAnimation(this,param_3,param_4,(QObject *)0x0);
  QVariantAnimation::setDuration((int)this);
  QVariantAnimation::setStartValue((QVariant *)this);
  QVariantAnimation::setEndValue((QVariant *)this);
  QAnimationGroup::addAnimation(*(QAbstractAnimation **)(param_1 + (param_2 + 0x13a) * 4));
  return this;
}
