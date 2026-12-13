// 功能：功能未能确认；可见对 isNull、data 的调用。
// 名称：stop
// 地址：0x41fa6148
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::stop() */

void __thiscall spappframework::MoveAnimationAction::stop(MoveAnimationAction *this)

{
  int iVar1;
  QWeakPointer<QObject> *this_00;

  this_00 = (QWeakPointer<QObject> *)(this + 8);
  iVar1 = QWeakPointer<QObject>::isNull(this_00);
  if (iVar1 == 0) {
    QWeakPointer<QObject>::data(this_00);
    iVar1 = QAbstractAnimation::state();
    if (iVar1 == 2) {
      QWeakPointer<QObject>::data(this_00);
      QAbstractAnimation::stop();
      iVar1 = QWeakPointer<QObject>::data(this_00);
      QAbstractAnimation::setCurrentTime(iVar1);
      QWeakPointer<QObject>::data(this_00);
      QAnimationGroup::clear();
      AnimationAction::finished((AnimationAction *)this);
      return;
    }
  }
  return;
}
