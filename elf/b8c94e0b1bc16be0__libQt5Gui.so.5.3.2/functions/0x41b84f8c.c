// 功能：实现 fillRect：处理相关业务逻辑；调用 QRasterPaintEngine::fillRect、FUN_41b7defe、FUN_41b861f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b84f8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::fillRect(QRectF const&, QBrush const&) */

void __thiscall
QRasterPaintEngine::fillRect(QRasterPaintEngine *this,QRectF *param_1,QBrush *param_2)

{
  int iVar1;

  iVar1 = FUN_41b7defe();
  FUN_41b861f8(this,param_2);
  if (*(int *)(iVar1 + 0x198) == 0) {
    return;
  }
  fillRect(this,param_1,(QSpanData *)(iVar1 + 0x194));
  return;
}
