// 功能：通过过程链接表转发对 QRasterPaintEngine::drawBitmap 的调用。
// 名称：drawBitmap
// 地址：0x41ac7ce4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QRasterPaintEngine::drawBitmap
          (QRasterPaintEngine *this,QPointF *param_1,QImage *param_2,QSpanData *param_3)

{
  drawBitmap(this,param_1,param_2,param_3);
  return;
}
