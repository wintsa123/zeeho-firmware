// 功能：实现 visualRegionForSelection：处理相关业务逻辑；调用 QTableView::visualRegionForSelection、QRegion::QRegion、verticalHeader、QHeaderView::sectionsMoved、horizontalHeader，操作全局量 LAB_4193946a、LAB_41938f64，根据条件分支处理，包含循环遍历。
// 名称：visualRegionForSelection
// 地址：0x41938ee4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::visualRegionForSelection(QItemSelection const&) const */

QItemSelection * QTableView::visualRegionForSelection(QItemSelection *param_1)

{
  QHeaderView *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QModelIndex *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  QTableView *in_r1;
  int *piVar10;
  int *in_r2;
  int iVar11;
  int iVar12;
  code *pcVar13;
  code *pcVar14;
  QRegion aQStack_84 [4];
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  int local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54;
  int *local_50;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (*(int *)(*in_r2 + 0xc) == *(int *)(*in_r2 + 8)) {
    QRegion::QRegion((QRegion *)param_1);
    return param_1;
  }
  iVar11 = *(int *)(in_r1 + 4);
  QRegion::QRegion(aQStack_84);
  local_78 = 0;
  uStack_74 = 0;
  iVar12 = *(int *)(*(int *)(iVar11 + 0x150) + 0x14);
  local_70 = *(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x10);
  iStack_6c = *(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14);
  pQVar1 = (QHeaderView *)verticalHeader(in_r1);
  iVar12 = QHeaderView::sectionsMoved(pQVar1);
  pQVar1 = (QHeaderView *)horizontalHeader(in_r1);
  iVar2 = QHeaderView::sectionsMoved(pQVar1);
  if ((iVar12 == 0) || (iVar2 == 0)) {
    if (*(int *)(*(int *)(iVar11 + 0x2d4) + 0xc) == 0) {
      if (iVar2 != 0) {
        for (iVar12 = 0; iVar12 < *(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8); iVar12 = iVar12 + 1
            ) {
          uVar3 = FUN_419351f4();
          FUN_4193bb32(auStack_48,uVar3);
          QPersistentModelIndex::parent();
          pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(iVar11 + 0x1f0));
          iVar2 = FUN_418cd874((QRect *)&local_38,pQVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_4192ec30(auStack_48), iVar2 != 0)) {
            QPersistentModelIndex::row();
            iVar2 = rowViewportPosition((int)in_r1);
            QPersistentModelIndex::row();
            iVar6 = rowViewportPosition((int)in_r1);
            QPersistentModelIndex::row();
            iVar5 = rowHeight((int)in_r1);
            iVar6 = iVar6 + iVar5;
            iVar5 = iVar6;
            if (iVar6 < iVar2) {
              iVar5 = iVar2;
              iVar2 = iVar6;
            }
            iVar6 = QPersistentModelIndex::column();
            for (; iVar7 = QPersistentModelIndex::column(), iVar6 <= iVar7; iVar6 = iVar6 + 1) {
              iVar7 = columnViewportPosition((int)in_r1);
              iVar9 = columnWidth((int)in_r1);
              local_30 = iVar7 + iVar9 + -1;
              local_38 = iVar7;
              local_34 = iVar2;
              local_2c = iVar5 + -1;
              iVar7 = QRect::intersects((QRect *)&local_78);
              if (iVar7 != 0) {
                QRegion::operator+=(aQStack_84,(QRect *)&local_38);
              }
            }
          }
          FUN_4192eecc(auStack_48);
        }
        goto LAB_4193946a;
      }
      if (iVar12 != 0) {
        for (iVar12 = 0; iVar12 < *(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8); iVar12 = iVar12 + 1
            ) {
          uVar3 = FUN_419351f4();
          FUN_4193bb32(auStack_48,uVar3);
          QPersistentModelIndex::parent();
          pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(iVar11 + 0x1f0));
          iVar2 = FUN_418cd874((QRect *)&local_38,pQVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_4192ec30(auStack_48), iVar2 != 0)) {
            QPersistentModelIndex::column();
            iVar2 = columnViewportPosition((int)in_r1);
            QPersistentModelIndex::column();
            iVar6 = columnViewportPosition((int)in_r1);
            QPersistentModelIndex::column();
            iVar5 = columnWidth((int)in_r1);
            iVar6 = iVar6 + iVar5;
            iVar5 = iVar6;
            if (iVar6 < iVar2) {
              iVar5 = iVar2;
              iVar2 = iVar6;
            }
            iVar6 = QPersistentModelIndex::row();
            for (; iVar7 = QPersistentModelIndex::row(), iVar6 <= iVar7; iVar6 = iVar6 + 1) {
              iVar7 = rowViewportPosition((int)in_r1);
              iVar9 = rowHeight((int)in_r1);
              local_2c = iVar7 + iVar9 + -1;
              local_38 = iVar2;
              local_34 = iVar7;
              local_30 = iVar5 + -1;
              iVar7 = QRect::intersects((QRect *)&local_78);
              if (iVar7 != 0) {
                QRegion::operator+=(aQStack_84,(QRect *)&local_38);
              }
            }
          }
          FUN_4192eecc(auStack_48);
        }
        goto LAB_4193946a;
      }
    }
    else if ((iVar12 != 0) || (iVar2 != 0)) goto LAB_41938f64;
    iVar12 = showGrid(in_r1);
    for (iVar2 = 0; iVar2 < *(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8); iVar2 = iVar2 + 1) {
      uVar3 = FUN_419351f4();
      FUN_4193bb32(auStack_80,uVar3);
      QPersistentModelIndex::parent();
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar11 + 0x1f0));
      iVar5 = FUN_418cd874(&local_38,pQVar4);
      if ((iVar5 != 0) && (iVar5 = FUN_4192ec30(auStack_80), iVar5 != 0)) {
        FUN_41936676(iVar11,auStack_80);
        QPersistentModelIndex::row();
        uVar3 = rowViewportPosition((int)in_r1);
        QPersistentModelIndex::row();
        iVar5 = rowViewportPosition((int)in_r1);
        QPersistentModelIndex::row();
        iVar6 = rowHeight((int)in_r1);
        iVar7 = QWidget::layoutDirection();
        if (iVar7 == 0) {
          QPersistentModelIndex::column();
          uVar8 = columnViewportPosition((int)in_r1);
          QPersistentModelIndex::column();
          iVar7 = columnViewportPosition((int)in_r1);
        }
        else {
          QPersistentModelIndex::column();
          uVar8 = columnViewportPosition((int)in_r1);
          QPersistentModelIndex::column();
          iVar7 = columnViewportPosition((int)in_r1);
        }
        QPersistentModelIndex::column();
        iVar9 = columnWidth((int)in_r1);
        local_5c = (iVar5 + iVar6 + -1) - iVar12;
        local_60 = (iVar9 + iVar7 + -1) - iVar12;
        local_68 = uVar8;
        local_64 = uVar3;
        iVar5 = QRect::intersects((QRect *)&local_78);
        if (iVar5 != 0) {
          QRegion::operator+=(aQStack_84,(QRect *)&local_68);
        }
        if (*(int *)(*(int *)(iVar11 + 0x2d4) + 0xc) != 0) {
          uVar3 = QPersistentModelIndex::column();
          uVar8 = QPersistentModelIndex::row();
          iVar5 = QPersistentModelIndex::column();
          iVar6 = QPersistentModelIndex::column();
          iVar7 = QPersistentModelIndex::row();
          iVar9 = QPersistentModelIndex::row();
          FUN_41938de4((QRect *)&local_38,iVar11 + 0x2d4,uVar3,uVar8,(iVar5 - iVar6) + 1,
                       (iVar7 - iVar9) + 1);
          FUN_4193c410(auStack_58,(QRect *)&local_38);
          FUN_4193bd14((QRect *)&local_38);
          for (; (local_54 == 0 && (local_50 != piStack_4c)); local_50 = local_50 + 1) {
            piVar10 = (int *)*local_50;
            local_54 = 1;
            do {
              iVar7 = *piVar10;
              iVar6 = piVar10[1];
              QPersistentModelIndex::parent();
              QPersistentModelIndex::parent();
              iVar5 = FUN_418cd874((QRect *)&local_38,auStack_48);
              if ((((iVar5 != 0) && (iVar5 = QPersistentModelIndex::row(), iVar5 <= iVar7)) &&
                  (iVar5 = QPersistentModelIndex::column(), iVar5 <= iVar6)) &&
                 ((iVar5 = QPersistentModelIndex::row(), iVar7 <= iVar5 &&
                  (iVar5 = QPersistentModelIndex::column(), iVar6 <= iVar5)))) {
                FUN_4193683c((QRect *)&local_38,iVar11,piVar10);
                iVar5 = QRect::intersects((QRect *)&local_78);
                if (iVar5 != 0) {
                  QRegion::operator+=(aQStack_84,(QRect *)&local_38);
                }
              }
              local_54 = local_54 + -1;
            } while (local_54 != 0);
            local_54 = 0;
          }
          local_54 = local_54 + 1;
          FUN_4193bd14(auStack_58);
        }
      }
      FUN_4192eecc(auStack_80);
    }
  }
  else {
LAB_41938f64:
    for (iVar12 = 0; iVar12 < *(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8); iVar12 = iVar12 + 1) {
      uVar3 = FUN_419351f4();
      FUN_4193bb32(auStack_58,uVar3);
      QPersistentModelIndex::parent();
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar11 + 0x1f0));
      iVar2 = FUN_418cd874(&local_38,pQVar4);
      if ((iVar2 != 0) && (iVar2 = FUN_4192ec30(auStack_58), iVar2 != 0)) {
        for (iVar2 = QPersistentModelIndex::row(); iVar5 = QPersistentModelIndex::row(),
            iVar2 <= iVar5; iVar2 = iVar2 + 1) {
          iVar5 = QPersistentModelIndex::column();
          for (; iVar6 = QPersistentModelIndex::column(), iVar5 <= iVar6; iVar5 = iVar5 + 1) {
            pcVar13 = *(code **)(*(int *)in_r1 + 0xe4);
            piVar10 = *(int **)(iVar11 + 0x18c);
            pcVar14 = *(code **)(*piVar10 + 0x30);
            pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                               ((QPersistentModelIndex *)(iVar11 + 0x1f0));
            (*pcVar14)(auStack_48,piVar10,iVar2,iVar5,pQVar4);
            (*pcVar13)((QRect *)&local_38);
            iVar6 = QRect::intersects((QRect *)&local_78);
            if (iVar6 != 0) {
              QRegion::operator+=(aQStack_84,(QRect *)&local_38);
            }
          }
        }
      }
      FUN_4192eecc(auStack_58);
    }
  }
LAB_4193946a:
  QRegion::QRegion((QRegion *)param_1,aQStack_84);
  QRegion::~QRegion(aQStack_84);
  return param_1;
}
