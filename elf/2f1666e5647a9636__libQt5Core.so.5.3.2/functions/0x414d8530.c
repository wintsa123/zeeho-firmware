// 功能：构造 QSequentialAnimationGroup 对象。
// 名称：QSequentialAnimationGroup
// 地址：0x414d8530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::QSequentialAnimationGroup(QSequentialAnimationGroupPrivate&, QObject*)
    */

QSequentialAnimationGroup * __thiscall
QSequentialAnimationGroup::QSequentialAnimationGroup
          (QSequentialAnimationGroup *this,QSequentialAnimationGroupPrivate *param_1,
          QObject *param_2)

{
  QAnimationGroup::QAnimationGroup
            ((QAnimationGroup *)this,(QAnimationGroupPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_417868a8;
  return this;
}
