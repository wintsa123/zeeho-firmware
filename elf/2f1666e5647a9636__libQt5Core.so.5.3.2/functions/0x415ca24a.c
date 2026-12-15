// 功能：将调用转交给 QAbstractTransition::event。
// 名称：event
// 地址：0x415ca24a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::event(QEvent*) */

void QEventTransition::event(QEvent *param_1)

{
  QAbstractTransition::event(param_1);
  return;
}
