// 功能：实现 buddy：处理相关业务逻辑；调用 QSortFilterProxyModel::buddy、FUN_4158af3c、FUN_4157fc28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：buddy
// 地址：0x415876bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::buddy(QModelIndex const&) const */

QModelIndex * QSortFilterProxyModel::buddy(QModelIndex *param_1)

{
  int iVar1;
  int *in_r1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_r2;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar6 = in_r1[1];
  iVar1 = FUN_4158af3c(iVar6);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    (**(code **)(*in_r1 + 0xbc))(auStack_38);
    piVar2 = *(int **)(iVar6 + 0x58);
    (**(code **)(*piVar2 + 0xa0))(auStack_28,piVar2,auStack_38);
    iVar1 = FUN_4157fc28(auStack_38,auStack_28);
    if (iVar1 == 0) {
      (**(code **)(*in_r1 + 0xc0))(param_1);
    }
    else {
      uVar3 = in_r2[1];
      uVar4 = in_r2[2];
      uVar5 = in_r2[3];
      *(undefined4 *)param_1 = *in_r2;
      *(undefined4 *)(param_1 + 4) = uVar3;
      *(undefined4 *)(param_1 + 8) = uVar4;
      *(undefined4 *)(param_1 + 0xc) = uVar5;
    }
  }
  return param_1;
}
