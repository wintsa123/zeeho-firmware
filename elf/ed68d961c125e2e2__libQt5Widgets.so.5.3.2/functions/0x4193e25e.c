// 功能：QTreeView：绘制 Row。
// 名称：drawRow
// 地址：0x4193e25e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTreeView::drawRow(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
QTreeView::drawRow(QTreeView *this,QPainter *param_1,QStyleOptionViewItem *param_2,
                  QModelIndex *param_3)

{
  QTreeViewPrivate QVar1;
  QTreeViewPrivate QVar2;
  bool bVar3;
  uint uVar4;
  QModelIndex *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  QStyleOptionViewItem *pQVar17;
  QTreeViewPrivate *this_00;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  QHeaderView *this_01;
  bool bVar22;
  uint local_1d8;
  int local_1d0;
  int local_1c8;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *local_174;
  undefined4 *local_170;
  undefined1 auStack_16c [16];
  int local_15c [4];
  int local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  uint local_11c;
  int local_118;
  int local_114;
  int local_110;
  uint local_10c;
  uint uStack_108;
  int local_104;
  int iStack_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  QColor aQStack_bc [16];
  undefined1 auStack_ac [8];
  uint local_a4;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  byte local_84;
  undefined1 local_5c;
  uint local_58;
  undefined4 local_30;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_418a7b48(auStack_ac,param_2);
  iVar14 = *(int *)(this_00 + 0x25c);
  iVar15 = *(int *)(this_00 + 0x260) + *(int *)(param_2 + 0x14);
  FUN_418cd89c(auStack_16c,param_3);
  this_01 = *(QHeaderView **)(this_00 + 0x2dc);
  QAbstractItemView::currentIndex();
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(this_00 + 500));
  local_14c = *(int *)pQVar5;
  uStack_148 = *(undefined4 *)(pQVar5 + 4);
  uStack_144 = *(undefined4 *)(pQVar5 + 8);
  uStack_140 = *(undefined4 *)(pQVar5 + 0xc);
  iVar6 = FUN_41934f44(this);
  uVar18 = local_a4;
  QVar1 = this_00[0x304];
  if (QVar1 == (QTreeViewPrivate)0x0) {
    local_1c8 = *(int *)(this_00 + 0x2f8);
    local_1d0 = *(int *)(this_00 + 0x2fc);
  }
  else {
    local_1c8 = QHeaderView::visualIndex(this_01,0);
    local_1d0 = QHeaderView::visualIndex(this_01,0);
  }
  QVar2 = this_00[0x24a];
  iVar19 = *(int *)param_3;
  uVar16 = (uint)(byte)this_00[0x2f5];
  if ((local_15c[0] == iVar19) && (*(int *)(*(int *)(this_00 + 0x1b8) + 0xc) != 0)) {
    iVar7 = QApplication::focusWidget();
    for (iVar21 = 0; iVar8 = QHeaderView::count(this_01), iVar21 < iVar8; iVar21 = iVar21 + 1) {
      (**(code **)(**(int **)(this_00 + 0x18c) + 0x30))
                (&local_ec,*(int **)(this_00 + 0x18c),iVar19,iVar21,auStack_16c);
      iVar8 = QAbstractItemView::indexWidget((QModelIndex *)this);
      if (iVar8 != 0) {
        for (iVar13 = iVar7; iVar13 != 0; iVar13 = *(int *)(*(int *)(iVar13 + 4) + 8)) {
          if (iVar8 == iVar13) {
            bVar3 = true;
            goto LAB_4193e366;
          }
        }
      }
    }
  }
  bVar3 = false;
LAB_4193e366:
  iVar19 = QWidget::hasFocus((QWidget *)this);
  if (uVar16 == 0) {
    local_1d8 = uVar16;
  }
  else if (iVar19 == 0) {
    local_1d8 = 0;
  }
  else {
    local_1d8 = FUN_418cd85a(local_15c);
    if (local_1d8 != 0) {
      uVar20 = *(undefined4 *)param_3;
      iVar7 = 0;
      local_1d8 = 0;
      while( true ) {
        piVar11 = *(int **)(this_00 + 0x18c);
        if ((local_1c8 <= iVar7) || (local_1d8 != 0)) break;
        (**(code **)(*piVar11 + 0x30))(&local_ec,piVar11,uVar20,iVar7,auStack_16c);
        local_1d8 = FUN_418cd874(&local_ec,local_15c);
        iVar7 = iVar7 + 1;
      }
      (**(code **)(*piVar11 + 0x34))(&local_fc,piVar11,param_3);
      iVar7 = local_1d0;
      while ((iVar21 = QHeaderView::count(this_01), iVar7 < iVar21 && (local_1d8 == 0))) {
        (**(code **)(**(int **)(this_00 + 0x18c) + 0x30))
                  (&local_ec,*(int **)(this_00 + 0x18c),uVar20,iVar7,&local_fc);
        iVar7 = iVar7 + 1;
        local_1d8 = FUN_418cd874(&local_ec,local_15c);
      }
    }
  }
  bVar22 = -1 < *(int *)(this_00 + 0x1b4) << 0x1f;
  if (bVar22) {
    pQVar17 = param_2;
  }
  else {
    pQVar17 = (QStyleOptionViewItem *)0x1;
  }
  if (bVar22) {
    pQVar17 = (QStyleOptionViewItem *)(uint)(byte)pQVar17[0x50];
  }
  local_5c = SUB41(pQVar17,0);
  iVar21 = (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x14)) + 1;
  local_13c = 0xffffffff;
  uStack_138 = 0xffffffff;
  uStack_134 = 0;
  uStack_130 = 0;
  iVar7 = QAbstractItemView::selectionBehavior((QAbstractItemView *)this);
  if (iVar7 == 1) {
    FUN_418cd89c(&local_fc,param_3);
    FUN_418cd89c(&local_ec,&local_14c);
    iVar7 = FUN_418cd874(&local_fc,&local_ec);
    if (iVar7 != 0) {
      bVar22 = *(int *)param_3 == local_14c;
      goto LAB_4193e456;
    }
  }
  bVar22 = false;
LAB_4193e456:
  local_174 = &QArrayData::shared_null;
  local_170 = local_174;
  QTreeViewPrivate::calcLogicalIndices
            (this_00,(QVector *)&local_174,(QVector *)&local_170,local_1c8,local_1d0);
  iVar7 = iVar15 + iVar21 + -1;
  for (local_1c8 = 0; local_1c8 < (int)local_174[1]; local_1c8 = local_1c8 + 1) {
    iVar13 = *(int *)((int)local_174 + local_174[3] + local_1c8 * 4);
    iVar8 = columnViewportPosition((int)this);
    iVar8 = iVar8 + iVar14;
    local_1d0 = QHeaderView::sectionSize(this_01,iVar13);
    if (QVar1 != (QTreeViewPrivate)0x0) {
      iVar9 = QHeaderView::count(this_01);
      iVar9 = QHeaderView::logicalIndex(this_01,iVar9 + -1);
      if (iVar6 == 0) {
        iVar10 = columnViewportPosition((int)this);
        iVar9 = QHeaderView::sectionSize(this_01,iVar9);
        local_1d0 = (iVar10 + iVar9) - iVar8;
      }
      else {
        iVar9 = columnViewportPosition((int)this);
        local_1d0 = local_1d0 + (iVar8 - iVar9);
        iVar8 = columnViewportPosition((int)this);
      }
    }
    (**(code **)(**(int **)(this_00 + 0x18c) + 0x30))
              (&local_188,*(int **)(this_00 + 0x18c),*(undefined4 *)param_3,iVar13,auStack_16c);
    local_13c = local_188;
    uStack_138 = uStack_184;
    uStack_134 = uStack_180;
    uStack_130 = uStack_17c;
    iVar9 = FUN_418cd85a(&local_13c);
    if (iVar9 != 0) {
      local_30 = *(undefined4 *)((int)local_170 + local_170[3] + local_1c8 * 4);
      local_a4 = uVar18;
      if (bVar3) {
        local_a4 = uVar18 | 0x10000;
      }
      pQVar5 = (QModelIndex *)FUN_4186e0fe(this_00 + 0x1a0);
      iVar9 = QItemSelectionModel::isSelected(pQVar5);
      if (iVar9 != 0) {
        local_a4 = local_a4 | 0x8000;
      }
      if (iVar19 != 0) {
        iVar9 = FUN_418cd874(local_15c,&local_13c);
        if (iVar9 != 0) {
          if (uVar16 == 0) {
            local_a4 = local_a4 | 0x100;
          }
          else {
            local_1d8 = uVar16;
          }
        }
      }
      if (((!bVar22) && (iVar9 = FUN_418cd874(&local_13c,&local_14c), iVar9 == 0)) ||
         ((param_2[0x50] == (QStyleOptionViewItem)0x0 && (*(int *)(this_00 + 0x328) != -1)))) {
        local_a4 = local_a4 & 0xffffdfff;
      }
      else {
        local_a4 = local_a4 | 0x2000;
      }
      if ((uVar18 & 1) != 0) {
        iVar9 = (**(code **)(**(int **)(this_00 + 0x18c) + 0x98))
                          (*(int **)(this_00 + 0x18c),&local_13c);
        if (iVar9 << 0x1a < 0) {
          if ((local_a4 & 0x10000) == 0) {
            bVar12 = 2;
          }
          else {
            bVar12 = 0;
          }
        }
        else {
          bVar12 = 1;
          local_a4 = local_a4 & 0xfffffffe;
        }
        local_84 = local_84 & 0xf0 | bVar12;
      }
      if (QVar2 != (QTreeViewPrivate)0x0) {
        if (*(int *)(this_00 + 0x300) << 0x1f < 0) {
          local_58 = local_58 | 2;
        }
        else {
          local_58 = local_58 & 0xfffffffd;
        }
      }
      iVar9 = QTreeViewPrivate::logicalIndexForTree(this_00);
      uVar4 = local_a4;
      if (iVar13 == iVar9) {
        iVar13 = QTreeViewPrivate::indentationForItem(this_00,*(int *)(this_00 + 0x300));
        if (iVar6 == 0) {
          local_fc = iVar8;
        }
        else {
          local_fc = (local_1d0 + iVar8) - iVar13;
        }
        local_f4 = local_fc + iVar13 + -1;
        iVar9 = local_f4 - local_fc;
        local_f8 = iVar15;
        local_f0 = iVar7;
        if (local_1d0 <= iVar9) {
          QPainter::save();
          local_e4 = (local_1d0 + iVar8) - 1;
          local_ec = iVar8;
          local_e8 = iVar15;
          local_e0 = iVar7;
          QPainter::setClipRect(param_1,&local_ec,1);
        }
        local_9c = local_fc;
        local_98 = local_f8;
        local_94 = local_f4;
        local_90 = local_f0;
        piVar11 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar11 + 0x58))(piVar11,0x2d,auStack_ac,param_1,this);
        uVar4 = local_a4;
        local_a4 = local_a4 & 0xffff7fff;
        if (iVar6 == 0) {
          iVar8 = iVar8 + iVar13;
        }
        local_94 = iVar8 + (local_1d0 - iVar13) + -1;
        local_9c = iVar8;
        local_98 = iVar15;
        local_90 = iVar7;
        piVar11 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar11 + 0x58))(piVar11,0x2d,auStack_ac,param_1,this);
        local_a4 = uVar4;
        if (*(int *)(this_00 + 0x2e0) != 0) {
          (**(code **)(*(int *)this + 0x174))(this,param_1,&local_fc,param_3);
        }
        if (local_1d0 <= iVar9) {
          QPainter::restore();
        }
      }
      else {
        local_a4 = local_a4 & 0xffff7fff;
        local_94 = local_1d0 + iVar8 + -1;
        local_9c = iVar8;
        local_98 = iVar15;
        local_90 = iVar7;
        piVar11 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar11 + 0x58))(piVar11,0x2d,auStack_ac,param_1,this);
        local_a4 = uVar4;
      }
      piVar11 = (int *)FUN_419299d2(this_00,&local_13c);
      (**(code **)(*piVar11 + 0x30))(piVar11,param_1,auStack_ac,&local_13c);
    }
  }
  if (local_1d8 != 0) {
    QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_ec);
    QStyleOption::operator=((QStyleOption *)&local_ec,(QStyleOption *)param_2);
    local_e4 = local_e4 | 0x800000;
    uVar18 = *(uint *)(param_2 + 8);
    pQVar5 = (QModelIndex *)FUN_4186e0fe(this_00 + 0x1a0);
    iVar6 = QItemSelectionModel::isSelected(pQVar5);
    if (iVar6 == 0) {
      uVar20 = 10;
    }
    else {
      uVar20 = 0xc;
    }
    piVar11 = (int *)QPalette::brush(param_2 + 0x24,~uVar18 & 1,uVar20);
    QColor::operator=(aQStack_bc,(QColor *)(*piVar11 + 8));
    if (param_2[0x50] == (QStyleOptionViewItem)0x0) {
      iVar6 = QHeaderView::sectionPosition((int)this_01);
      iVar14 = QTreeViewPrivate::indentationForItem(this_00,*(int *)(this_00 + 0x300));
      iVar6 = iVar6 + iVar14;
    }
    else {
      iVar6 = 0;
    }
    iVar14 = QHeaderView::offset(this_01);
    iVar19 = QHeaderView::length(this_01);
    iVar7 = iVar21 + iVar15 + -1;
    local_124 = (iVar19 - iVar14) + -1;
    local_12c = iVar6 - iVar14;
    local_128 = iVar15;
    local_120 = iVar7;
    QWidget::style((QWidget *)this);
    uVar20 = QWidget::layoutDirection();
    iVar6 = *(int *)(*(int *)(this_00 + 0x150) + 0x14);
    local_104 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
    local_10c = 0;
    uStack_108 = 0;
    iStack_100 = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
    QStyle::visualRect((QStyle *)&local_fc,uVar20,&local_10c,&local_12c);
    local_dc = local_fc;
    iStack_d8 = local_f8;
    iStack_d4 = local_f4;
    iStack_d0 = local_f0;
    piVar11 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar11 + 0x58))(piVar11,3,(QStyleOption *)&local_ec,param_1,0);
    if ((((uVar16 != 0) && (uVar18 = (uint)(byte)param_2[0x50], uVar18 == 0)) &&
        (iVar6 = QHeaderView::sectionsMoved(this_01), iVar6 != 0)) &&
       (iVar6 = QHeaderView::visualIndex(this_01,0), iVar6 != 0)) {
      local_114 = QHeaderView::sectionPosition((int)this_01);
      local_114 = local_114 + -1;
      local_11c = uVar18;
      local_118 = iVar15;
      local_110 = iVar7;
      QWidget::style((QWidget *)this);
      uVar20 = QWidget::layoutDirection();
      iVar6 = *(int *)(*(int *)(this_00 + 0x150) + 0x14);
      local_104 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
      iStack_100 = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
      local_10c = uVar18;
      uStack_108 = uVar18;
      QStyle::visualRect((QStyle *)&local_fc,uVar20,&local_10c,&local_11c);
      local_dc = local_fc;
      iStack_d8 = local_f8;
      iStack_d4 = local_f4;
      iStack_d0 = local_f0;
      piVar11 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar11 + 0x58))(piVar11,3,(QStyleOption *)&local_ec,param_1,0);
    }
    QStyleOption::~QStyleOption((QStyleOption *)&local_ec);
  }
  FUN_41942c1c(&local_170);
  FUN_4187c7ce(&local_174);
  FUN_418a7cdc(auStack_ac);
  return;
}
