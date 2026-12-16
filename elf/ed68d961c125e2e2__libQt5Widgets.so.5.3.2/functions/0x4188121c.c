// 功能：QWidget：判断是否为 EnabledTo。
// 名称：isEnabledTo
// 地址：0x4188121c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isEnabledTo(QWidget const*) const */

byte QWidget::isEnabledTo(QWidget *param_1)

{
  byte bVar1;
  int iVar2;
  QWidget *in_r1;
  QWidget *pQVar3;

  while ((((iVar2 = FUN_418739be(param_1,0x20), iVar2 == 0 &&
           (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f)) &&
          (pQVar3 = *(QWidget **)(*(int *)(param_1 + 4) + 8), pQVar3 != (QWidget *)0x0)) &&
         (in_r1 != pQVar3))) {
    param_1 = pQVar3;
  }
  bVar1 = FUN_418739be(param_1,0x20);
  return bVar1 ^ 1;
}
