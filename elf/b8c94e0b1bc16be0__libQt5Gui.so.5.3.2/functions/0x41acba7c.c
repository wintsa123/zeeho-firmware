// 功能：通过过程链接表转发对 QPainter::drawTiledPixmap 的调用。
// 名称：drawTiledPixmap
// 地址：0x41acba7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QPainter::drawTiledPixmap(QPainter *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  drawTiledPixmap(this,param_1,param_2,param_3);
  return;
}
