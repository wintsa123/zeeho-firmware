// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QMenuBar::minimumSizeHint、QWidget::ensurePolished、FUN_418eddca、QWidget::style、QApplication::desktop，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418ef4ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::minimumSizeHint() const */

void QMenuBar::minimumSizeHint(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QPalette *pQVar6;
  QWidget *in_r1;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int local_a4;
  int local_a0;
  QApplication aQStack_9c [8];
  undefined1 auStack_94 [8];
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_7c;
  undefined4 uStack_78;
  int local_74;
  int iStack_70;
  QPalette aQStack_68 [12];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;

  iVar8 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  local_a4 = 0;
  local_a0 = 0;
  FUN_418eddca(iVar8);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x24,0);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x23,0);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar4 = (**(code **)(*piVar1 + 0x70))(piVar1,0x21,0);
  piVar1 = (int *)QWidget::style(in_r1);
  uVar13 = 0;
  iVar5 = (**(code **)(*piVar1 + 0x78))(piVar1,0xc,0);
  if (*(int *)(*(int *)(in_r1 + 4) + 8) == 0) {
    iVar7 = QApplication::desktop();
    iVar7 = *(int *)(iVar7 + 0x14);
  }
  else {
    iVar7 = *(int *)(*(int *)(*(int *)(in_r1 + 4) + 8) + 0x14);
  }
  iVar9 = 0;
  FUN_418eda6e(iVar8,(*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1 + iVar4 * -2,0,
               *(int *)(iVar7 + 0x10),uVar13);
  while( true ) {
    if (local_a0 != 0 || local_a4 != 0) break;
    iVar7 = FUN_418ec80c(iVar8 + 0xe4);
    if (iVar7 <= iVar9) break;
    iVar11 = *(int *)(iVar8 + 0x108);
    iVar7 = *(int *)(iVar11 + 0xc) + iVar9 * 0x10;
    iVar9 = iVar9 + 1;
    iVar12 = iVar11 + iVar7;
    local_a0 = (*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 4)) + 1;
    local_a4 = (*(int *)(iVar12 + 8) - *(int *)(iVar11 + iVar7)) + 1;
  }
  iVar7 = FUN_418739be(*(undefined4 *)(iVar8 + 0x148),0x10);
  if (iVar7 == 0) {
    (**(code **)(**(int **)(iVar8 + 0x148) + 0x38))((QStyleOptionMenuItem *)&local_8c);
    local_a4 = local_a4 + local_8c;
  }
  iVar3 = iVar3 + iVar4 * 2;
  local_a4 = local_a4 + iVar4 * 2 + iVar2;
  local_a0 = local_a0 + iVar3;
  iVar5 = iVar5 + (iVar3 - iVar4) * 2;
  piVar1 = (int *)FUN_4186e0fe(iVar8 + 0x138);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))((QStyleOptionMenuItem *)&local_8c,piVar1);
    local_a4 = local_a4 + local_8c;
    iVar2 = local_88 + iVar5;
    if (local_a0 < iVar2) {
      local_a0 = iVar2;
    }
  }
  piVar1 = (int *)FUN_4186e0fe(iVar8 + 0x140);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))((QStyleOptionMenuItem *)&local_8c,piVar1);
    local_a4 = local_a4 + local_8c;
    local_88 = local_88 + iVar5;
    if (local_a0 < local_88) {
      local_a0 = local_88;
    }
  }
  QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)&local_8c);
  iVar2 = *(int *)(in_r1 + 0x14);
  local_74 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_70 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_7c = 0;
  uStack_78 = 0;
  local_48 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  local_50 = 0;
  uStack_4c = 0;
  iStack_44 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_84 = 0;
  local_5c = 0;
  uStack_58 = 0;
  pQVar6 = (QPalette *)QWidget::palette(in_r1);
  QPalette::operator=(aQStack_68,pQVar6);
  piVar1 = (int *)QWidget::style(in_r1);
  pcVar10 = *(code **)(*piVar1 + 0x74);
  QApplication::globalStrut(aQStack_9c);
  FUN_4187ea64(auStack_94,&local_a4,aQStack_9c);
  (*pcVar10)();
  FUN_418b51fe((QStyleOptionMenuItem *)&local_8c);
  return;
}
