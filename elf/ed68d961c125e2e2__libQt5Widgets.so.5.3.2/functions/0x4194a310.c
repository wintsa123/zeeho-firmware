// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4194a310
// 地址：0x4194a310
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194a310(QList *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int local_44;
  QList aQStack_40 [4];
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c [2];

  if (param_2 == 0) {
    iVar15 = (param_5 - param_4) + 1;
    FUN_4194b014(&local_44,iVar15);
    for (iVar13 = 0; iVar13 < iVar15; iVar13 = iVar13 + 1) {
      puVar2 = (undefined4 *)FUN_4194afe4(param_1 + 8,iVar13 + param_4);
      puVar3 = (undefined4 *)FUN_4194b346(&local_44,iVar13);
      *puVar3 = *puVar2;
      iVar4 = FUN_4194b346(&local_44,iVar13);
      *(int *)(iVar4 + 4) = iVar13 + param_4;
    }
    if (param_3 == 0) {
      puVar14 = &UNK_419486b7;
    }
    else {
      puVar14 = &LAB_419486c0_1;
    }
    FUN_4194b314(&local_44);
    iVar13 = local_44 + *(int *)(local_44 + 0xc);
    FUN_4194b314(&local_44);
    FUN_4194ba98(iVar13,local_44 + *(int *)(local_44 + 0xc) + *(int *)(local_44 + 4) * 8,puVar14);
    QAbstractItemModel::persistentIndexList();
    FUN_41929d0e(&local_3c,aQStack_40);
    iVar13 = 0;
    FUN_4194b06a(&local_38,param_1 + 8);
    bVar1 = false;
    FUN_4194b212(&local_34,&local_38);
    while (iVar13 < iVar15) {
      iVar17 = *(int *)(local_44 + iVar13 * 8 + *(int *)(local_44 + 0xc) + 4);
      FUN_4194b212(local_2c,&local_38);
      iVar4 = (int)local_34 - (int)local_2c[0] >> 2;
      uVar5 = FUN_4194b230(&local_38,iVar17);
      if ((int)(local_38[3] - local_38[2]) < iVar4) {
        iVar4 = iVar4 + -1;
      }
      FUN_4194b212(local_2c,&local_38);
      local_34 = local_2c[0] + iVar4;
      FUN_4194b204(&local_38);
      local_2c[0] = local_38 + local_38[3] + 4;
      FUN_41948b3c(&local_30,&local_34,local_2c,param_3,uVar5);
      local_34 = local_30;
      FUN_4194b212(local_2c,&local_38);
      iVar4 = (int)local_34 - (int)local_2c[0];
      bVar18 = -1 < iVar4;
      if (bVar18) {
        iVar4 = iVar4 >> 2;
      }
      if (!bVar18) {
        iVar4 = 0;
      }
      if (*local_38 < 2) {
        local_34 = (uint *)QListData::insert((int)&local_38);
      }
      else {
        local_34 = (uint *)FUN_4194b0aa(&local_38,
                                        (int)local_34 - (int)(local_38 + local_38[2] + 4) >> 2,1);
      }
      iVar13 = iVar13 + 1;
      *local_34 = uVar5;
      if (iVar17 != iVar4) {
        for (iVar16 = iVar13; iVar16 < iVar15; iVar16 = iVar16 + 1) {
          iVar11 = *(int *)(local_44 + iVar16 * 8 + *(int *)(local_44 + 0xc) + 4);
          if (iVar17 < iVar11) {
            if (iVar11 <= iVar4) {
              iVar11 = FUN_4194b346(&local_44,iVar16);
              iVar12 = *(int *)(iVar11 + 4) + -1;
LAB_4194a4ba:
              *(int *)(iVar11 + 4) = iVar12;
            }
          }
          else if ((iVar11 < iVar17) && (iVar4 <= iVar11)) {
            iVar11 = FUN_4194b346(&local_44,iVar16);
            iVar12 = *(int *)(iVar11 + 4) + 1;
            goto LAB_4194a4ba;
          }
        }
        iVar16 = 0;
        while( true ) {
          puVar10 = local_3c;
          uVar5 = local_3c[2];
          if ((int)(local_3c[3] - uVar5) <= iVar16) break;
          piVar6 = (int *)FUN_419351da(&local_3c,iVar16);
          iVar11 = *piVar6;
          if (iVar17 == iVar11) {
            iVar12 = iVar4;
LAB_4194a52c:
            iVar11 = piVar6[1];
            iVar9 = piVar6[2];
            if (1 < *puVar10) {
              uVar7 = QListData::detach((int)&local_3c);
              FUN_419489a4(local_3c + local_3c[2] + 4,local_3c + local_3c[3] + 4,puVar10 + uVar5 + 4
                          );
              iVar8 = FUN_4186e0b6(uVar7);
              if (iVar8 == 0) {
                FUN_41948a14(uVar7);
              }
            }
            piVar6 = (int *)local_3c[local_3c[2] + iVar16 + 4];
            piVar6[1] = iVar11;
            *piVar6 = iVar12;
            piVar6[2] = iVar9;
            piVar6[3] = (int)param_1;
          }
          else if (iVar17 < iVar11) {
            if (iVar11 <= iVar4) {
              iVar12 = iVar11 + -1;
LAB_4194a514:
              if (iVar11 != iVar12) goto LAB_4194a52c;
            }
          }
          else if ((iVar11 < iVar17) && (iVar4 <= iVar11)) {
            iVar12 = iVar11 + 1;
            goto LAB_4194a514;
          }
          iVar16 = iVar16 + 1;
        }
        bVar1 = true;
      }
    }
    if (bVar1) {
      local_2c[0] = &QListData::shared_null;
      QAbstractItemModel::layoutAboutToBeChanged(param_1,local_2c,0);
      FUN_4191feca(local_2c);
      if (*(uint **)(param_1 + 8) != local_38) {
        FUN_4194b06a(local_2c,&local_38);
        puVar10 = *(uint **)(param_1 + 8);
        *(uint **)(param_1 + 8) = local_2c[0];
        local_2c[0] = puVar10;
        FUN_4194af92(local_2c);
      }
      QAbstractItemModel::changePersistentIndexList(param_1,aQStack_40);
      local_2c[0] = &QListData::shared_null;
      QAbstractItemModel::layoutChanged(param_1,local_2c,0);
      FUN_4191feca(local_2c);
    }
    FUN_4194af92(&local_38);
    FUN_418cdada(&local_3c);
    FUN_418cdada(aQStack_40);
    FUN_4194b050(&local_44);
  }
  return;
}
