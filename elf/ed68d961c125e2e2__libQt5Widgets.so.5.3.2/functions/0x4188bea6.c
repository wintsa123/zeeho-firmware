// 功能：QPinchGesture：设置 StartCenterPoint。
// 名称：setStartCenterPoint
// 地址：0x4188bea6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setStartCenterPoint(QPointF const&) */

void __thiscall QPinchGesture::setStartCenterPoint(QPinchGesture *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x68) = uVar1;
  return;
}
