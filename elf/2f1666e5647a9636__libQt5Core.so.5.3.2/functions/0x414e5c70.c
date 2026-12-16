// 功能：QCommandLineOption：设置 DefaultValues。
// 名称：setDefaultValues
// 地址：0x414e5c70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::setDefaultValues(QStringList const&) */

void QCommandLineOption::setDefaultValues(QStringList *param_1)

{
  int *in_r1;
  int *piVar1;
  int iVar2;
  int *local_14 [2];

  local_14[0] = in_r1;
  FUN_414e5dfa();
  iVar2 = *(int *)param_1;
  if (*(int *)(iVar2 + 0x10) != *in_r1) {
    FUN_414e5ca0(local_14);
    piVar1 = *(int **)(iVar2 + 0x10);
    *(int **)(iVar2 + 0x10) = local_14[0];
    local_14[0] = piVar1;
    FUN_414dac86(local_14);
  }
  return;
}
