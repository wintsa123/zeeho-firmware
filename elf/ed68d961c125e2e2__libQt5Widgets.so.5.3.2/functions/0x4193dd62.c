// 功能：QTreeView：绘制 Branches。
// 名称：drawBranches
// 地址：0x4193dd62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::drawBranches(QPainter*, QRect const&, QModelIndex const&) const */

void __thiscall
QTreeView::drawBranches(QTreeView *this,QPainter *param_1,QRect *param_2,QModelIndex *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  QWidget *this_00;
  int iVar4;
  undefined4 uVar5;
  QModelIndex *pQVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint in_fpscr;
  int local_140;
  int local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_104;
  undefined4 local_100;
  int local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [16];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 auStack_ac [8];
  uint local_a4;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  char local_5c;
  uint local_58;

  iVar19 = *(int *)(this + 4);
  iVar2 = FUN_41934f44();
  iVar10 = *(int *)(iVar19 + 0x2e0);
  uVar11 = *(byte *)(iVar19 + 0x2f1) ^ 1;
  iVar12 = *(int *)(iVar19 + 0x300);
  iVar13 = *(int *)(iVar19 + 0x2e4) + iVar12 * 0x1c + *(int *)(*(int *)(iVar19 + 0x2e4) + 0xc);
  uVar20 = (uint)*(ushort *)(iVar13 + 0x18);
  if (iVar2 == 0) {
    iVar18 = *(int *)(param_2 + 8) + 1;
  }
  else {
    iVar18 = *(int *)param_2;
  }
  uVar14 = *(undefined4 *)(param_2 + 4);
  local_140 = iVar18 + iVar10 + -1;
  uVar15 = *(undefined4 *)(param_2 + 0xc);
  FUN_418cd89c(&local_fc,param_3);
  local_ec = local_fc;
  uStack_e8 = uStack_f8;
  uStack_e4 = uStack_f4;
  uStack_e0 = uStack_f0;
  FUN_418cd89c(&local_dc,&local_ec);
  (**(code **)(*(int *)this + 0x16c))(auStack_ac,this);
  uVar3 = FUN_418739be(this,0);
  uVar3 = (uVar3 ^ 1) & 0xff;
  this_00 = (QWidget *)QWidget::window((QWidget *)this);
  iVar4 = QWidget::isActiveWindow(this_00);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 0x10000;
  }
  QPainter::brushOrigin();
  iVar4 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this);
  if (iVar4 == 1) {
    uVar5 = (**(code **)(*(int *)this + 0x14c))(this);
    local_bc = 0;
    local_b8 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::setBrushOrigin((QPointF *)param_1);
  }
  if (*(char *)(iVar19 + 0x24a) != '\0') {
    if (*(int *)(iVar19 + 0x300) << 0x1f < 0) {
      local_58 = local_58 | 2;
    }
    else {
      local_58 = local_58 & 0xfffffffd;
    }
  }
  iVar4 = QAbstractItemView::selectionBehavior((QAbstractItemView *)this);
  if ((iVar4 == 1) && (local_5c != '\0')) {
    FUN_418cd89c(auStack_cc,param_3);
    QPersistentModelIndex::parent();
    iVar4 = FUN_418cd874(auStack_cc,&local_bc);
    if (iVar4 != 0) {
      iVar17 = *(int *)param_3;
      iVar4 = QPersistentModelIndex::row();
      bVar21 = iVar4 == iVar17;
      goto LAB_4193de5e;
    }
  }
  bVar21 = false;
LAB_4193de5e:
  pQVar6 = (QModelIndex *)FUN_4186e0fe(iVar19 + 0x1a0);
  iVar4 = QItemSelectionModel::isSelected(pQVar6);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 0x8000;
  }
  iVar4 = iVar18;
  if (uVar11 <= uVar20) {
    if (iVar2 == 0) {
      iVar4 = iVar18 - iVar10;
    }
    local_140 = local_140 + (iVar4 - iVar18);
    bVar1 = *(byte *)(iVar13 + 0x14);
    if ((bVar1 & 8) == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0x200000;
    }
    if ((bVar1 & 4) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0x80000;
    }
    if ((bVar1 & 1) == 0) {
      local_a4 = 0;
    }
    else {
      local_a4 = 0x40000;
    }
    local_a4 = uVar16 | uVar3 | uVar8 | local_a4;
    if ((bVar21) || (*(int *)(iVar19 + 0x328) == iVar12)) {
      local_a4 = local_a4 | 0x102000;
    }
    else {
      local_a4 = local_a4 | 0x100000;
    }
    local_9c = iVar4;
    local_98 = uVar14;
    local_94 = local_140;
    local_90 = uVar15;
    piVar7 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar7 + 0x58))(piVar7,0x17,auStack_ac,param_1,this);
  }
  do {
    uVar20 = uVar20 - 1;
    if ((int)uVar20 < (int)uVar11) {
      local_bc = VectorSignedToFloat(local_104,(byte)(in_fpscr >> 0x16) & 3);
      local_b8 = VectorSignedToFloat(local_100,(byte)(in_fpscr >> 0x16) & 3);
      QPainter::setBrushOrigin((QPointF *)param_1);
      FUN_418a7cdc(auStack_ac);
      return;
    }
    if (iVar2 == 0) {
      iVar18 = -iVar10;
    }
    else {
      iVar18 = iVar10;
    }
    iVar18 = iVar4 + iVar18;
    local_140 = local_140 + (iVar18 - iVar4);
    local_a4 = uVar3;
    local_9c = iVar18;
    local_94 = local_140;
    if (*(int *)(*(int *)(iVar19 + 0x310) + 0xc) == 0) {
      local_98 = uVar14;
      local_90 = uVar15;
      iVar4 = (**(code **)(**(int **)(iVar19 + 0x18c) + 0x3c))(*(int **)(iVar19 + 0x18c),&local_dc);
      if (local_ec < iVar4 + -1) {
LAB_4193e03e:
        local_a4 = local_a4 | 0x200000;
      }
    }
    else {
      iVar4 = *(int *)(iVar19 + 0x2e4);
      iVar17 = iVar12 + (*(uint *)(iVar13 + 0x14) >> 4);
      while( true ) {
        iVar17 = iVar17 + 1;
        local_98 = uVar14;
        local_90 = uVar15;
        if (*(int *)(iVar4 + 4) <= iVar17) break;
        iVar9 = iVar17 * 0x1c + *(int *)(iVar4 + 0xc) + iVar4;
        uVar16 = (uint)*(ushort *)(iVar9 + 0x18);
        if (uVar16 < uVar20) break;
        if (uVar16 == uVar20) goto LAB_4193e03e;
        iVar17 = iVar17 + (*(uint *)(iVar9 + 0x14) >> 4);
      }
    }
    if ((bVar21) || (*(int *)(iVar19 + 0x328) == iVar12)) {
      local_a4 = local_a4 | 0x2000;
    }
    else {
      local_a4 = local_a4 & 0xffffdfff;
    }
    piVar7 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar7 + 0x58))(piVar7,0x17,auStack_ac,param_1,this);
    local_ec = local_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    FUN_418cd89c(&local_118,&local_ec);
    local_dc = local_118;
    uStack_d8 = uStack_114;
    uStack_d4 = uStack_110;
    uStack_d0 = uStack_10c;
    iVar4 = iVar18;
  } while( true );
}
