// 功能：通过过程链接表转发对 QWidget::repaint 的调用。
// 名称：repaint
// 地址：0xa5acc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::repaint(void)

{
  repaint();
  return;
}
