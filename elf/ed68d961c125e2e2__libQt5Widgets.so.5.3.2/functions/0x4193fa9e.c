// 功能：QTreeView：绘制 Tree。
// 名称：drawTree
// 地址：0x4193fa9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::drawTree(QPainter*, QRegion const&) const */

void QTreeView::drawTree(QPainter *param_1,QRegion *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  QArrayData *pQVar9;
  undefined4 uVar10;
  QTreeViewPrivate *this;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d8;
  int local_d4;
  QArrayData *local_d0;
  undefined4 *local_cc;
  int local_c8;
  QPoint aQStack_c4 [8];
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  QStyleOptionViewItem aQStack_ac [8];
  uint local_a4;
  undefined4 local_9c;
  int iStack_98;
  int local_94;
  int local_90;

  this = *(QTreeViewPrivate **)(param_1 + 4);
  FUN_41942cd4(&local_d8,this + 0x2e4);
  FUN_41924586(aQStack_ac,this);
  uVar2 = local_a4;
  *(undefined4 *)(this + 0x300) = 0;
  if (((*(int *)(local_d8 + 4) != 0) &&
      (iVar3 = QHeaderView::count(*(QHeaderView **)(this + 0x2dc)), iVar3 != 0)) &&
     (iVar3 = FUN_4186e0fe(this + 400), iVar3 != 0)) {
    local_d4 = 0;
    iVar3 = QTreeViewPrivate::firstVisibleItem(this,&local_d4);
    if (-1 < iVar3) {
      iVar15 = *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x18) -
               *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x10);
      QCursor::pos();
      QWidget::mapFromGlobal(aQStack_c4);
      uVar4 = QTreeViewPrivate::itemDecorationAt(this,aQStack_c4);
      *(undefined4 *)(this + 0x328) = uVar4;
      QRegion::rects();
      local_cc = &QArrayData::shared_null;
      iVar13 = *(int *)(local_d0 + 4);
      pcVar11 = (code *)&local_bc;
      for (iVar14 = 0; iVar14 < *(int *)(local_d0 + 4); iVar14 = iVar14 + 1) {
        if (iVar13 < 2) {
          pcVar11 = (code *)&local_bc;
        }
        pQVar9 = local_d0 + *(int *)(local_d0 + 0xc) + iVar14 * 0x10;
        if (iVar13 < 2) {
          uVar4 = *(undefined4 *)(pQVar9 + 4);
          uVar7 = *(undefined4 *)(pQVar9 + 8);
          uVar10 = *(undefined4 *)(pQVar9 + 0xc);
          *(undefined4 *)pcVar11 = *(undefined4 *)pQVar9;
          *(undefined4 *)(pcVar11 + 4) = uVar4;
          *(undefined4 *)(pcVar11 + 8) = uVar7;
          *(undefined4 *)(pcVar11 + 0xc) = uVar10;
        }
        else {
          local_b8 = *(int *)(pQVar9 + 4);
          local_b0 = *(int *)(pQVar9 + 0xc);
          local_bc = 0;
          local_b4 = iVar15;
        }
        QTreeViewPrivate::startAndEndColumns((QRect *)&local_e0);
        *(undefined4 *)(this + 0x2f8) = local_e0;
        *(undefined4 *)(this + 0x2fc) = uStack_dc;
        iVar12 = local_d4;
        for (local_c8 = iVar3; local_c8 < *(int *)(local_d8 + 4); local_c8 = local_c8 + 1) {
          iVar5 = QTreeViewPrivate::itemHeight(this,local_c8);
          if (local_b8 < iVar5 + iVar12) break;
          iVar12 = iVar5 + iVar12;
        }
        for (; local_c8 < *(int *)(local_d8 + 4); local_c8 = local_c8 + 1) {
          if (local_b0 < iVar12) goto LAB_4193fbee;
          iVar5 = QTreeViewPrivate::itemHeight(this,local_c8);
          local_9c = 0;
          local_90 = iVar12 + iVar5 + -1;
          bVar1 = *(byte *)(local_d8 + local_c8 * 0x1c + *(int *)(local_d8 + 0xc) + 0x14);
          *(int *)(this + 0x300) = local_c8;
          if ((bVar1 & 1) == 0) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0x40000;
          }
          if ((bVar1 & 4) == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0x80000;
          }
          this[0x304] = SUB41((bVar1 & 3) >> 1,0);
          if ((bVar1 & 8) == 0) {
            local_a4 = 0;
          }
          else {
            local_a4 = 0x200000;
          }
          local_a4 = local_a4 | uVar6 | uVar16 | uVar2;
          iStack_98 = iVar12;
          local_94 = iVar15;
          if (iVar13 < 2) {
LAB_4193fca2:
            pcVar11 = *(code **)(*(int *)param_1 + 0x170);
            (*pcVar11)(param_1,param_2,aQStack_ac);
            if (1 < iVar13) {
              FUN_419352fc(&local_cc,&local_c8);
            }
          }
          else {
            pcVar11 = (code *)local_cc[1];
            piVar8 = (int *)((int)local_cc + local_cc[3] + (int)pcVar11 * 4);
            do {
              if ((int *)((int)local_cc + local_cc[3]) == piVar8) goto LAB_4193fca2;
              piVar8 = piVar8 + -1;
            } while (local_c8 != *piVar8);
          }
          iVar12 = iVar12 + iVar5;
        }
        if (iVar12 <= local_b0) {
          *(int *)(this + 0x300) = local_c8;
          QTreeViewPrivate::paintAlternatingRowColors
                    (this,(QPainter *)param_2,aQStack_ac,iVar12,local_b0);
        }
LAB_4193fbee:
      }
      FUN_4187c7ce(&local_cc);
      iVar3 = FUN_4186e0b6(local_d0);
      if (iVar3 == 0) {
        QArrayData::deallocate(local_d0,0x10,4);
      }
      FUN_418a7cdc(aQStack_ac);
      goto LAB_4193fb00;
    }
  }
  QRegion::boundingRect();
  QTreeViewPrivate::paintAlternatingRowColors(this,(QPainter *)param_2,aQStack_ac,0,local_b0 + 1);
  FUN_418a7cdc(aQStack_ac);
LAB_4193fb00:
  FUN_41942bec(&local_d8);
  return;
}
