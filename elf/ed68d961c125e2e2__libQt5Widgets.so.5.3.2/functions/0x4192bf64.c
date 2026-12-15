// 功能：QHeaderView：调整大小 Sections。
// 名称：resizeSections
// 地址：0x4192bf64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4192bdb0) */
/* WARNING: Removing unreachable block (ram,0x4192bdb6) */
/* WARNING: Removing unreachable block (ram,0x4192bd40) */
/* WARNING: Removing unreachable block (ram,0x4192be7e) */
/* WARNING: Removing unreachable block (ram,0x4192be84) */
/* QHeaderView::resizeSections(QHeaderView::ResizeMode) */

void __thiscall QHeaderView::resizeSections(QHeaderView *this,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QHeaderView *this_00;
  int iVar11;
  undefined8 uVar12;
  int iStack_50;
  int iStack_4c;
  Data *pDStack_30;
  int *apiStack_2c [2];

  iVar7 = *(int *)(this + 4);
  this_00 = *(QHeaderView **)(iVar7 + 4);
  QBasicTimer::stop();
  FUN_419296cc(iVar7);
  if ((*(int *)(*(int *)(iVar7 + 0x338) + 4) != 0) && (*(char *)(iVar7 + 0x302) == '\0')) {
    *(undefined1 *)(iVar7 + 0x302) = 1;
    *(undefined4 *)(iVar7 + 0x2c8) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x2cc) = 0xffffffff;
    iVar1 = FUN_4192acc6(iVar7);
    iVar11 = 0;
    iVar9 = *(int *)(*(int *)(iVar7 + 0x150) + 0x14);
    if (*(int *)(iVar7 + 0x2a4) == 1) {
      iVar10 = *(int *)(iVar9 + 0x18);
      iVar9 = *(int *)(iVar9 + 0x10);
    }
    else {
      iVar10 = *(int *)(iVar9 + 0x1c);
      iVar9 = *(int *)(iVar9 + 0x14);
    }
    iVar9 = (iVar10 - iVar9) + 1;
    iVar10 = 0;
    pDStack_30 = (Data *)&QListData::shared_null;
    for (; iVar11 < *(int *)(*(int *)(iVar7 + 0x338) + 4); iVar11 = iVar11 + 1) {
      iVar2 = FUN_4192ed6e(iVar7,iVar11);
      if (iVar2 == 0) {
        if ((iVar11 == -1) || (param_2 == 1)) {
          apiStack_2c[0] = (int *)FUN_4192ad86(iVar7,iVar11);
          iVar10 = iVar10 + 1;
          FUN_418dc500(&pDStack_30,apiStack_2c);
        }
        else {
          apiStack_2c[0] = (int *)0x0;
          if ((param_2 & 0xfffffffd) == 0) {
            apiStack_2c[0] = (int *)FUN_4192ad86(iVar7);
          }
          else {
            iVar2 = logicalIndex(this_00,iVar11);
            piVar3 = (int *)FUN_4192aed2(iVar7,iVar2);
            apiStack_2c[0] = (int *)sectionSizeHint(this_00,iVar2);
            if ((int)apiStack_2c[0] <= (int)piVar3) {
              apiStack_2c[0] = piVar3;
            }
            iVar2 = maximumSectionSize(this_00);
            if (iVar2 < (int)apiStack_2c[0]) {
              apiStack_2c[0] = (int *)maximumSectionSize(this_00);
            }
          }
          FUN_418dc500(&pDStack_30,apiStack_2c);
          iVar9 = iVar9 - (int)apiStack_2c[0];
        }
      }
    }
    if (iVar10 == 0) {
      uVar12 = 0xffffffff;
    }
    else if (iVar9 < 1) {
      uVar12 = 0xffffffff;
    }
    else {
      uVar12 = __aeabi_idivmod(iVar9,iVar10);
      iVar9 = minimumSectionSize();
      if ((int)uVar12 < iVar9) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),iVar9);
      }
    }
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    iVar2 = (int)uVar12;
    iVar9 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    for (iVar11 = 0; iVar8 = *(int *)(*(int *)(iVar7 + 0x338) + 4), iVar11 < iVar8;
        iVar11 = iVar11 + 1) {
      iVar8 = FUN_4192ad86(iVar7,iVar11);
      iVar4 = FUN_4192ae26(iVar7);
      iVar5 = FUN_4192ed6e(iVar7,iVar11);
      if (iVar5 == 0) {
        if ((param_2 == 1) && (iVar2 != -1)) {
          if (iVar11 == iVar1) {
            iVar5 = *(int *)(iVar7 + 0x318);
            if (*(int *)(iVar7 + 0x318) < iVar2) {
              iVar5 = iVar2;
            }
          }
          else {
            iVar5 = iVar2;
          }
          if (iVar10 != 0) {
            iVar5 = iVar5 + 1;
            iVar10 = iVar10 + -1;
          }
        }
        else {
          FUN_4192f314(apiStack_2c,&pDStack_30);
          iVar5 = *apiStack_2c[0];
        }
        FUN_4192f36e(&pDStack_30);
      }
      else {
        iVar5 = 0;
      }
      if (((iStack_4c != iVar4) || (iStack_50 != iVar5)) && (iVar11 != 0)) {
        FUN_4192b6e2(iVar7,iVar9,iVar11 + -1,(iVar11 - iVar9) * iStack_50,iStack_4c);
        iVar9 = iVar11;
      }
      if (iVar5 != iVar8) {
        iVar6 = FUN_4192ed5a(iVar7,iVar11);
        sectionResized(this_00,iVar6,iVar8,iVar5);
      }
      iStack_50 = iVar5;
      iStack_4c = iVar4;
    }
    FUN_4192b6e2(iVar7,iVar9,iVar8 + -1,(iVar8 - iVar9) * iStack_50,iStack_4c);
    *(undefined1 *)(iVar7 + 0x302) = 0;
    QWidget::update(*(QWidget **)(iVar7 + 0x150));
    iVar7 = FUN_4186e0b6(pDStack_30);
    if (iVar7 == 0) {
      QListData::dispose(pDStack_30);
    }
  }
  return;
}
