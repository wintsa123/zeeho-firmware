// 功能：QSequentialAnimationGroup：添加 Pause。
// 名称：addPause
// 地址：0x414d8550
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::addPause(int) */

QPauseAnimation * __thiscall
QSequentialAnimationGroup::addPause(QSequentialAnimationGroup *this,int param_1)

{
  QPauseAnimation *this_00;

  this_00 = operator_new(8);
  QPauseAnimation::QPauseAnimation(this_00,param_1,(QObject *)0x0);
  QAnimationGroup::addAnimation((QAbstractAnimation *)this);
  return this_00;
}
