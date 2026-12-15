// 功能：QMetaMethodBuilder：设置 ParameterNames。
// 名称：setParameterNames
// 地址：0x415a654e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::setParameterNames(QList<QByteArray> const&) */

void QMetaMethodBuilder::setParameterNames(QList *param_1)

{
  int iVar1;
  int *in_r1;
  int *piVar2;
  int *local_14 [2];

  local_14[0] = in_r1;
  iVar1 = d_func();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != *in_r1) {
      FUN_41517740(local_14);
      piVar2 = *(int **)(iVar1 + 8);
      *(int **)(iVar1 + 8) = local_14[0];
      local_14[0] = piVar2;
      FUN_415155e0(local_14);
    }
  }
  return;
}
