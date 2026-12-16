// 功能：QListView：处理重绘事件。
// 名称：paintEvent
// 地址：0x41932742
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::paintEvent(QPaintEvent*) */

void __thiscall QListView::paintEvent(QListView *this,QPaintEvent *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  QModelIndex *pQVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  QPaintDevice *pQVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  uint local_178;
  int local_174;
  int local_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  QPainter aQStack_13c [4];
  int local_138;
  undefined1 auStack_134 [16];
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  QRect aQStack_114 [16];
  undefined4 local_104;
  undefined4 uStack_100;
  int local_fc;
  int iStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int iStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined1 auStack_ac [8];
  uint local_a4;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  byte local_84;
  uint local_58;

  iVar11 = *(int *)(this + 4);
  iVar3 = FUN_4186e0fe(iVar11 + 400);
  if (iVar3 != 0) {
    FUN_41924586(auStack_ac,iVar11);
    pQVar8 = *(QPaintDevice **)(iVar11 + 0x150);
    if (pQVar8 != (QPaintDevice *)0x0) {
      pQVar8 = pQVar8 + 8;
    }
    QPainter::QPainter(aQStack_13c,pQVar8);
    iVar3 = (**(code **)(*(int *)this + 0x148))(this);
    iStack_d8 = (**(code **)(*(int *)this + 0x14c))(this);
    local_e4 = iVar3 + *(int *)(param_1 + 0xc);
    local_dc = iVar3 + *(int *)(param_1 + 0x14);
    local_e0 = *(int *)(param_1 + 0x10) + iStack_d8;
    iStack_d8 = iStack_d8 + *(int *)(param_1 + 0x18);
    FUN_4193505c(&local_138,iVar11,&local_e4,0);
    QAbstractItemView::currentIndex();
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar11 + 500));
    piVar14 = *(int **)(iVar11 + 0x18c);
    local_124 = *(undefined4 *)pQVar4;
    uStack_120 = *(undefined4 *)(pQVar4 + 4);
    uStack_11c = *(undefined4 *)(pQVar4 + 8);
    uStack_118 = *(undefined4 *)(pQVar4 + 0xc);
    pQVar4 = (QModelIndex *)FUN_4186e0fe(iVar11 + 0x1a0);
    iVar3 = QWidget::hasFocus((QWidget *)this);
    if ((iVar3 == 0) && (iVar3 = QWidget::hasFocus(*(QWidget **)(iVar11 + 0x150)), iVar3 == 0)) {
      local_174 = 0;
    }
    else {
      local_174 = FUN_418cd85a(auStack_134);
    }
    uVar2 = local_a4;
    cVar1 = *(char *)(iVar11 + 0x24a);
    iVar3 = QAbstractItemView::state((QAbstractItemView *)this);
    iVar5 = flow(this);
    if (iVar5 == 1) {
      iVar5 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      FUN_41876a52(&local_e4,*(int *)(iVar5 + 0x14) + 0x10);
      iVar9 = *(int *)(*(int *)(iVar11 + 0x29c) + 0xc);
      iVar10 = *(int *)(iVar11 + 0x2a4);
      iVar5 = local_e4;
    }
    else {
      iVar5 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      FUN_41876a52(&local_e4,*(int *)(iVar5 + 0x14) + 0x10);
      iVar9 = *(int *)(*(int *)(iVar11 + 0x29c) + 0x10);
      iVar10 = *(int *)(iVar11 + 0x2a4);
      iVar5 = local_e0;
    }
    if (iVar9 < iVar5) {
      iVar9 = iVar5 + iVar10 * -2;
    }
    else {
      iVar9 = iVar9 + iVar10 * -2;
    }
    puVar6 = (uint *)FUN_4192fdf4(local_138);
    local_178 = 0;
    uVar15 = 0xfffffffe;
    for (puVar12 = (uint *)(local_138 + *(int *)(local_138 + 0xc)); puVar12 != puVar6;
        puVar12 = puVar12 + 4) {
      (**(code **)(*(int *)this + 0xe4))(&local_150,this,puVar12);
      local_9c = local_150;
      local_98 = iStack_14c;
      local_94 = iStack_148;
      local_90 = iStack_144;
      iVar5 = flow(this);
      if (iVar5 == 1) {
        iVar5 = (local_94 - local_9c) + 1;
        if (iVar9 < iVar5) {
          iVar5 = iVar9;
        }
        local_94 = local_9c + iVar5 + -1;
      }
      else {
        iVar5 = (local_90 - local_98) + 1;
        if (iVar9 < iVar5) {
          iVar5 = iVar9;
        }
        local_90 = local_98 + iVar5 + -1;
      }
      local_a4 = uVar2;
      if ((pQVar4 != (QModelIndex *)0x0) &&
         (iVar5 = QItemSelectionModel::isSelected(pQVar4), iVar5 != 0)) {
        local_a4 = local_a4 | 0x8000;
      }
      if ((uVar2 & 1) != 0) {
        iVar5 = (**(code **)(*piVar14 + 0x98))(piVar14,puVar12);
        bVar16 = -1 < iVar5 << 0x1a;
        if (bVar16) {
          local_a4 = local_a4 & 0xfffffffe;
        }
        local_84 = local_84 & 0xf0 | bVar16;
      }
      if ((local_174 != 0) && (iVar5 = FUN_418cd874(auStack_134,puVar12), iVar5 != 0)) {
        if (iVar3 == 3) {
          local_a4 = local_a4 | 0x400000;
        }
        local_a4 = local_a4 | 0x100;
      }
      iVar5 = FUN_418cd874(puVar12,&local_124);
      if (iVar5 == 0) {
        local_a4 = local_a4 & 0xffffdfff;
      }
      else {
        local_a4 = local_a4 | 0x2000;
      }
      uVar13 = uVar15;
      if (cVar1 != '\0') {
        uVar13 = *puVar12;
        uVar15 = uVar15 + 1;
        if (uVar15 != uVar13) {
          if (*(int *)(*(int *)(iVar11 + 0x2dc) + 0xc) == 0) {
            local_178 = uVar13 & 1;
          }
          else {
            for (uVar15 = uVar15 & ~((int)uVar15 >> 0x1f); (int)uVar15 < (int)uVar13;
                uVar15 = uVar15 + 1) {
              iVar5 = FUN_419353d4(iVar11,uVar15);
              if (iVar5 == 0) {
                local_178 = local_178 ^ 1;
              }
            }
          }
        }
        uVar15 = local_a4;
        if (local_178 == 0) {
          local_58 = local_58 & 0xfffffffd;
        }
        else {
          local_58 = local_58 | 2;
        }
        local_a4 = local_a4 & 0xffff7fff;
        piVar7 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar7 + 0x58))(piVar7,0x2d,auStack_ac,aQStack_13c,this);
        local_178 = local_178 ^ 1;
        local_a4 = uVar15;
      }
      piVar7 = (int *)FUN_419299d2(iVar11,puVar12);
      (**(code **)(*piVar7 + 0x30))(piVar7,aQStack_13c,auStack_ac,puVar12);
      uVar15 = uVar13;
    }
    (**(code **)(**(int **)(iVar11 + 0x29c) + 0x50))(*(int **)(iVar11 + 0x29c),aQStack_13c);
    if (*(char *)(iVar11 + 0x304) != '\0') {
      iVar3 = FUN_4188a94c(iVar11 + 0x2f4);
      if (iVar3 != 0) {
        QStyleOptionRubberBand::QStyleOptionRubberBand((QStyleOptionRubberBand *)&local_e4);
        QStyleOption::init((QStyleOption *)&local_e4,(QWidget *)this);
        local_b4 = 1;
        local_b0 = 0;
        FUN_41930adc(aQStack_114,iVar11,iVar11 + 0x2f4,0);
        iVar3 = *(int *)(*(int *)(iVar11 + 0x150) + 0x14);
        local_fc = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 0x10;
        iStack_f8 = (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 0x10;
        local_104 = 0xfffffff0;
        uStack_100 = 0xfffffff0;
        QRect::operator&((QRect *)&local_f4,aQStack_114);
        local_d4 = local_f4;
        uStack_d0 = uStack_f0;
        uStack_cc = uStack_ec;
        uStack_c8 = uStack_e8;
        QPainter::save();
        piVar14 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar14 + 0x5c))
                  (piVar14,0x1d,(QStyleOptionRubberBand *)&local_e4,aQStack_13c,0);
        QPainter::restore();
        QStyleOption::~QStyleOption((QStyleOption *)&local_e4);
      }
    }
    FUN_418cdba8(&local_138);
    QPainter::~QPainter(aQStack_13c);
    FUN_418a7cdc(auStack_ac);
  }
  return;
}
