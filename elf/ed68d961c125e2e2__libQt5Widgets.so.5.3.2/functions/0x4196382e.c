// 功能：QGraphicsLayoutItem：设置 PreferredWidth。
// 名称：setPreferredWidth
// 地址：0x4196382e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41963722) */
/* QGraphicsLayoutItem::setPreferredWidth(float) */

void __thiscall QGraphicsLayoutItem::setPreferredWidth(QGraphicsLayoutItem *this,float param_1)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;

  iVar1 = *(int *)(this + 4);
  piVar3 = *(int **)(iVar1 + 0x5c);
  FUN_41963658();
  pfVar2 = (float *)(*(int *)(iVar1 + 0xc) + 8);
  if (*pfVar2 == param_1) {
    return;
  }
  *pfVar2 = param_1;
                    /* WARNING: Could not recover jumptable at 0x41963720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x10))(piVar3);
  return;
}
