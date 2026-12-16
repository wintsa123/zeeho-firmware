// 功能：QPainter：重置 Matrix。
// 名称：resetMatrix
// 地址：0x41b87a64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::resetMatrix() */

void QPainter::resetMatrix(void)

{
  QPainter *in_r0;

  resetTransform(in_r0);
  return;
}
