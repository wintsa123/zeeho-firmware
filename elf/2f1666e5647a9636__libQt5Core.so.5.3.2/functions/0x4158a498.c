// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4158a498
// 地址：0x4158a498
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158a498(int param_1,undefined4 param_2,int param_3)

{
  QPersistentModelIndex *pQVar1;
  code *pcVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  QModelIndex *pQVar5;
  undefined1 **ppuVar6;
  int *piVar7;
  int iVar8;
  QString *pQVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  QAbstractItemModel *pQVar18;
  QRegExp *pQVar19;
  int *piVar20;
  code *pcVar21;
  int *piVar22;
  code *local_88;
  code *pcStack_84;
  QPersistentModelIndex *pQStack_80;
  QPersistentModelIndex *pQStack_7c;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  code *local_64;
  code *local_60;
  undefined1 *local_5c;
  code *local_58;
  code *local_54;
  QPersistentModelIndex *local_50;
  QPersistentModelIndex *pQStack_4c;
  code *local_48;
  int local_44;
  QPersistentModelIndex *local_40;
  QPersistentModelIndex *pQStack_3c;
  code *local_38;
  code *pcStack_34;
  QPersistentModelIndex *local_30;
  QPersistentModelIndex *pQStack_2c;
  undefined4 local_28;
  undefined4 local_24;

  switch(param_2) {
  case 0:
    pQVar9 = *(QString **)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    pQVar19 = (QRegExp *)(iVar3 + 0x7c);
    QRegExp::setPatternSyntax(pQVar19,0);
    QRegExp::setPattern(pQVar19,pQVar9);
    FUN_41589e30(iVar3,(int)register0x00000054 + -0x20);
    return;
  case 1:
    pQVar9 = *(QString **)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    pQVar19 = (QRegExp *)(iVar3 + 0x7c);
    QRegExp::setPatternSyntax(pQVar19,1);
    QRegExp::setPattern(pQVar19,pQVar9);
    FUN_41589e30(iVar3,(int)register0x00000054 + -0x20);
    return;
  case 2:
    pQVar9 = *(QString **)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    pQVar19 = (QRegExp *)(iVar3 + 0x7c);
    QRegExp::setPatternSyntax(pQVar19,2);
    QRegExp::setPattern(pQVar19,pQVar9);
    FUN_41589e30(iVar3,(int)register0x00000054 + -0x20);
    return;
  case 3:
    goto QSortFilterProxyModel_clear;
  case 4:
QSortFilterProxyModel_clear:
    iVar3 = (int)register0x00000054 + -0x1c;
    uVar12 = *(undefined4 *)(param_1 + 4);
    QAbstractItemModel::layoutAboutToBeChanged(param_1,iVar3,0);
    FUN_41585758(iVar3);
    FUN_41588d14(uVar12);
    QAbstractItemModel::layoutChanged(param_1,iVar3,0);
    FUN_41585758(iVar3);
    return;
  case 5:
    puVar10 = *(undefined4 **)(param_3 + 4);
    piVar20 = *(int **)(param_3 + 8);
    iVar8 = *(int *)(param_1 + 4);
    iVar3 = FUN_4157fc0e(puVar10);
    if ((iVar3 != 0) && (iVar3 = FUN_4157fc0e(piVar20), iVar3 != 0)) {
      pQVar18 = *(QAbstractItemModel **)(iVar8 + 4);
      FUN_4157fc50(&local_58,puVar10);
      iVar3 = FUN_4158b222(iVar8 + 0x5c,&local_58);
      if (iVar3 != *(int *)(iVar8 + 0x5c)) {
        iVar17 = *(int *)(iVar3 + 0x18);
        iVar13 = *(int *)(*(int *)(iVar17 + 8) + 4) + -1;
        if (*piVar20 <= iVar13) {
          iVar13 = *piVar20;
        }
        local_74 = QArrayData::shared_null;
        local_70 = QArrayData::shared_null;
        local_6c = QArrayData::shared_null;
        local_68 = QArrayData::shared_null;
        for (local_48 = (code *)*puVar10; (int)local_48 <= iVar13; local_48 = local_48 + 1) {
          iVar14 = *(int *)(*(int *)(iVar17 + 8) + (int)local_48 * 4 +
                           *(int *)(*(int *)(iVar17 + 8) + 0xc));
          if (*(char *)(iVar8 + 0x84) == '\0') {
            if (iVar14 != -1) {
LAB_4158a19e:
              ppuVar6 = &local_6c;
              goto LAB_4158a184;
            }
          }
          else {
            if (iVar14 == -1) {
              local_38 = local_58;
              pcStack_34 = local_54;
              local_30 = local_50;
              pQStack_2c = pQStack_4c;
              pcVar21 = local_48;
              do {
                iVar14 = FUN_4157fc28(&local_38,iVar8 + 0x88);
                pcVar2 = local_38;
                if (iVar14 != 0) {
                  if ((*(int *)(iVar8 + 0x98) <= (int)pcVar21) &&
                     ((int)pcVar21 <= *(int *)(iVar8 + 0x9c))) goto LAB_4158a20c;
                  break;
                }
                FUN_4157fc50(&local_88,&local_38);
                local_38 = local_88;
                pcStack_34 = pcStack_84;
                local_30 = pQStack_80;
                pQStack_2c = pQStack_7c;
                pcVar21 = pcVar2;
              } while (-1 < (int)pcVar2);
              iVar14 = (**(code **)(*(int *)pQVar18 + 0xcc))(pQVar18,local_48,&local_58);
              if (iVar14 == 0) goto LAB_4158a20c;
              ppuVar6 = &local_70;
            }
            else {
              iVar14 = (**(code **)(*(int *)pQVar18 + 0xcc))(pQVar18,local_48,&local_58);
              if (iVar14 == 0) {
                ppuVar6 = &local_74;
              }
              else {
                if ((*(int *)(iVar8 + 0x60) < (int)puVar10[1]) ||
                   (piVar20[1] < *(int *)(iVar8 + 0x60))) goto LAB_4158a19e;
                ppuVar6 = &local_68;
              }
            }
LAB_4158a184:
            FUN_4150a23c(ppuVar6,&local_48);
          }
LAB_4158a20c:
        }
        if (*(int *)(local_74 + 4) != 0) {
          FUN_41589b30(iVar8,iVar17 + 8,iVar17,&local_74,&local_58,2,1);
          FUN_41588380(&local_5c,&local_74);
          iVar14 = iVar17 + 0x10;
          FUN_4158ba5a(iVar14);
          iVar13 = *(int *)(iVar17 + 0x10);
          piVar22 = (int *)(iVar13 + *(int *)(iVar13 + 0xc) + *(int *)(iVar13 + 4) * 0x10);
          while (FUN_4158ba5a(iVar14),
                piVar22 !=
                (int *)(*(int *)(iVar17 + 0x10) + *(int *)(*(int *)(iVar17 + 0x10) + 0xc))) {
            piVar7 = piVar22 + -4;
            local_48 = (code *)*piVar7;
            pcStack_34 = (code *)piVar22[-3];
            local_30 = (QPersistentModelIndex *)piVar22[-2];
            pQStack_2c = (QPersistentModelIndex *)piVar22[-1];
            local_38 = local_48;
            iVar13 = FUN_4158c0be(&local_5c,&local_48);
            if (iVar13 != 0) {
              piVar7 = (int *)FUN_4158ba8a(iVar14,piVar7,piVar22);
              FUN_41587f76(iVar8,&local_38);
            }
            piVar22 = piVar7;
          }
          FUN_4158afe8(&local_5c);
        }
        if (*(int *)(local_68 + 4) != 0) {
          local_5c = QListData::shared_null;
          (**(code **)(*(int *)pQVar18 + 0xc0))((QModelIndex *)&local_38,pQVar18,&local_58);
          QPersistentModelIndex::QPersistentModelIndex
                    ((QPersistentModelIndex *)&local_48,(QModelIndex *)&local_38);
          FUN_4158c1dc(&local_5c,(QPersistentModelIndex *)&local_48);
          QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_48);
          QAbstractItemModel::layoutAboutToBeChanged(pQVar18,&local_5c,1);
          FUN_415882aa((QModelIndex *)&local_38,iVar8);
          FUN_41589b30(iVar8,iVar17 + 8,iVar17,&local_68,&local_58,2,0);
          FUN_41588888(iVar8,&local_68,&local_58);
          FUN_41587da8(iVar8,iVar17 + 8,iVar17,&local_68,&local_58,2,0);
          FUN_41588c4a(iVar8,&local_38);
          QAbstractItemModel::layoutChanged(pQVar18,&local_5c,1);
          FUN_4158b678(&local_6c,&local_68);
          FUN_4158b018(&local_38);
          FUN_41585758(&local_5c);
        }
        if ((*(int *)(local_6c + 4) != 0) &&
           (FUN_415877e0(iVar8,iVar17 + 8,&local_6c,&local_64,&local_60), -1 < (int)local_60)) {
          iVar14 = *(int *)(iVar17 + 0xc);
          iVar15 = piVar20[1];
          iVar13 = puVar10[1];
          while ((local_44 = *(int *)(iVar14 + iVar13 * 4 + *(int *)(iVar14 + 0xc)), iVar13 < iVar15
                 && (local_44 == -1))) {
            iVar13 = iVar13 + 1;
          }
          pQStack_3c = *(QPersistentModelIndex **)(iVar8 + 4);
          local_40 = *(QPersistentModelIndex **)(iVar3 + 0x18);
          local_48 = local_64;
          for (; (pcStack_34 = *(code **)(iVar14 + *(int *)(iVar14 + 0xc) + iVar15 * 4),
                 (int)puVar10[1] < iVar15 && (pcStack_34 == (code *)0xffffffff));
              iVar15 = iVar15 + -1) {
          }
          local_38 = local_60;
          local_5c = QArrayData::shared_null;
          local_30 = local_40;
          pQStack_2c = pQStack_3c;
          QAbstractItemModel::dataChanged
                    (pQVar18,(QModelIndex *)&local_48,(QModelIndex *)&local_38,(QVector *)&local_5c)
          ;
          FUN_4150a048((QVector *)&local_5c);
        }
        if (*(int *)(local_70 + 4) != 0) {
          FUN_41588888(iVar8,&local_70,&local_58);
          FUN_41587da8(iVar8,iVar17 + 8,iVar17,&local_70,&local_58,2,1);
        }
        FUN_4150a048(&local_68);
        FUN_4150a048(&local_6c);
        FUN_4150a048(&local_70);
        FUN_4150a048(&local_74);
      }
    }
    return;
  case 6:
    iVar17 = **(int **)(param_3 + 0xc);
    iVar13 = **(int **)(param_3 + 8);
    iVar8 = **(int **)(param_3 + 4);
    pQVar18 = *(QAbstractItemModel **)(*(int *)(param_1 + 4) + 4);
    local_30 = (QPersistentModelIndex *)0xffffffff;
    pQStack_2c = (QPersistentModelIndex *)0xffffffff;
    local_28 = 0;
    local_24 = 0;
    iVar3 = FUN_41588aba(*(int *)(param_1 + 4),&local_30);
    local_30 = (QPersistentModelIndex *)QArrayData::shared_null;
    if (iVar8 == 2) {
      piVar20 = (int *)(*(int *)(iVar3 + 0x18) + 8);
    }
    else {
      piVar20 = (int *)(*(int *)(iVar3 + 0x18) + 0xc);
    }
    FUN_4158b64c(&local_30,(iVar17 - iVar13) + 1);
    iVar14 = *piVar20;
    iVar3 = *(int *)(iVar14 + 0xc);
    piVar20 = (int *)(iVar14 + iVar3 + iVar13 * 4);
    while (piVar20 != (int *)(iVar3 + (iVar17 + 1) * 4 + iVar14)) {
      iVar13 = *piVar20;
      piVar20 = piVar20 + 1;
      if (iVar13 != -1) {
        FUN_4150a23c(&local_30);
      }
    }
    uVar12 = FUN_4158b71e(&local_30);
    uVar11 = FUN_4158b72e(&local_30);
    FUN_41588842(uVar12,uVar11);
    iVar3 = 0;
    iVar13 = *(int *)(local_30 + 4);
    while (iVar3 < iVar13) {
      iVar17 = *(int *)(local_30 + *(int *)(local_30 + 0xc) + iVar3 * 4);
      while ((iVar3 = iVar3 + 1, iVar3 != iVar13 &&
             (*(int *)(local_30 + iVar3 * 4 + *(int *)(local_30 + 0xc)) == iVar17 + 1))) {
        iVar17 = *(int *)(local_30 + iVar3 * 4 + *(int *)(local_30 + 0xc));
      }
      QAbstractItemModel::headerDataChanged(pQVar18,iVar8);
    }
    FUN_4150a048(&local_30);
    return;
  case 7:
    QAbstractItemModel::beginResetModel(*(QAbstractItemModel **)(*(int *)(param_1 + 4) + 4));
    return;
  case 8:
    iVar3 = *(int *)(param_1 + 4);
    pQVar18 = *(QAbstractItemModel **)(iVar3 + 4);
    FUN_4157fecc();
    FUN_41588d14(iVar3);
    QAbstractItemModel::endResetModel(pQVar18);
    FUN_41588c00(iVar3);
    if (*(char *)(iVar3 + 0x84) == '\0') {
      return;
    }
    FUN_4158952c(iVar3);
    return;
  case 9:
    piVar20 = *(int **)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    local_54 = (code *)**(undefined4 **)(param_3 + 8);
    piVar22 = *(int **)(iVar3 + 4);
    FUN_4158b030(iVar3 + 0xa0);
    local_50 = (QPersistentModelIndex *)QListData::shared_null;
    FUN_4158c298(&local_48,piVar20);
    do {
      pQVar1 = local_40;
      if ((local_44 != 0) || (local_40 == pQStack_3c)) {
        local_44 = local_44 + 1;
        FUN_41585758(&local_48);
        iVar8 = *piVar20;
        if (((*(int *)(iVar8 + 0xc) == *(int *)(iVar8 + 8)) ||
            (*(int *)(local_50 + 0xc) != *(int *)(local_50 + 8))) &&
           (QAbstractItemModel::layoutAboutToBeChanged(piVar22,&local_50,local_54),
           *(int *)(*(int *)(iVar3 + 0x44) + 0xc) != 0)) {
          FUN_415882aa(&local_38,iVar3);
          pcVar21 = *(code **)(iVar3 + 0xa0);
          *(code **)(iVar3 + 0xa0) = local_38;
          local_38 = pcVar21;
          FUN_4158b018(&local_38);
        }
        FUN_41585758(&local_50);
        return;
      }
      local_44 = 1;
      do {
        iVar8 = QPersistentModelIndex::isValid(pQVar1);
        if (iVar8 == 0) {
          QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_38);
          FUN_4158c1dc(&local_50,(QPersistentModelIndex *)&local_38);
          pQVar4 = (QPersistentModelIndex *)&local_38;
LAB_415885ee:
          QPersistentModelIndex::~QPersistentModelIndex(pQVar4);
        }
        else {
          local_58 = *(code **)(*piVar22 + 0xc0);
          pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar1);
          (*local_58)((QPersistentModelIndex *)&local_38,piVar22,pQVar5);
          iVar8 = FUN_4157fc0e((QPersistentModelIndex *)&local_38);
          if (iVar8 != 0) {
            QPersistentModelIndex::QPersistentModelIndex
                      ((QPersistentModelIndex *)&pQStack_4c,(QModelIndex *)&local_38);
            FUN_4158c1dc(&local_50,(QPersistentModelIndex *)&pQStack_4c);
            pQVar4 = (QPersistentModelIndex *)&pQStack_4c;
            goto LAB_415885ee;
          }
        }
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      local_40 = local_40 + 4;
      local_44 = 0;
    } while( true );
  case 10:
    piVar20 = *(int **)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    uVar12 = **(undefined4 **)(param_3 + 8);
    iVar8 = iVar3 + 0x5c;
    piVar22 = *(int **)(iVar3 + 4);
    FUN_4158b898(iVar8);
    FUN_4158b084(iVar8);
    FUN_41588c4a(iVar3,iVar3 + 0xa0);
    FUN_4158b030(iVar3 + 0xa0);
    if ((*(char *)(iVar3 + 0x84) != '\0') && (iVar3 = FUN_41588c00(iVar3), iVar3 != 0)) {
      FUN_4158b898(iVar8);
      FUN_4158b084(iVar8);
    }
    local_50 = (QPersistentModelIndex *)QListData::shared_null;
    FUN_4158c298(&local_48,piVar20);
    do {
      pQVar1 = local_40;
      if ((local_44 != 0) || (local_40 == pQStack_3c)) {
        local_44 = local_44 + 1;
        FUN_41585758(&local_48);
        iVar3 = *piVar20;
        if ((*(int *)(iVar3 + 0xc) == *(int *)(iVar3 + 8)) ||
           (*(int *)(local_50 + 0xc) != *(int *)(local_50 + 8))) {
          QAbstractItemModel::layoutChanged(piVar22,&local_50,uVar12);
        }
        FUN_41585758(&local_50);
        return;
      }
      local_44 = 1;
      do {
        iVar3 = QPersistentModelIndex::isValid(pQVar1);
        if (iVar3 == 0) {
          QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_38);
          FUN_4158c1dc(&local_50,(QPersistentModelIndex *)&local_38);
          pQVar4 = (QPersistentModelIndex *)&local_38;
LAB_41588e4c:
          QPersistentModelIndex::~QPersistentModelIndex(pQVar4);
        }
        else {
          local_54 = *(code **)(*piVar22 + 0xc0);
          pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar1);
          (*local_54)((QPersistentModelIndex *)&local_38,piVar22,pQVar5);
          iVar3 = FUN_4157fc0e((QPersistentModelIndex *)&local_38);
          if (iVar3 != 0) {
            QPersistentModelIndex::QPersistentModelIndex
                      ((QPersistentModelIndex *)&pQStack_4c,(QModelIndex *)&local_38);
            FUN_4158c1dc(&local_50,(QPersistentModelIndex *)&pQStack_4c);
            pQVar4 = (QPersistentModelIndex *)&pQStack_4c;
            goto LAB_41588e4c;
          }
        }
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      local_40 = local_40 + 4;
      local_44 = 0;
    } while( true );
  case 0xb:
  case 0x11:
    uVar11 = *(undefined4 *)(param_3 + 4);
    uVar12 = *(undefined4 *)(param_1 + 4);
    iVar3 = FUN_41587a00(uVar12,uVar11,**(undefined4 **)(param_3 + 8));
    if (iVar3 == 0) {
      return;
    }
    FUN_41588aba(uVar12,uVar11);
    return;
  case 0xc:
    iVar8 = *(int *)(param_1 + 4);
    FUN_41589678();
    iVar3 = FUN_41588c00(iVar8);
    if ((iVar3 == 0) || (*(char *)(iVar8 + 0x84) == '\0')) {
      return;
    }
    FUN_4158952c(iVar8);
    return;
  case 0xd:
    puVar10 = *(undefined4 **)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    uVar11 = **(undefined4 **)(param_3 + 0xc);
    uVar12 = **(undefined4 **)(param_3 + 8);
    local_30 = (QPersistentModelIndex *)*puVar10;
    pQStack_2c = (QPersistentModelIndex *)puVar10[1];
    local_28 = puVar10[2];
    local_24 = puVar10[3];
    *(QPersistentModelIndex **)(iVar3 + 0x88) = local_30;
    *(QPersistentModelIndex **)(iVar3 + 0x8c) = pQStack_2c;
    *(undefined4 *)(iVar3 + 0x90) = local_28;
    *(undefined4 *)(iVar3 + 0x94) = local_24;
    *(undefined4 *)(iVar3 + 0x98) = uVar12;
    *(undefined4 *)(iVar3 + 0x9c) = uVar11;
    local_38 = (code *)0x2;
    FUN_41589bf8(iVar3,puVar10,uVar12,uVar11);
    return;
  case 0xe:
    uVar12 = *(undefined4 *)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 4);
    uVar16 = **(undefined4 **)(param_3 + 0xc);
    uVar11 = **(undefined4 **)(param_3 + 8);
    *(undefined4 *)(iVar3 + 0x88) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x8c) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x90) = 0;
    *(undefined4 *)(iVar3 + 0x94) = 0;
    *(undefined4 *)(iVar3 + 0x98) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x9c) = 0xffffffff;
    FUN_41588104(iVar3,uVar12,uVar11,uVar16);
    return;
  case 0xf:
  case 0x15:
    FUN_415884bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_3 + 4),
                 **(undefined4 **)(param_3 + 8),**(undefined4 **)(param_3 + 0xc));
    break;
  case 0x10:
  case 0x16:
    FUN_41588ef4(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_3 + 4),
                 **(undefined4 **)(param_3 + 8),**(undefined4 **)(param_3 + 0xc));
    break;
  case 0x12:
    uVar12 = *(undefined4 *)(param_3 + 4);
    iVar8 = *(int *)(param_1 + 4);
    iVar17 = **(int **)(param_3 + 0xc);
    iVar13 = **(int **)(param_3 + 8);
    piVar20 = *(int **)(iVar8 + 4);
    local_40 = (QPersistentModelIndex *)0x1;
    FUN_41589678();
    iVar3 = FUN_4157fc0e(uVar12);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar8 + 0x60);
      if (iVar3 == -1) {
        iVar3 = FUN_41588c00(iVar8);
        if ((iVar3 != 0) && (*(char *)(iVar8 + 0x84) != '\0')) {
          FUN_4158952c(iVar8);
        }
      }
      else {
        if (iVar13 <= iVar3) {
          iVar17 = (iVar17 - iVar13) + 1 + iVar3;
        }
        iVar14 = *piVar20;
        if (iVar13 <= iVar3) {
          *(int *)(iVar8 + 0x60) = iVar17;
        }
        pcVar21 = *(code **)(iVar14 + 0xc0);
        local_40 = (QPersistentModelIndex *)uVar12;
        (**(code **)(**(int **)(iVar8 + 0x58) + 0x30))
                  (&local_38,*(int **)(iVar8 + 0x58),0,*(undefined4 *)(iVar8 + 0x60));
        (*pcVar21)(&local_28,piVar20,&local_38);
        *(undefined4 *)(iVar8 + 100) = local_24;
      }
    }
    return;
  case 0x13:
    FUN_41589bf8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_3 + 4),
                 **(undefined4 **)(param_3 + 8),**(undefined4 **)(param_3 + 0xc));
    return;
  case 0x14:
    uVar12 = *(undefined4 *)(param_3 + 4);
    iVar8 = *(int *)(param_1 + 4);
    iVar17 = **(int **)(param_3 + 0xc);
    iVar13 = **(int **)(param_3 + 8);
    piVar20 = *(int **)(iVar8 + 4);
    local_40 = (QPersistentModelIndex *)0x1;
    FUN_41588104();
    iVar3 = FUN_4157fc0e(uVar12);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar8 + 0x60);
      if (iVar13 <= iVar3) {
        if (iVar17 < iVar3) {
          *(int *)(iVar8 + 0x60) = iVar3 - ((iVar17 - iVar13) + 1);
        }
        else {
          *(undefined4 *)(iVar8 + 0x60) = 0xffffffff;
        }
      }
      pcVar21 = *(code **)(*piVar20 + 0xc0);
      local_40 = (QPersistentModelIndex *)uVar12;
      (**(code **)(**(int **)(iVar8 + 0x58) + 0x30))
                (&local_38,*(int **)(iVar8 + 0x58),0,*(undefined4 *)(iVar8 + 0x60));
      (*pcVar21)(&local_28,piVar20,&local_38);
      *(undefined4 *)(iVar8 + 100) = local_24;
    }
    return;
  case 0x17:
    FUN_41588d14(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}
