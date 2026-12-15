// 功能：QToolButton：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x4190427c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::initStyleOption(QStyleOptionToolButton*) const */

void __thiscall QToolButton::initStyleOption(QToolButton *this,QStyleOptionToolButton *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_1 == (QStyleOptionToolButton *)0x0) {
    return;
  }
  iVar8 = *(int *)(this + 4);
  QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
  QAbstractButton::iconSize();
  iVar7 = *(int *)(this + 4);
  *(undefined4 *)(param_1 + 0x40) = local_28;
  *(undefined4 *)(param_1 + 0x44) = uStack_24;
  if ((*(int *)(iVar7 + 8) != 0) &&
     (iVar7 = QMetaObject::cast((QObject *)&QToolBar::staticMetaObject), iVar7 != 0)) {
    QToolBar::iconSize();
    *(undefined4 *)(param_1 + 0x40) = local_28;
    *(undefined4 *)(param_1 + 0x44) = uStack_24;
  }
  QString::operator=((QString *)(param_1 + 0x48),(QString *)(iVar8 + 0x100));
  QIcon::operator=((QIcon *)(param_1 + 0x3c),(QIcon *)(iVar8 + 0x104));
  bVar1 = *(byte *)(iVar8 + 0x110);
  iVar7 = *(int *)(iVar8 + 0x158);
  bVar9 = (bVar1 & 0x10) != 0;
  bVar2 = *(byte *)(iVar8 + 0x164);
  uVar5 = extraout_r2;
  if (bVar9) {
    uVar5 = *(uint *)(param_1 + 8);
  }
  *(int *)(param_1 + 0x4c) = iVar7;
  if (bVar9) {
    *(uint *)(param_1 + 8) = uVar5 | 4;
  }
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20;
  }
  if ((bVar2 & 8) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x1000;
  }
  iVar6 = *(int *)(iVar8 + 0x160);
  if ((bVar1 & 0x12) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  }
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iVar6 == 1) {
    *(undefined4 *)(param_1 + 0x30) = 3;
    *(undefined4 *)(param_1 + 0x38) = 4;
  }
  if ((int)(*(uint *)(param_1 + 8) << 0x12) < 0) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar8 + 0x134);
  }
  if ((bVar2 & 4) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
  }
  if ((bVar1 & 0x10) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
  }
  if (iVar7 != 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 1;
  }
  if (iVar6 == 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 8;
  }
  iVar7 = FUN_41904232(iVar8);
  if (iVar7 != 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x10;
  }
  if (*(int *)(iVar8 + 0x15c) == 4) {
    piVar3 = (int *)QWidget::style((QWidget *)this);
    uVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x5f,param_1,this,0);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
  }
  else {
    *(int *)(param_1 + 0x50) = *(int *)(iVar8 + 0x15c);
  }
  if ((*(int *)(param_1 + 0x50) == 2) && (*(QAction **)(iVar8 + 0x168) != (QAction *)0x0)) {
    iVar7 = QAction::priority(*(QAction **)(iVar8 + 0x168));
    if (iVar7 < 0x80) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  iVar7 = QIcon::isNull();
  if ((iVar7 != 0) && (*(int *)(iVar8 + 0x158) == 0)) {
    if (*(int *)(*(int *)(iVar8 + 0x100) + 4) == 0) {
      uVar4 = 0;
      if (*(int *)(param_1 + 0x50) == 1) goto LAB_41904410;
    }
    else {
      uVar4 = 1;
    }
    *(undefined4 *)(param_1 + 0x50) = uVar4;
  }
LAB_41904410:
  QWidget::pos();
  *(undefined4 *)(param_1 + 0x54) = local_30;
  *(undefined4 *)(param_1 + 0x58) = uStack_2c;
  QFont::operator=((QFont *)(param_1 + 0x5c),(QFont *)(*(int *)(this + 0x14) + 0x28));
  return;
}
