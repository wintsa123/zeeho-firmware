// 功能：QHeaderView：调整大小 Section。
// 名称：resizeSection
// 地址：0x4192cb7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::resizeSection(int, int) */

void __thiscall QHeaderView::resizeSection(QHeaderView *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QAbstractScrollArea *this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QWidget *this_01;
  uint local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  QRect aQStack_38 [20];

  if (param_1 < 0) {
    return;
  }
  iVar10 = *(int *)(this + 4);
  local_50 = param_2;
  local_4c = param_1;
  iVar1 = count(this);
  if (iVar1 <= local_4c) {
    return;
  }
  if (0xfffff < local_50) {
    return;
  }
  iVar1 = isSectionHidden(this,local_4c);
  if (iVar1 != 0) {
    FUN_4192f0fa(iVar10 + 0x2c0,&local_4c,&local_50);
    return;
  }
  iVar1 = visualIndex(this,local_4c);
  if (iVar1 == -1) {
    return;
  }
  if (((*(int *)(iVar10 + 0x29c) == 1) && (*(char *)(iVar10 + 0x301) == '\0')) &&
     (*(int *)(iVar10 + 0x2e8) != local_4c)) {
    *(undefined1 *)(iVar10 + 0x2fc) = 1;
  }
  uVar2 = FUN_4192ad86(iVar10,iVar1);
  if (local_50 == uVar2) {
    return;
  }
  FUN_419296cc(iVar10);
  *(undefined4 *)(iVar10 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x2cc) = 0xffffffff;
  iVar3 = stretchLastSection(this);
  if ((iVar3 != 0) && (iVar3 = FUN_4192acc6(iVar10), iVar3 == iVar1)) {
    *(uint *)(iVar10 + 0x318) = local_50;
  }
  uVar4 = FUN_4192ae26(iVar10,iVar1);
  FUN_4192b6e2(iVar10,iVar1,iVar1,local_50,uVar4);
  iVar1 = FUN_418739be(this,10);
  if (iVar1 != 0) {
    iVar1 = FUN_4192ed82(iVar10);
    if (iVar1 != 0) {
      FUN_4192edca(iVar10);
    }
    goto LAB_4192cc4e;
  }
  iVar1 = *(int *)(*(int *)(iVar10 + 0x150) + 0x14);
  iVar6 = *(int *)(iVar1 + 0x18);
  iVar7 = *(int *)(iVar1 + 0x10);
  iVar8 = *(int *)(iVar1 + 0x1c);
  iVar9 = *(int *)(iVar1 + 0x14);
  iVar3 = sectionViewportPosition(this,local_4c);
  local_48 = 0;
  iStack_44 = 0;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  iVar1 = 0;
  if (*(int *)(iVar10 + 0x2a4) == 1) {
    iVar5 = QWidget::layoutDirection();
    iStack_44 = iVar1;
    if (iVar5 != 1) {
      local_48 = iVar3;
      goto LAB_4192cd18;
    }
    local_48 = iVar1;
    local_40 = local_50 + iVar3 + -1;
  }
  else {
    local_48 = iVar1;
    iStack_44 = iVar3;
LAB_4192cd18:
    local_40 = iVar6 - iVar7;
  }
  local_3c = iVar8 - iVar9;
  iVar1 = FUN_4192ed82(iVar10);
  if (iVar1 != 0) {
    FUN_4192edca(iVar10);
    iVar1 = *(int *)(*(int *)(iVar10 + 0x150) + 0x14);
    local_40 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_3c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_48 = 0;
    iStack_44 = 0;
  }
  this_00 = (QAbstractScrollArea *)
            QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
  if ((this_00 != (QAbstractScrollArea *)0x0) &&
     (iVar1 = QAbstractScrollArea::sizeAdjustPolicy(this_00), iVar1 == 2)) {
    QWidget::updateGeometry((QWidget *)this_00);
  }
  this_01 = *(QWidget **)(iVar10 + 0x150);
  QRect::normalized();
  QWidget::update(this_01,aQStack_38);
LAB_4192cc4e:
  sectionResized(this,local_4c,uVar2,local_50);
  return;
}
