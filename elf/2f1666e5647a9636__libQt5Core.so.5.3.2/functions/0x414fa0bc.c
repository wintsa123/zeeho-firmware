// 功能：QEasingCurve：添加 CubicBezierSegment。
// 名称：addCubicBezierSegment
// 地址：0x414fa0bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::addCubicBezierSegment(QPointF const&, QPointF const&, QPointF const&) */

void __thiscall
QEasingCurve::addCubicBezierSegment
          (QEasingCurve *this,QPointF *param_1,QPointF *param_2,QPointF *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)this;
  if (puVar3[1] == 0) {
    uVar1 = FUN_414f9aa4(*puVar3);
    puVar3[1] = uVar1;
  }
  iVar2 = *(int *)(*(int *)this + 4) + 0x14;
  FUN_414fbc74(iVar2,param_1);
  FUN_414fbc74(iVar2,param_2);
  FUN_414fbc74(iVar2,param_3);
  return;
}
