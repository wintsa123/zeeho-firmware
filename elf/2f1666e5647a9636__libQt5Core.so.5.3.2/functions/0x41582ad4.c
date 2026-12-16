// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::isValid、QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex::row、QPersistentModelIndex::parent、FUN_4157fc28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41582ad4
// 地址：0x41582ad4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41582ad4(undefined4 *param_1,int *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QPersistentModelIndex *this;
  QPersistentModelIndex *this_00;
  undefined1 *local_50;
  QPersistentModelIndex aQStack_4c [4];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  if (*(int *)(*param_2 + 4) == 0) {
    *param_1 = QListData::shared_null;
  }
  else {
    iVar4 = 0;
    local_50 = QListData::shared_null;
    while (iVar3 = *param_2, iVar4 < *(int *)(iVar3 + 4)) {
      this_00 = (QPersistentModelIndex *)(iVar3 + *(int *)(iVar3 + 0xc) + iVar4 * 8);
      iVar3 = QPersistentModelIndex::isValid(this_00);
      if (iVar3 == 0) {
        iVar4 = iVar4 + 1;
      }
      else {
        QPersistentModelIndex::QPersistentModelIndex(aQStack_4c,this_00);
        iVar3 = *(int *)(iVar4 * 8 + *param_2 + *(int *)(*param_2 + 0xc) + 4);
        while( true ) {
          iVar5 = *param_2;
          iVar4 = iVar4 + 1;
          if (*(int *)(iVar5 + 4) <= iVar4) break;
          this = (QPersistentModelIndex *)(iVar5 + *(int *)(iVar5 + 0xc) + iVar4 * 8);
          iVar5 = QPersistentModelIndex::isValid(this);
          if (iVar5 != 0) {
            if (iVar3 != *(int *)(*param_2 + iVar4 * 8 + *(int *)(*param_2 + 0xc) + 4)) break;
            iVar5 = QPersistentModelIndex::row(this);
            iVar1 = QPersistentModelIndex::row(aQStack_4c);
            if (iVar1 + 1 != iVar5) break;
            QPersistentModelIndex::parent();
            QPersistentModelIndex::parent();
            iVar5 = FUN_4157fc28(auStack_48,auStack_38);
            if (iVar5 == 0) break;
            QPersistentModelIndex::operator=(aQStack_4c,this);
          }
        }
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
        QPersistentModelIndex::row(aQStack_4c);
        QPersistentModelIndex::sibling((int)auStack_38,(int)aQStack_4c);
        FUN_415856c4(auStack_48,pQVar2,auStack_38);
        FUN_41581ca8(&local_50,auStack_48);
        FUN_41581a32(auStack_48);
        QPersistentModelIndex::~QPersistentModelIndex(aQStack_4c);
      }
    }
    *param_1 = local_50;
    local_50 = QListData::shared_null;
    FUN_41581a46(&local_50);
  }
  return param_1;
}
