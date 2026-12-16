// 功能：实现 begin：处理相关业务逻辑；调用 QBlitterPaintEngine::begin、QRasterPaintEngine::begin，读写参数对象字段，返回处理结果。
// 名称：begin
// 地址：0x41b7d68e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::begin(QPaintDevice*) */

void __thiscall QBlitterPaintEngine::begin(QBlitterPaintEngine *this,QPaintDevice *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x10);
  QRasterPaintEngine::begin((QRasterPaintEngine *)this,param_1);
  *(QPaintDevice **)(iVar1 + 4) = param_1;
  return;
}
