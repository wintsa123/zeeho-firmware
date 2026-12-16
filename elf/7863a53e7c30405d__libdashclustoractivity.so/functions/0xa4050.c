// 功能：通过过程链接表转发对 QPainter::drawText 的调用。
// 名称：drawText
// 地址：0xa4050
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::drawText(QRectF *param_1,QString *param_2,QTextOption *param_3)

{
  drawText(param_1,param_2,param_3);
  return;
}
