// 功能：通过过程链接表转发对 QPainter::drawImage 的调用。
// 名称：drawImage
// 地址：0x62254
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::drawImage(QPointF *param_1,QImage *param_2)

{
  drawImage(param_1,param_2);
  return;
}
