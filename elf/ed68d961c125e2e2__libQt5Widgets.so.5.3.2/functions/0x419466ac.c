// 功能：实现 parent：处理相关业务逻辑；调用 QDirModel::parent、FUN_41947fe2、FUN_41948180、FUN_419482be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：parent
// 地址：0x419466ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::parent(QModelIndex const&) const */

QModelIndex * QDirModel::parent(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;
  int in_r2;
  int iVar2;
  int *piVar3;
  int local_1c [2];

  iVar2 = *(int *)(in_r1 + 4);
  local_1c[0] = in_r1;
  iVar1 = FUN_41947fe2(iVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else if ((*(undefined4 **)(in_r2 + 8) == (undefined4 *)0x0) ||
          (piVar3 = (int *)**(undefined4 **)(in_r2 + 8), piVar3 == (int *)0x0)) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    if (*piVar3 == 0) {
      iVar2 = iVar2 + 100;
    }
    else {
      iVar2 = *piVar3 + 0xc;
    }
    FUN_41948180(local_1c,iVar2);
    *(int *)(param_1 + 0xc) = in_r1;
    *(int *)param_1 = ((int)piVar3 - (local_1c[0] + *(int *)(local_1c[0] + 0xc)) >> 2) * -0x33333333
    ;
    *(undefined4 *)(param_1 + 4) = 0;
    *(int **)(param_1 + 8) = piVar3;
    FUN_419482be(local_1c);
  }
  return param_1;
}
