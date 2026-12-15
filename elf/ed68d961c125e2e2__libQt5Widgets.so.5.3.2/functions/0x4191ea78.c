// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：sort
// 地址：0x4191ea78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::sort(int, Qt::SortOrder) */

void __thiscall QFileSystemModel::sort(QFileSystemModel *this,int param_1,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_44;
  undefined4 *local_40;
  uint *local_3c;
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(this + 4);
  if (((*(int *)(iVar4 + 0xa8) != param_3) || (*(int *)(iVar4 + 0xa4) != param_1)) ||
     (*(char *)(iVar4 + 0xa0) != '\0')) {
    iVar5 = 0;
    local_38 = &QListData::shared_null;
    QAbstractItemModel::layoutAboutToBeChanged(this,(QString *)&local_38,0);
    FUN_4191feca((QString *)&local_38);
    QAbstractItemModel::persistentIndexList();
    local_40 = &QListData::shared_null;
    while( true ) {
      if (*(int *)(local_44 + 0xc) - *(int *)(local_44 + 8) <= iVar5) break;
      iVar3 = *(int *)(local_44 + 8) + iVar5;
      iVar5 = iVar5 + 1;
      iVar3 = *(int *)(local_44 + iVar3 * 4 + 0x10);
      local_38 = (undefined4 *)FUN_4191c288(iVar4);
      uStack_34 = *(undefined4 *)(iVar3 + 4);
      FUN_41920770(&local_40,(QString *)&local_38);
    }
    if (((*(int *)(iVar4 + 0xa4) != param_1) || (*(int *)(iVar4 + 0xa8) == param_3)) ||
       (*(char *)(iVar4 + 0xa0) != '\0')) {
      rootPath((QFileSystemModel *)&local_3c);
      index((QString *)&local_38,(int)this);
      FUN_4191e8d4(iVar4,param_1,(QString *)&local_38);
      FUN_4186e0ca((QFileSystemModel *)&local_3c);
      *(int *)(iVar4 + 0xa4) = param_1;
      *(undefined1 *)(iVar4 + 0xa0) = 0;
    }
    *(int *)(iVar4 + 0xa8) = param_3;
    iVar5 = 0;
    local_3c = &QListData::shared_null;
    while( true ) {
      if ((int)(local_40[3] - local_40[2]) <= iVar5) break;
      puVar1 = (undefined4 *)FUN_41920020(&local_40,iVar5);
      FUN_4191c8f4((QString *)&local_38,iVar4,*puVar1);
      iVar3 = FUN_41920020(&local_40,iVar5);
      FUN_4191fb78(&local_58,(QString *)&local_38,local_38,*(undefined4 *)(iVar3 + 4));
      local_38 = local_58;
      uStack_34 = uStack_54;
      uStack_30 = uStack_50;
      uStack_2c = uStack_4c;
      if (*local_3c < 2) {
        uVar2 = QListData::append();
      }
      else {
        uVar2 = FUN_419207ec(&local_3c,0x7fffffff,1);
      }
      iVar5 = iVar5 + 1;
      FUN_4191bf32(uVar2,(QString *)&local_38);
    }
    QAbstractItemModel::changePersistentIndexList((QList *)this,(QList *)&local_44);
    local_38 = &QListData::shared_null;
    QAbstractItemModel::layoutChanged(this,(QString *)&local_38,0);
    FUN_4191feca((QString *)&local_38);
    FUN_418cdada(&local_3c);
    FUN_4192000a(&local_40);
    FUN_418cdada((QList *)&local_44);
  }
  return;
}
