// 功能：构造 QVariantAnimation 对象。
// 名称：QVariantAnimation
// 地址：0x414d5a94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::QVariantAnimation(QVariantAnimationPrivate&, QObject*) */

QVariantAnimation * __thiscall
QVariantAnimation::QVariantAnimation
          (QVariantAnimation *this,QVariantAnimationPrivate *param_1,QObject *param_2)

{
  QAbstractAnimation::QAbstractAnimation
            ((QAbstractAnimation *)this,(QAbstractAnimationPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41786730;
  return this;
}
