// 功能：通过过程链接表转发对 QWidget::setStyleSheet 的调用。
// 名称：setStyleSheet
// 地址：0x41fe634c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setStyleSheet(QString *param_1)

{
  setStyleSheet(param_1);
  return;
}
