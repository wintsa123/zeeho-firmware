// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4194e040
// 地址：0x4194e040
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194e040(QList *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  undefined4 *local_4c;
  uint *local_48;
  undefined1 auStack_44 [4];
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  int iStack_34;
  undefined4 local_30;
  QList *pQStack_2c;

  local_4c = &QArrayData::shared_null;
  local_48 = &QArrayData::shared_null;
  local_38 = (undefined4 *)0xffffffff;
  iStack_34 = 0xffffffff;
  local_30 = 0;
  pQStack_2c = (QList *)0x0;
  uVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_38);
  FUN_4194fbc0(&local_4c,uVar1);
  local_38 = (undefined4 *)0xffffffff;
  iStack_34 = 0xffffffff;
  local_30 = 0;
  pQStack_2c = (QList *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_38);
  if ((int)(local_48[2] & 0x7fffffff) < iVar2) {
    FUN_4187c924(&local_48,local_48[1],iVar2,0);
  }
  iVar2 = 0;
  if (*local_48 < 2) {
    *(byte *)((int)local_48 + 0xb) = *(byte *)((int)local_48 + 0xb) | 0x80;
  }
  do {
    local_38 = (undefined4 *)0xffffffff;
    iStack_34 = 0xffffffff;
    local_30 = 0;
    pQStack_2c = (QList *)0x0;
    iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_38);
    if (iVar3 <= iVar2) {
      if (param_3 == 0) {
        puVar9 = &UNK_4194bd85;
      }
      else {
        puVar9 = &LAB_4194bd8e_1;
      }
      FUN_4194fc3a(&local_4c);
      iVar2 = (int)local_4c + local_4c[3];
      FUN_4194fc3a(&local_4c);
      puVar4 = (undefined4 *)0x0;
      FUN_419504dc(iVar2,(int)local_4c + local_4c[3] + local_4c[1] * 8,puVar9);
      FUN_4194f7b8(auStack_44,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      local_40 = &QListData::shared_null;
      puStack_3c = &QListData::shared_null;
      while( true ) {
        local_38 = (undefined4 *)0xffffffff;
        iStack_34 = 0xffffffff;
        local_30 = 0;
        pQStack_2c = (QList *)0x0;
        iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_38);
        if (iVar2 <= (int)puVar4) break;
        if ((int)puVar4 < (int)local_4c[1]) {
          puVar8 = *(undefined4 **)((int)local_4c + local_4c[3] + (int)puVar4 * 8 + 4);
        }
        else {
          puVar8 = *(undefined4 **)((int)local_48 + local_48[3] + ((int)puVar4 - local_4c[1]) * 4);
        }
        iVar2 = 0;
        while( true ) {
          local_38 = (undefined4 *)0xffffffff;
          iStack_34 = 0xffffffff;
          local_30 = 0;
          pQStack_2c = (QList *)0x0;
          iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1,&local_38);
          if (iVar3 <= iVar2) break;
          puVar6 = (undefined4 *)
                   FUN_4194faea(auStack_44,
                                *(int *)(*(int *)(param_1 + 0x14) + 4) * (int)puVar4 + iVar2);
          uVar1 = FUN_4194c4bc(param_1,puVar8,iVar2);
          *puVar6 = uVar1;
          local_30 = 0;
          local_38 = puVar8;
          iStack_34 = iVar2;
          pQStack_2c = param_1;
          FUN_41942e70(&local_40,&local_38);
          local_30 = 0;
          local_38 = puVar4;
          iStack_34 = iVar2;
          pQStack_2c = param_1;
          FUN_41942e70(&puStack_3c,&local_38);
          iVar2 = iVar2 + 1;
        }
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      local_38 = &QListData::shared_null;
      QAbstractItemModel::layoutAboutToBeChanged(param_1,&local_38,0);
      FUN_4191feca(&local_38);
      FUN_4194f85e(param_1 + 0xc,auStack_44);
      QAbstractItemModel::changePersistentIndexList(param_1,(QList *)&local_40);
      local_38 = &QListData::shared_null;
      QAbstractItemModel::layoutChanged(param_1,&local_38,0);
      FUN_4191feca(&local_38);
      FUN_418cdada(&puStack_3c);
      FUN_418cdada((QList *)&local_40);
      FUN_4194f66c(auStack_44);
      FUN_4187c7ce(&local_48);
      FUN_4194f6ce(&local_4c);
      return;
    }
    puVar4 = (undefined4 *)FUN_4194c4bc(param_1,iVar2,param_2);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = local_48[1] + 1;
      uVar7 = local_48[2] & 0x7fffffff;
      if (*local_48 < 2) {
        if (uVar7 < uVar5) {
          uVar1 = 8;
          goto LAB_4194e128;
        }
      }
      else {
        if (uVar7 < uVar5) {
          uVar1 = 8;
        }
        else {
          uVar1 = 0;
        }
LAB_4194e128:
        if (uVar7 < uVar5) {
          uVar7 = uVar5;
        }
        FUN_4187c924(&local_48,local_48[1],uVar7,uVar1);
      }
      *(int *)((int)local_48 + local_48[3] + local_48[1] * 4) = iVar2;
      local_48[1] = local_48[1] + 1;
    }
    else {
      local_38 = puVar4;
      iStack_34 = iVar2;
      FUN_4194fbec(&local_4c,&local_38);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
