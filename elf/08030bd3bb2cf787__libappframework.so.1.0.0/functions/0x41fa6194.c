// 功能：MoveAnimationAction：判断是否为 Running。
// 名称：isRunning
// 地址：0x41fa6194
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::isRunning() */

bool __thiscall spappframework::MoveAnimationAction::isRunning(MoveAnimationAction *this)

{
  int iVar1;
  bool bVar2;

  iVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 8));
  if (iVar1 == 0) {
    QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 8));
    iVar1 = QAbstractAnimation::state();
    bVar2 = iVar1 == 2;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
