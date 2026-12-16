// 功能：实现 split：复制、移动或整理数据；调用 QItemSelection::split、QPersistentModelIndex::parent、FUN_4158552c、QPersistentModelIndex::model、QPersistentModelIndex::row，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：split
// 地址：0x415828c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelection::split(QItemSelectionRange const&, QItemSelectionRange const&, QItemSelection*) */

void QItemSelection::split
               (QItemSelectionRange *param_1,QItemSelectionRange *param_2,QItemSelection *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  QPersistentModelIndex::parent();
  QPersistentModelIndex::parent();
  iVar1 = FUN_4158552c(auStack_48,auStack_38);
  if (iVar1 == 0) {
    iVar1 = QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
    iVar2 = QPersistentModelIndex::model((QPersistentModelIndex *)param_2);
    if (iVar1 == iVar2) {
      QPersistentModelIndex::parent();
      iVar2 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
      iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
      iVar1 = QPersistentModelIndex::row((QPersistentModelIndex *)(param_1 + 4));
      iVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)(param_1 + 4));
      iVar5 = QPersistentModelIndex::row((QPersistentModelIndex *)param_2);
      iVar6 = QPersistentModelIndex::column((QPersistentModelIndex *)param_2);
      iVar7 = QPersistentModelIndex::row((QPersistentModelIndex *)(param_2 + 4));
      iVar8 = QPersistentModelIndex::column((QPersistentModelIndex *)(param_2 + 4));
      piVar9 = (int *)QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
      if (iVar2 < iVar5) {
        (**(code **)(*piVar9 + 0x30))(auStack_48,piVar9,iVar2,iVar3,auStack_58);
        (**(code **)(*piVar9 + 0x30))(auStack_38,piVar9,iVar5 + -1,iVar4,auStack_58);
        FUN_415856c4(auStack_60,auStack_48,auStack_38);
        FUN_41581ca8(param_3,auStack_60);
        FUN_41581a32(auStack_60);
        iVar2 = iVar5;
      }
      if (iVar7 < iVar1) {
        (**(code **)(*piVar9 + 0x30))(auStack_48,piVar9,iVar7 + 1,iVar3,auStack_58);
        (**(code **)(*piVar9 + 0x30))(auStack_38,piVar9,iVar1,iVar4,auStack_58);
        FUN_415856c4(auStack_60,auStack_48,auStack_38);
        FUN_41581ca8(param_3,auStack_60);
        FUN_41581a32(auStack_60);
        iVar1 = iVar7;
      }
      if (iVar3 < iVar6) {
        (**(code **)(*piVar9 + 0x30))(auStack_48,piVar9,iVar2,iVar3,auStack_58);
        (**(code **)(*piVar9 + 0x30))(auStack_38,piVar9,iVar1,iVar6 + -1,auStack_58);
        FUN_415856c4(auStack_60,auStack_48,auStack_38);
        FUN_41581ca8(param_3,auStack_60);
        FUN_41581a32(auStack_60);
      }
      if (iVar8 < iVar4) {
        (**(code **)(*piVar9 + 0x30))(auStack_48,piVar9,iVar2,iVar8 + 1,auStack_58);
        (**(code **)(*piVar9 + 0x30))(auStack_38,piVar9,iVar1,iVar4,auStack_58);
        FUN_415856c4(auStack_60,auStack_48,auStack_38);
        FUN_41581ca8(param_3,auStack_60);
        FUN_41581a32(auStack_60);
      }
    }
  }
  return;
}
