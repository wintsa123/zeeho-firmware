// 功能：QFileSelector：设置 ExtraSelectors。
// 名称：setExtraSelectors
// 地址：0x4157433c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelector::setExtraSelectors(QStringList const&) */

void QFileSelector::setExtraSelectors(QStringList *param_1)

{
  int *in_r1;
  int *piVar1;
  int iVar2;
  int *local_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x40) != *in_r1) {
    local_14[0] = in_r1;
    FUN_414e5ca0(local_14);
    piVar1 = *(int **)(iVar2 + 0x40);
    *(int **)(iVar2 + 0x40) = local_14[0];
    local_14[0] = piVar1;
    FUN_414dac86(local_14);
  }
  return;
}
