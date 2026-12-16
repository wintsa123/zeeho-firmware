// 功能：通过过程链接表转发对 QWidget::resize 的调用。
// 名称：resize
// 地址：0x41e93148
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::resize(QSize *param_1)

{
  resize(param_1);
  return;
}
