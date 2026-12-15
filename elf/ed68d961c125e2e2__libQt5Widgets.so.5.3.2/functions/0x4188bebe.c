// 功能：QPinchGesture：设置 CenterPoint。
// 名称：setCenterPoint
// 地址：0x4188bebe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setCenterPoint(QPointF const&) */

void __thiscall QPinchGesture::setCenterPoint(QPinchGesture *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x78) = uVar1;
  return;
}
