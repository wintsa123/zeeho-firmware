// 功能：通过过程链接表转发对 QWidget::move 的调用。
// 名称：move
// 地址：0x41f96c9c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::move(QPoint *param_1)

{
  move(param_1);
  return;
}
