// 功能：通过过程链接表转发对 QWidget::setGeometry 的调用。
// 名称：setGeometry
// 地址：0x41f9666c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setGeometry(QRect *param_1)

{
  setGeometry(param_1);
  return;
}
