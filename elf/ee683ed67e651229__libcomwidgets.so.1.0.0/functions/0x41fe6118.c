// 功能：通过过程链接表转发对 QWidget::setFixedSize 的调用。
// 名称：setFixedSize
// 地址：0x41fe6118
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setFixedSize(QSize *param_1)

{
  setFixedSize(param_1);
  return;
}
