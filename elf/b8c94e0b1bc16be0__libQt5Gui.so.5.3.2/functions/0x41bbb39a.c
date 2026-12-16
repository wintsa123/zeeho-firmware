// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStandardItemModel::indexFromItem、FUN_41bbddf6、FUN_41bbe174、FUN_41bbe28e、FUN_41bbdaba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbb39a
// 地址：0x41bbb39a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbb39a(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_2c;
  int local_28 [4];

  if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
      QStandardItemModel::indexFromItem((QStandardItem *)local_28);
      FUN_41bbddf6(uVar4,(QStandardItem *)local_28);
    }
    *(undefined4 *)(param_1 + 4) = param_2;
  }
  else {
    local_2c = &QArrayData::shared_null;
    FUN_41bbe174(&local_2c,param_1 + 0x1c);
    while (local_2c[1] != 0) {
      iVar1 = FUN_41bbe28e();
      iVar2 = *(int *)(*(int *)(iVar1 + 4) + 4);
      if (iVar2 != 0) {
        uVar4 = *(undefined4 *)(iVar2 + 4);
        QStandardItemModel::indexFromItem((QStandardItem *)local_28);
        FUN_41bbddf6(uVar4,(QStandardItem *)local_28);
      }
      iVar2 = *(int *)(iVar1 + 4);
      *(undefined4 *)(iVar2 + 4) = param_2;
      for (iVar1 = 0; iVar3 = *(int *)(iVar2 + 0x10), iVar1 < *(int *)(iVar3 + 4); iVar1 = iVar1 + 1
          ) {
        local_28[0] = *(int *)(iVar3 + iVar1 * 4 + *(int *)(iVar3 + 0xc));
        if (local_28[0] != 0) {
          FUN_41bbe174(&local_2c,(QStandardItem *)local_28);
        }
      }
    }
    FUN_41bbdaba(&local_2c);
  }
  return;
}
