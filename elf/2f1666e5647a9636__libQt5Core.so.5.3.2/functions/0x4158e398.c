// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：sort
// 地址：0x4158e398
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::sort(int, Qt::SortOrder) */

void __thiscall QStringListModel::sort(QStringListModel *this,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *local_58;
  uint *local_54;
  int local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  int local_34;

  local_38 = QListData::shared_null;
  QAbstractItemModel::layoutAboutToBeChanged(this,&local_38,1);
  FUN_41585758(&local_38);
  iVar3 = 0;
  local_58 = QListData::shared_null;
  while( true ) {
    iVar2 = *(int *)(this + 8);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    local_38 = *(undefined1 **)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10);
    FUN_414d5462();
    local_34 = iVar3;
    FUN_4158e770(&local_58,&local_38);
    iVar3 = iVar3 + 1;
    FUN_414d7bdc(&local_38);
  }
  if (param_3 == 0) {
    FUN_4158e83a(&local_58);
    puVar4 = local_58 + *(int *)(local_58 + 8) * 4 + 0x10;
    FUN_4158e83a(&local_58);
    iVar3 = *(int *)(local_58 + 0xc);
    puVar1 = &DAT_4158def9;
  }
  else {
    FUN_4158e83a(&local_58);
    puVar4 = local_58 + *(int *)(local_58 + 8) * 4 + 0x10;
    FUN_4158e83a(&local_58);
    puVar1 = &DAT_4158defd;
    iVar3 = *(int *)(local_58 + 0xc);
  }
  FUN_4158e32c(puVar4,local_58 + iVar3 * 4 + 0x10,puVar1);
  local_38 = *(undefined1 **)(this + 8);
  *(undefined1 **)(this + 8) = QListData::shared_null;
  FUN_414dac86(&local_38);
  uVar5 = *(int *)(local_58 + 0xc) - *(int *)(local_58 + 8);
  if ((int)uVar5 < 1) {
    local_54 = (uint *)QArrayData::shared_null;
  }
  else {
    local_54 = (uint *)QArrayData::allocate(4,4,uVar5,0);
    local_54[1] = uVar5;
    memset((void *)((int)local_54 + local_54[3]),0,uVar5 * 4);
  }
  iVar3 = 0;
  while( true ) {
    if (*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8) <= iVar3) break;
    FUN_414dc9cc(this + 8,*(undefined4 *)(local_58 + (*(int *)(local_58 + 8) + iVar3) * 4 + 0x10));
    iVar2 = *(int *)(*(int *)(local_58 + (*(int *)(local_58 + 8) + iVar3) * 4 + 0x10) + 4);
    if (1 < *local_54) {
      if ((local_54[2] & 0x7fffffff) == 0) {
        local_54 = (uint *)QArrayData::allocate(4,4,0,2);
      }
      else {
        FUN_4150a12c(&local_54,local_54[1],local_54[2] & 0x7fffffff,0);
      }
    }
    *(int *)((int)local_54 + local_54[3] + iVar2 * 4) = iVar3;
    iVar3 = iVar3 + 1;
  }
  QAbstractItemModel::persistentIndexList();
  iVar3 = 0;
  local_4c = QListData::shared_null;
  while( true ) {
    if (*(int *)(local_50 + 0xc) - *(int *)(local_50 + 8) <= iVar3) break;
    local_40 = 0;
    uStack_3c = 0;
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    (**(code **)(*(int *)this + 0x30))
              (&local_38,this,
               *(undefined4 *)
                ((int)local_54 +
                local_54[3] + **(int **)(local_50 + (*(int *)(local_50 + 8) + iVar3) * 4 + 0x10) * 4
                ),0,&local_48);
    FUN_415802c0((QList *)&local_4c,&local_38);
    iVar3 = iVar3 + 1;
  }
  QAbstractItemModel::changePersistentIndexList
            ((QAbstractItemModel *)this,(QList *)&local_50,(QList *)&local_4c);
  local_38 = QListData::shared_null;
  QAbstractItemModel::layoutChanged(this,&local_38,1);
  FUN_41585758(&local_38);
  FUN_4157fd7c((QList *)&local_4c);
  FUN_4157fd7c((QList *)&local_50);
  FUN_4150a048(&local_54);
  FUN_4158e638(&local_58);
  return;
}
