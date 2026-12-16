// 功能：构造 QRasterPaintEngine 对象。
// 名称：QRasterPaintEngine
// 地址：0x41b82408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::QRasterPaintEngine(QRasterPaintEnginePrivate&, QPaintDevice*) */

QRasterPaintEngine * __thiscall
QRasterPaintEngine::QRasterPaintEngine
          (QRasterPaintEngine *this,QRasterPaintEnginePrivate *param_1,QPaintDevice *param_2)

{
  QPaintEngineEx::QPaintEngineEx((QPaintEngineEx *)this,(QPaintEngineExPrivate *)param_1);
  *(undefined ***)this = &PTR__QRasterPaintEngine_41bf2a9c;
  *(QPaintDevice **)(*(int *)(this + 0x10) + 0x118) = param_2;
  init(this);
  return this;
}
