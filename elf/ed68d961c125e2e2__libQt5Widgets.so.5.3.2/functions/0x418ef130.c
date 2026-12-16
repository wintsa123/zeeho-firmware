// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QMenuBar::heightForWidth、FUN_418eddca、QWidget::style、FUN_4186e0fe、QStyleOptionMenuItem::QStyleOptionMenuItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：heightForWidth
// 地址：0x418ef130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::heightForWidth(int) const */

undefined4 QMenuBar::heightForWidth(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_94;
  int iStack_90;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  QStyleOptionMenuItem aQStack_84 [4];
  int local_80;
  undefined4 local_7c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;

  iVar9 = *(int *)(param_1 + 4);
  FUN_418eddca(iVar9);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x23,0,param_1);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x21,0,param_1);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar4 = (**(code **)(*piVar1 + 0x78))(piVar1,0xc,0,param_1,0);
  iVar8 = *(int *)(iVar9 + 0x108);
  iVar5 = 0;
  iVar6 = 0;
  while (iVar5 < *(int *)(iVar8 + 4)) {
    iVar7 = iVar5 * 0x10;
    iVar5 = iVar5 + 1;
    iVar7 = *(int *)(iVar8 + 0xc) + iVar7 + iVar8;
    iVar7 = (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 4)) + 1;
    if (iVar6 < iVar7) {
      iVar6 = iVar7;
    }
  }
  if (iVar6 != 0) {
    iVar6 = iVar6 + iVar4;
  }
  iVar6 = iVar6 + iVar3 * 2 + iVar2 * 2;
  iVar4 = iVar4 + (iVar2 + iVar3) * 2;
  piVar1 = (int *)FUN_4186e0fe(iVar9 + 0x138);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(aQStack_84,piVar1);
    iVar2 = local_80 + iVar4;
    if (iVar6 < iVar2) {
      iVar6 = iVar2;
    }
  }
  piVar1 = (int *)FUN_4186e0fe(iVar9 + 0x140);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(aQStack_84,piVar1);
    iVar4 = iVar4 + local_80;
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
  }
  QStyleOptionMenuItem::QStyleOptionMenuItem(aQStack_84);
  QStyleOption::init((QStyleOption *)aQStack_84,(QWidget *)param_1);
  iVar2 = *(int *)(param_1 + 0x14);
  local_40 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  local_48 = 0;
  uStack_44 = 0;
  iStack_3c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_7c = 0;
  local_54 = 0;
  uStack_50 = 0;
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  local_94 = 0;
  iStack_90 = iVar6;
  (**(code **)(*piVar1 + 0x74))(auStack_8c,piVar1,9,aQStack_84,&local_94,param_1);
  FUN_418b51fe(aQStack_84);
  return local_88;
}
