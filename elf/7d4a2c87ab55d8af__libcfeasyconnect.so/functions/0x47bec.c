// 功能：通过过程链接表转发对 QWidget::setParent 的调用。
// 名称：setParent
// 地址：0x47bec
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setParent(QWidget *param_1)

{
  setParent(param_1);
  return;
}
