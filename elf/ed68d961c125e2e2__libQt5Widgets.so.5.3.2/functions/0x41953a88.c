// 功能：QGraphicsGridLayout：移除 Item。
// 名称：removeItem
// 地址：0x41953a88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::removeItem(QGraphicsLayoutItem*) */

void __thiscall
QGraphicsGridLayout::removeItem(QGraphicsGridLayout *this,QGraphicsLayoutItem *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(*(int *)(this + 4) + 0x8c);
  piVar3 = (int *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
  for (iVar1 = 0; iVar1 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8); iVar1 = iVar1 + 1) {
    if (param_1 == *(QGraphicsLayoutItem **)(*piVar3 + 0x20)) goto LAB_41953ab6;
    piVar3 = piVar3 + 1;
  }
  iVar1 = -1;
LAB_41953ab6:
                    /* WARNING: Could not recover jumptable at 0x41953abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x28))(this,iVar1);
  return;
}
