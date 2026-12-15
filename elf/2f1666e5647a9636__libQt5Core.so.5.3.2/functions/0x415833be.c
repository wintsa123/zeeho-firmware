// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415858fa、FUN_4158565c、QPersistentModelIndex::model、QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415833be
// 地址：0x415833be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415833be(undefined4 *param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  QPersistentModelIndex *this;
  QPersistentModelIndex aQStack_64 [4];
  QPersistentModelIndex aQStack_60 [4];
  int local_5c;
  int local_58;
  int local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  QModelIndex aQStack_38 [20];

  *param_1 = QArrayData::shared_null;
  FUN_415858fa(&local_58);
  local_4c = (undefined4 *)(local_58 + 0x10 + *(int *)(local_58 + 0xc) * 4);
  for (local_50 = (undefined4 *)(local_58 + 0x10 + *(int *)(local_58 + 8) * 4); local_54 = 1,
      local_50 != local_4c; local_50 = local_50 + 1) {
    this = (QPersistentModelIndex *)*local_50;
    local_54 = 1;
    do {
      iVar1 = FUN_4158565c(this);
      if ((iVar1 != 0) && (iVar1 = QPersistentModelIndex::model(this), iVar1 != 0)) {
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        local_48 = *(int *)pQVar2;
        uStack_44 = *(undefined4 *)(pQVar2 + 4);
        uStack_40 = *(undefined4 *)(pQVar2 + 8);
        uStack_3c = *(undefined4 *)(pQVar2 + 0xc);
        iVar1 = QPersistentModelIndex::row(this + 4);
        iVar3 = QPersistentModelIndex::column(this + 4);
        iVar4 = QPersistentModelIndex::column(this);
        for (; local_48 <= iVar1; local_48 = local_48 + 1) {
          FUN_4158553a(aQStack_38,&local_48,local_48,uStack_44);
          QPersistentModelIndex::QPersistentModelIndex(aQStack_64,aQStack_38);
          QPersistentModelIndex::QPersistentModelIndex(aQStack_60,aQStack_64);
          local_5c = (iVar3 - iVar4) + 1;
          FUN_41585c8c(param_1,aQStack_60);
          QPersistentModelIndex::~QPersistentModelIndex(aQStack_60);
          QPersistentModelIndex::~QPersistentModelIndex(aQStack_64);
        }
      }
      local_54 = local_54 + -1;
    } while (local_54 != 0);
  }
  FUN_41581a46(&local_58);
  return param_1;
}
