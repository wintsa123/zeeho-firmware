// 功能：QDialogButtonBox：设置 StandardButtons。
// 名称：setStandardButtons
// 地址：0x418d4330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::setStandardButtons(QFlags<QDialogButtonBox::StandardButton>) */

void QDialogButtonBox::setStandardButtons
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_24;
  undefined4 uStack_20;

  iVar6 = *(int *)(param_1 + 4);
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_418d48e0(&local_24,iVar6 + 0x124,param_3,param_4,param_1);
  iVar3 = local_24 + 0x10;
  iVar2 = *(int *)(local_24 + 0xc);
  piVar4 = (int *)(iVar3 + *(int *)(local_24 + 8) * 4);
  while ((int *)(iVar3 + iVar2 * 4) != piVar4) {
    piVar5 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
  }
  FUN_418d46e2(&local_24);
  local_24 = *(int *)(iVar6 + 0x124);
  *(undefined4 **)(iVar6 + 0x124) = &QHashData::shared_null;
  FUN_418d4660(&local_24);
  FUN_418d3f5c(iVar6,param_2);
  return;
}
