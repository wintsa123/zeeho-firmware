// 功能：将调用转交给 QAbstractTransitionPrivate::sourceState，不传入参数。
// 名称：sourceState
// 地址：0x415c9902
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::sourceState() const */

void QAbstractTransition::sourceState(void)

{
  QAbstractTransitionPrivate::sourceState();
  return;
}
