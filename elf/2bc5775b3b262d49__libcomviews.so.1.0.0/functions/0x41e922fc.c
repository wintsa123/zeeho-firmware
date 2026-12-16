// 功能：通过过程链接表转发对 QWidget::setWindowTitle 的调用。
// 名称：setWindowTitle
// 地址：0x41e922fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setWindowTitle(QString *param_1)

{
  setWindowTitle(param_1);
  return;
}
