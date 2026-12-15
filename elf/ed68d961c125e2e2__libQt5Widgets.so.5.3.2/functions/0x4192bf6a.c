// 功能：QHeaderView：调整大小 Sections。
// 名称：resizeSections
// 地址：0x4192bf6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4192bd8c) */
/* WARNING: Removing unreachable block (ram,0x4192bde4) */
/* WARNING: Removing unreachable block (ram,0x4192bf08) */
/* QHeaderView::resizeSections() */

void __thiscall QHeaderView::resizeSections(QHeaderView *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  QHeaderView *this_00;
  int iVar12;
  undefined8 uVar13;
  int local_54;
  int local_50;
  int local_4c;
  Data *local_30;
  int *local_2c [3];

  iVar10 = *(int *)(this + 4);
  iVar7 = FUN_4192ed82(iVar10);
  if (iVar7 == 0) {
    return;
  }
  this_00 = *(QHeaderView **)(iVar10 + 4);
  QBasicTimer::stop();
  FUN_419296cc(iVar10);
  if ((*(int *)(*(int *)(iVar10 + 0x338) + 4) != 0) && (*(char *)(iVar10 + 0x302) == '\0')) {
    *(undefined1 *)(iVar10 + 0x302) = 1;
    *(undefined4 *)(iVar10 + 0x2c8) = 0xffffffff;
    *(undefined4 *)(iVar10 + 0x2cc) = 0xffffffff;
    iVar7 = FUN_4192acc6(iVar10);
    if (*(char *)(iVar10 + 0x300) == '\0') {
      local_54 = -1;
    }
    else {
      local_54 = FUN_4192acc6(iVar10);
    }
    iVar12 = 0;
    iVar9 = *(int *)(*(int *)(iVar10 + 0x150) + 0x14);
    if (*(int *)(iVar10 + 0x2a4) == 1) {
      iVar11 = *(int *)(iVar9 + 0x18);
      iVar9 = *(int *)(iVar9 + 0x10);
    }
    else {
      iVar11 = *(int *)(iVar9 + 0x1c);
      iVar9 = *(int *)(iVar9 + 0x14);
    }
    iVar9 = (iVar11 - iVar9) + 1;
    iVar11 = 0;
    local_30 = (Data *)&QListData::shared_null;
    for (; iVar12 < *(int *)(*(int *)(iVar10 + 0x338) + 4); iVar12 = iVar12 + 1) {
      iVar1 = FUN_4192ed6e(iVar10,iVar12);
      if (iVar1 == 0) {
        if ((local_54 == iVar12) || (uVar2 = FUN_4192ae26(iVar10,iVar12), uVar2 == 1)) {
          local_2c[0] = (int *)FUN_4192ad86(iVar10,iVar12);
          iVar11 = iVar11 + 1;
          FUN_418dc500(&local_30,local_2c);
        }
        else {
          local_2c[0] = (int *)0x0;
          if ((uVar2 & 0xfffffffd) == 0) {
            local_2c[0] = (int *)FUN_4192ad86(iVar10);
          }
          else {
            iVar1 = logicalIndex(this_00,iVar12);
            piVar3 = (int *)FUN_4192aed2(iVar10,iVar1);
            local_2c[0] = (int *)sectionSizeHint(this_00,iVar1);
            if ((int)local_2c[0] <= (int)piVar3) {
              local_2c[0] = piVar3;
            }
            iVar1 = maximumSectionSize(this_00);
            if (iVar1 < (int)local_2c[0]) {
              local_2c[0] = (int *)maximumSectionSize(this_00);
            }
          }
          FUN_418dc500(&local_30,local_2c);
          iVar9 = iVar9 - (int)local_2c[0];
        }
      }
    }
    if (iVar11 == 0) {
      uVar13 = 0xffffffff;
    }
    else if (iVar9 < 1) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = __aeabi_idivmod(iVar9,iVar11);
      iVar9 = minimumSectionSize();
      if ((int)uVar13 < iVar9) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar9);
      }
    }
    iVar11 = (int)((ulonglong)uVar13 >> 0x20);
    iVar1 = (int)uVar13;
    iVar9 = 0;
    local_50 = 0;
    local_4c = 0;
    for (iVar12 = 0; iVar8 = *(int *)(*(int *)(iVar10 + 0x338) + 4), iVar12 < iVar8;
        iVar12 = iVar12 + 1) {
      iVar8 = FUN_4192ad86(iVar10,iVar12);
      iVar4 = FUN_4192ae26(iVar10);
      iVar5 = FUN_4192ed6e(iVar10,iVar12);
      if (iVar5 == 0) {
        if (((local_54 == iVar12) || (iVar4 == 1)) && (iVar1 != -1)) {
          if (iVar12 == iVar7) {
            iVar5 = *(int *)(iVar10 + 0x318);
            if (*(int *)(iVar10 + 0x318) < iVar1) {
              iVar5 = iVar1;
            }
          }
          else {
            iVar5 = iVar1;
          }
          if (iVar11 != 0) {
            iVar5 = iVar5 + 1;
            iVar11 = iVar11 + -1;
          }
        }
        else {
          FUN_4192f314(local_2c,&local_30);
          iVar5 = *local_2c[0];
        }
        FUN_4192f36e(&local_30);
      }
      else {
        iVar5 = 0;
      }
      if (((local_4c != iVar4) || (local_50 != iVar5)) && (iVar12 != 0)) {
        FUN_4192b6e2(iVar10,iVar9,iVar12 + -1,(iVar12 - iVar9) * local_50,local_4c);
        iVar9 = iVar12;
      }
      if (iVar5 != iVar8) {
        iVar6 = FUN_4192ed5a(iVar10,iVar12);
        sectionResized(this_00,iVar6,iVar8,iVar5);
      }
      local_50 = iVar5;
      local_4c = iVar4;
    }
    FUN_4192b6e2(iVar10,iVar9,iVar8 + -1,(iVar8 - iVar9) * local_50,local_4c);
    *(undefined1 *)(iVar10 + 0x302) = 0;
    QWidget::update(*(QWidget **)(iVar10 + 0x150));
    iVar7 = FUN_4186e0b6(local_30);
    if (iVar7 == 0) {
      QListData::dispose(local_30);
    }
  }
  return;
}
