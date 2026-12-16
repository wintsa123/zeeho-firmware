// 功能：将调用转交给 QAbstractTransition::event。
// 名称：event
// 地址：0x415c9fe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::event(QEvent*) */

void QSignalTransition::event(QEvent *param_1)

{
  QAbstractTransition::event(param_1);
  return;
}
