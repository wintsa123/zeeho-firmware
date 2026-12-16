// 功能：QTableView：处理重绘事件。
// 名称：paintEvent
// 地址：0x419397b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::paintEvent(QPaintEvent*) */

void __thiscall QTableView::paintEvent(QTableView *this,QPaintEvent *param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  QModelIndex *pQVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  QPen *pQVar16;
  QPaintDevice *pQVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  QHeaderView *this_00;
  QHeaderView *this_01;
  code *pcVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  bool bVar28;
  int local_160;
  int local_15c;
  int local_158;
  int local_150;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  uint local_130;
  int local_128;
  QPen aQStack_e4 [4];
  QPainter aQStack_e0 [4];
  QRegion aQStack_dc [4];
  QArrayData *local_d8;
  QArrayData *local_d4;
  QPen aQStack_d0 [4];
  QColor aQStack_cc [16];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined1 auStack_ac [16];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  uint local_58;

  iVar27 = *(int *)(this + 4);
  FUN_41924586(auStack_ac,iVar27);
  iVar20 = *(int *)(iVar27 + 0x25c);
  iVar21 = *(int *)(iVar27 + 0x260);
  uVar22 = (uint)*(byte *)(iVar27 + 0x29c);
  piVar2 = (int *)QWidget::style((QWidget *)this);
  uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x22,auStack_ac,this,0);
  QColor::QColor(aQStack_cc,uVar3);
  QBrush::QBrush((QBrush *)&local_bc,aQStack_cc,1);
  QPen::QPen((QPen *)0x0,aQStack_e4,(QBrush *)&local_bc,*(undefined4 *)(iVar27 + 0x2a0),0x10,0x40);
  QBrush::~QBrush((QBrush *)&local_bc);
  bVar1 = *(byte *)(iVar27 + 0x24a);
  this_01 = *(QHeaderView **)(iVar27 + 700);
  this_00 = *(QHeaderView **)(iVar27 + 0x2c0);
  uVar3 = FUN_41934f44(this);
  pQVar17 = *(QPaintDevice **)(iVar27 + 0x150);
  if (pQVar17 != (QPaintDevice *)0x0) {
    pQVar17 = pQVar17 + 8;
  }
  QPainter::QPainter(aQStack_e0,pQVar17);
  iVar4 = QHeaderView::count(this_01);
  if (((iVar4 == 0) || (iVar4 = QHeaderView::count(this_00), iVar4 == 0)) ||
     (iVar4 = FUN_4186e0fe(iVar27 + 400), iVar4 == 0)) {
    QPainter::~QPainter(aQStack_e0);
    QPen::~QPen(aQStack_e4);
  }
  else {
    iVar4 = QHeaderView::length(this_01);
    iVar5 = QHeaderView::offset(this_01);
    iVar23 = (iVar4 - iVar5) - ((uVar3 ^ 1) & 0xff);
    iVar4 = QHeaderView::length(this_00);
    iVar5 = QHeaderView::offset(this_00);
    iVar5 = (iVar4 - iVar5) + -1;
    QRegion::translated((int)aQStack_dc,(int)(param_1 + 0x1c));
    QRegion::rects();
    uVar6 = QHeaderView::visualIndexAt(this_00,0);
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    iVar4 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this_00);
    iVar4 = QHeaderView::visualIndexAt
                      (this_00,(*(int *)(*(int *)(iVar4 + 0x14) + 0x1c) -
                               *(int *)(*(int *)(iVar4 + 0x14) + 0x14)) + 1);
    if (iVar4 == -1) {
      piVar2 = *(int **)(iVar27 + 0x18c);
      pcVar24 = *(code **)(*piVar2 + 0x3c);
      pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar27 + 0x1f0));
      iVar4 = (*pcVar24)(piVar2,pQVar7);
      iVar4 = iVar4 + -1;
    }
    local_158 = QHeaderView::visualIndexAt(this_01,0);
    iVar8 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this_01);
    iVar9 = QHeaderView::visualIndexAt
                      (this_01,(*(int *)(*(int *)(iVar8 + 0x14) + 0x18) -
                               *(int *)(*(int *)(iVar8 + 0x14) + 0x10)) + 1);
    iVar8 = iVar9;
    if (uVar3 != 0) {
      iVar8 = local_158;
      local_158 = iVar9;
    }
    if (local_158 == -1) {
      local_158 = 0;
    }
    if (iVar8 == -1) {
      iVar8 = QHeaderView::count(this_01);
      iVar8 = iVar8 + -1;
    }
    iVar18 = (iVar8 - local_158) + 1;
    iVar9 = (iVar4 - uVar6) + 1;
    QBitArray::QBitArray((QBitArray *)&local_d4,(iVar8 - local_158) * iVar9 + iVar9,false);
    if (*(int *)(*(int *)(iVar27 + 0x2d4) + 0xc) != 0) {
      FUN_4193947c(iVar27,aQStack_dc,aQStack_e0,auStack_ac,(QBitArray *)&local_d4,uVar6,iVar4,
                   local_158,iVar8);
    }
    for (local_140 = 0; local_140 < *(int *)(local_d8 + 4); local_140 = local_140 + 1) {
      iVar8 = *(int *)(local_d8 + 0xc) + local_140 * 0x10;
      local_148 = *(int *)(local_d8 + iVar8);
      iVar9 = *(int *)(local_d8 + iVar8 + 4);
      local_144 = *(int *)(local_d8 + iVar8 + 8);
      iVar4 = *(int *)(local_d8 + iVar8 + 0xc);
      if (iVar5 <= *(int *)(local_d8 + iVar8 + 0xc)) {
        iVar4 = iVar5;
      }
      if (uVar3 == 0) {
        if (iVar23 <= local_144) {
          local_144 = iVar23;
        }
      }
      else {
        iVar8 = *(int *)(*(int *)(iVar27 + 0x150) + 0x14);
        iVar8 = ((*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10)) + 1) - iVar23;
        if (local_148 < iVar8) {
          local_148 = iVar8;
        }
      }
      iVar8 = QHeaderView::visualIndexAt(this_01,local_148);
      local_150 = QHeaderView::visualIndexAt(this_01,local_144);
      local_160 = iVar8;
      if (uVar3 != 0) {
        local_160 = local_150;
        local_150 = iVar8;
      }
      if (local_160 == -1) {
        local_160 = 0;
      }
      if (local_150 == -1) {
        local_150 = QHeaderView::count(this_01);
        local_150 = local_150 + -1;
      }
      local_15c = QHeaderView::visualIndexAt(this_00,iVar4);
      if (local_15c == -1) {
        local_15c = QHeaderView::count(this_00);
        local_15c = local_15c + -1;
      }
      if ((bVar1 == 0) || (iVar8 = QHeaderView::sectionsHidden(this_00), iVar8 == 0)) {
        uVar10 = QHeaderView::visualIndexAt(this_00,iVar9);
        bVar19 = 0;
        if (((uVar10 & 1) == 0) || (bVar19 = bVar1, uVar10 != 0xffffffff)) goto LAB_41939a58;
      }
      else {
        uVar25 = 0;
        uVar26 = QHeaderView::offset(this_00);
        uVar10 = 0;
        QHeaderView::logicalIndex(this_00,0);
        bVar19 = 0;
        while( true ) {
          iVar8 = QHeaderView::sectionSize(this_00,uVar10);
          uVar25 = uVar25 + iVar8;
          if ((uVar26 < uVar25) || (local_15c <= (int)uVar10)) break;
          iVar8 = QHeaderView::logicalIndex(this_00,uVar10);
          iVar8 = QHeaderView::isSectionHidden(this_00,iVar8);
          if (iVar8 == 0) {
            bVar19 = bVar19 ^ 1;
          }
          uVar10 = uVar10 + 1;
        }
LAB_41939a58:
        if ((int)uVar10 <= local_15c) {
          local_128 = iVar18 * (uVar10 - uVar6);
          local_130 = uVar10;
          do {
            iVar8 = QHeaderView::logicalIndex(this_00,local_130);
            iVar11 = QHeaderView::isSectionHidden(this_00,iVar8);
            if (iVar11 == 0) {
              iVar11 = rowViewportPosition((int)this);
              iVar11 = iVar21 + iVar11;
              iVar12 = rowHeight((int)this);
              uVar26 = (local_160 - local_158) + local_128;
              for (local_13c = local_160; local_13c <= local_150; local_13c = local_13c + 1) {
                if (((-1 < (int)uVar26) &&
                    ((int)uVar26 <
                     (int)(*(int *)(local_d4 + 4) * 8 -
                          (uint)(byte)local_d4[*(int *)(local_d4 + 0xc)]))) &&
                   (-1 < ((int)(uint)(byte)local_d4[((int)uVar26 >> 3) + *(int *)(local_d4 + 0xc) +
                                                    1] >> (uVar26 & 7)) << 0x1f)) {
                  QBitArray::setBit((QBitArray *)&local_d4,uVar26);
                  iVar13 = QHeaderView::logicalIndex(this_01,local_13c);
                  iVar14 = QHeaderView::isSectionHidden(this_01,iVar13);
                  if (iVar14 == 0) {
                    iVar14 = columnViewportPosition((int)this);
                    iVar15 = columnWidth((int)this);
                    piVar2 = *(int **)(iVar27 + 0x18c);
                    pcVar24 = *(code **)(*piVar2 + 0x30);
                    pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                                       ((QPersistentModelIndex *)(iVar27 + 0x1f0));
                    (*pcVar24)(&local_bc,piVar2,iVar8,iVar13,pQVar7);
                    iVar13 = FUN_418cd85a(&local_bc);
                    if (iVar13 != 0) {
                      if (uVar22 == 0) {
                        uVar25 = 0;
                      }
                      else {
                        uVar25 = uVar3;
                      }
                      local_9c = uVar25 + iVar14 + iVar20;
                      local_94 = (iVar15 - uVar22) + local_9c + -1;
                      if (bVar1 != 0) {
                        if (bVar19 == 0) {
                          local_58 = local_58 & 0xfffffffd;
                        }
                        else {
                          local_58 = local_58 | 2;
                        }
                      }
                      local_98 = iVar11;
                      local_90 = (iVar12 - uVar22) + iVar11 + -1;
                      FUN_419381dc(iVar27,aQStack_e0,auStack_ac,&local_bc);
                    }
                  }
                }
                uVar26 = uVar26 + 1;
              }
              bVar28 = bVar19 != 0;
              bVar19 = bVar1;
              if (bVar28) {
                bVar19 = 0;
              }
            }
            local_130 = local_130 + 1;
            local_128 = local_128 + iVar18;
          } while ((int)local_130 <= local_15c);
          if (uVar22 != 0) {
            while( true ) {
              iVar8 = QHeaderView::logicalIndex(this_00,local_15c);
              iVar8 = QHeaderView::isSectionHidden(this_00,iVar8);
              if (iVar8 == 0) break;
              local_15c = local_15c + -1;
            }
            pQVar16 = (QPen *)QPainter::pen();
            QPen::QPen(aQStack_d0,pQVar16);
            QPainter::setPen((QPen *)aQStack_e0);
            for (; (int)uVar10 <= local_15c; uVar10 = uVar10 + 1) {
              iVar8 = QHeaderView::logicalIndex(this_00,uVar10);
              iVar8 = QHeaderView::isSectionHidden(this_00,iVar8);
              if (iVar8 == 0) {
                iVar8 = rowViewportPosition((int)this);
                iVar11 = rowHeight((int)this);
                local_b8 = iVar11 + -1 + iVar21 + iVar8;
                local_bc = local_148;
                local_b4 = local_144;
                local_b0 = local_b8;
                QPainter::drawLines((QLine *)aQStack_e0,(int)&local_bc);
              }
            }
            for (; local_160 <= local_150; local_160 = local_160 + 1) {
              iVar8 = QHeaderView::logicalIndex(this_01,local_160);
              iVar8 = QHeaderView::isSectionHidden(this_01,iVar8);
              if (iVar8 == 0) {
                iVar8 = columnViewportPosition((int)this);
                iVar8 = iVar20 + iVar8;
                if (uVar3 == 0) {
                  iVar11 = columnWidth((int)this);
                  iVar8 = iVar8 + iVar11 + -1;
                }
                local_bc = iVar8;
                local_b8 = iVar9;
                local_b4 = iVar8;
                local_b0 = iVar4;
                QPainter::drawLines((QLine *)aQStack_e0,(int)&local_bc);
              }
            }
            iVar8 = FUN_4188ab80(this_01);
            if ((iVar8 != 0) &&
               (iVar8 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this), iVar8 == 0
               )) {
              local_bc = local_148;
              local_b4 = local_144;
              local_b8 = iVar8;
              local_b0 = iVar8;
              QPainter::drawLines((QLine *)aQStack_e0,(int)&local_bc);
            }
            iVar8 = FUN_4188ab80(this_00);
            if ((iVar8 != 0) &&
               (iVar8 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)this),
               iVar8 == 0)) {
              local_bc = iVar8;
              local_b8 = iVar9;
              local_b4 = iVar8;
              local_b0 = iVar4;
              QPainter::drawLines((QLine *)aQStack_e0,(int)&local_bc);
            }
            QPainter::setPen((QPen *)aQStack_e0);
            QPen::~QPen(aQStack_d0);
          }
        }
      }
    }
    FUN_4193bb96(iVar27,aQStack_e0);
    iVar20 = FUN_4186e0b6(local_d4);
    if (iVar20 == 0) {
      QArrayData::deallocate(local_d4,1,4);
    }
    iVar20 = FUN_4186e0b6(local_d8);
    if (iVar20 == 0) {
      QArrayData::deallocate(local_d8,0x10,4);
    }
    QRegion::~QRegion(aQStack_dc);
    QPainter::~QPainter(aQStack_e0);
    QPen::~QPen(aQStack_e4);
  }
  FUN_418a7cdc(auStack_ac);
  return;
}
