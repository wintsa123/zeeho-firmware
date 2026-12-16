// 功能：实现 clip：处理相关业务逻辑；调用 QRasterPaintEngine::clip、FUN_41b7defe、FUN_41b7ff1e、QTransform::type、QTransform::mapRect，根据条件分支处理，返回处理结果。
// 名称：clip
// 地址：0x41b81c98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clip(QRect const&, Qt::ClipOperation) */

void __thiscall QRasterPaintEngine::clip(QRasterPaintEngine *this,undefined4 param_1,int param_3)

{
  int iVar1;
  QRect aQStack_28 [20];

  iVar1 = FUN_41b7defe();
  if (param_3 == 0) {
    FUN_41b7ff1e();
  }
  else {
    iVar1 = QTransform::type((QTransform *)(iVar1 + 0x6c));
    if (iVar1 < 3) {
      QTransform::mapRect(aQStack_28);
      iVar1 = setClipRectInDeviceCoords(this,aQStack_28,param_3);
      if (iVar1 != 0) {
        return;
      }
    }
    QPaintEngineEx::clip(this,param_1,param_3);
  }
  return;
}
