// 功能：通过过程链接表转发对 QWidget::hide 的调用。
// 名称：hide
// 地址：0x41f977ac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::hide(void)

{
  hide();
  return;
}
