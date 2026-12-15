// 功能：实现 sibling：处理相关业务逻辑；调用 QSortFilterProxyModel::sibling、FUN_4158af3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sibling
// 地址：0x41587732
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::sibling(int, int, QModelIndex const&) const */

int QSortFilterProxyModel::sibling(int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *piVar3;
  int iVar4;
  int in_stack_00000000;

  iVar4 = *(int *)(param_2 + 4);
  iVar1 = FUN_4158af3c(iVar4,in_stack_00000000);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    piVar3 = *(int **)(*(int *)(*(int *)(in_stack_00000000 + 8) + 0x14) + 0x18);
    if (((int)param_3 < *(int *)(*piVar3 + 4)) && (in_r3 < *(int *)(piVar3[1] + 4))) {
      uVar2 = *(undefined4 *)(iVar4 + 4);
      *(QModelIndex **)param_1 = param_3;
      *(int *)(param_1 + 4) = in_r3;
      *(int **)(param_1 + 8) = piVar3;
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    else {
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return param_1;
}
