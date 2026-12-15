// 功能：构造 QAnimationGroup 对象。
// 名称：QAnimationGroup
// 地址：0x414d7f90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::QAnimationGroup(QAnimationGroupPrivate&, QObject*) */

QAnimationGroup * __thiscall
QAnimationGroup::QAnimationGroup
          (QAnimationGroup *this,QAnimationGroupPrivate *param_1,QObject *param_2)

{
  QAbstractAnimation::QAbstractAnimation
            ((QAbstractAnimation *)this,(QAbstractAnimationPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41786830;
  return this;
}
