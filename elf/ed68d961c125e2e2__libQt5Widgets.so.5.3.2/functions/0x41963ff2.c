// 功能：QGraphicsLinearLayout：移除 Item。
// 名称：removeItem
// 地址：0x41963ff2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::removeItem(QGraphicsLayoutItem*) */

void __thiscall
QGraphicsLinearLayout::removeItem(QGraphicsLinearLayout *this,QGraphicsLayoutItem *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  iVar2 = *(int *)(iVar5 + 0x90);
  iVar1 = 0;
  puVar3 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) {
      return;
    }
    piVar4 = (int *)*puVar3;
    if (param_1 == (QGraphicsLayoutItem *)piVar4[8]) break;
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  QGraphicsLayoutItem::setParentLayoutItem(param_1,(QGraphicsLayoutItem *)0x0);
  FUN_41963bf0(iVar5,piVar4);
  (**(code **)(*piVar4 + 4))(piVar4);
                    /* WARNING: Could not recover jumptable at 0x41964040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
