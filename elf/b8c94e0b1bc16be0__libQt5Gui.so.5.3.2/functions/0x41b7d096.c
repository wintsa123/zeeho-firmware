// 功能：构造 QBlitterPaintEngine 对象。
// 名称：QBlitterPaintEngine
// 地址：0x41b7d096
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::QBlitterPaintEngine(QBlittablePlatformPixmap*) */

QBlitterPaintEngine * __thiscall
QBlitterPaintEngine::QBlitterPaintEngine
          (QBlitterPaintEngine *this,QBlittablePlatformPixmap *param_1)

{
  QRasterPaintEnginePrivate *pQVar1;
  QBlittable *this_00;
  int iVar2;
  QPaintDevice *pQVar3;
  QRasterPaintEnginePrivate *pQVar4;

  pQVar1 = operator_new(0x368);
  FUN_41b7eaa0();
  pQVar4 = pQVar1 + 0x348;
  *(QBlittablePlatformPixmap **)(pQVar1 + 0x344) = param_1;
  *(undefined ***)pQVar1 = &PTR_FUN_41b7e14c_1_41bf2958;
  this_00 = (QBlittable *)QBlittablePlatformPixmap::blittable();
  iVar2 = QBlittable::capabilities(this_00);
  *(undefined4 *)(pQVar1 + 0x34c) = 0;
  *(undefined4 *)(pQVar1 + 0x350) = 0;
  *(undefined4 *)(pQVar1 + 0x354) = 0;
  *(undefined4 *)(pQVar1 + 0x358) = 0;
  *(undefined4 *)(pQVar1 + 0x35c) = 0;
  *(undefined4 *)(pQVar1 + 0x360) = 0;
  *(int *)(pQVar1 + 0x348) = iVar2;
  if (iVar2 << 0x1f < 0) {
    *(undefined4 *)(pQVar1 + 0x34c) = 0x1100;
  }
  if (iVar2 << 0x1e < 0) {
    FUN_41b7dff4(pQVar4);
  }
  if (iVar2 << 0x1d < 0) {
    FUN_41b7dff4(pQVar4);
  }
  if (iVar2 << 0x1c < 0) {
    FUN_41b7dff4(pQVar4);
    *(uint *)(pQVar1 + 0x350) = *(uint *)(pQVar1 + 0x350) | 1;
  }
  if (iVar2 << 0x1b < 0) {
    *(uint *)(pQVar1 + 0x358) = *(uint *)(pQVar1 + 0x358) & 0xfffc9fec | 0x1120;
  }
  if (iVar2 << 0x1a < 0) {
    *(uint *)(pQVar1 + 0x35c) = *(uint *)(pQVar1 + 0x35c) & 0xfffcbffd | 0x3131;
  }
  *(undefined4 *)(pQVar1 + 0x364) = 0;
  pQVar3 = (QPaintDevice *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
  QRasterPaintEngine::QRasterPaintEngine((QRasterPaintEngine *)this,pQVar1,pQVar3);
  *(undefined ***)this = &PTR_FUN_41b7de6c_1_41bf2978;
  return this;
}
