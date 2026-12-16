// 功能：通过过程链接表转发对 QRasterPaintEngine::fillRect 的调用。
// 名称：fillRect
// 地址：0x41ac4990
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QRasterPaintEngine::fillRect(QRasterPaintEngine *this,QRectF *param_1,QSpanData *param_2)

{
  fillRect(this,param_1,param_2);
  return;
}
