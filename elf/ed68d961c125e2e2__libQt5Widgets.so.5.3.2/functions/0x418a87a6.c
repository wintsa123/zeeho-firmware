// 功能：QProxyStyle：绘制 ComplexControl。
// 名称：drawComplexControl
// 地址：0x418a87a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::drawComplexControl(QStyle::ComplexControl, QStyleOptionComplex const*, QPainter*,
   QWidget const*) const */

void QProxyStyle::drawComplexControl
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a87d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 100))(piVar1,param_2,param_3,param_4);
  return;
}
