// 功能：通过过程链接表转发对 QPainter::fillRect 的调用。
// 名称：fillRect
// 地址：0xa9734
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::fillRect(QRect *param_1,QColor *param_2)

{
  fillRect(param_1,param_2);
  return;
}
