// 功能：析构 QRasterPaintEngine 对象。
// 名称：~QRasterPaintEngine
// 地址：0x41b7e6a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::~QRasterPaintEngine() */

QRasterPaintEngine * __thiscall QRasterPaintEngine::~QRasterPaintEngine(QRasterPaintEngine *this)

{
  ~QRasterPaintEngine(this);
  operator_delete(this);
  return this;
}
