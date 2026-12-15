// 功能：QMenu：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418e84b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::initStyleOption(QStyleOptionMenuItem*, QAction const*) const */

void __thiscall QMenu::initStyleOption(QMenu *this,QStyleOptionMenuItem *param_1,QAction *param_2)

{
  QStyleOptionMenuItem QVar1;
  QPalette *pQVar2;
  QWidget *this_00;
  int iVar3;
  QActionGroup *this_01;
  QAction *pQVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [3];

  if (param_1 == (QStyleOptionMenuItem *)0x0) {
    return;
  }
  if (param_2 == (QAction *)0x0) {
    return;
  }
  iVar9 = *(int *)(this + 4);
  QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
  pQVar2 = (QPalette *)QWidget::palette((QWidget *)this);
  QPalette::operator=((QPalette *)(param_1 + 0x24),pQVar2);
  *(undefined4 *)(param_1 + 8) = 0;
  this_00 = (QWidget *)QWidget::window((QWidget *)this);
  iVar3 = QWidget::isActiveWindow(this_00);
  if (iVar3 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
  }
  iVar3 = QWidget::isEnabled();
  if ((iVar3 == 0) || (iVar3 = QAction::isEnabled(param_2), iVar3 == 0)) {
LAB_418e8632:
    param_1[0x28] = (QStyleOptionMenuItem)((byte)param_1[0x28] & 0xf0 | 1);
  }
  else {
    iVar3 = QAction::menu(param_2);
    if (iVar3 != 0) {
      QAction::menu(param_2);
      iVar3 = QWidget::isEnabled();
      if (iVar3 == 0) goto LAB_418e8632;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  QAction::font();
  QFont::resolve((QFont *)&local_30);
  uVar5 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = local_30;
  uVar6 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = local_2c;
  local_30 = uVar5;
  local_2c = uVar6;
  QFont::~QFont((QFont *)&local_30);
  QFont::~QFont((QFont *)local_28);
  QFontMetrics::QFontMetrics((QFontMetrics *)local_28,(QFont *)(param_1 + 0x5c));
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = local_28[0];
  local_28[0] = uVar5;
  QFontMetrics::~QFontMetrics((QFontMetrics *)local_28);
  if (((*(QAction **)(iVar9 + 0x128) != (QAction *)0x0) && (param_2 == *(QAction **)(iVar9 + 0x128))
      ) && (iVar3 = QAction::isSeparator(param_2), iVar3 == 0)) {
    if (DAT_41a3a628 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 4;
    }
    *(uint *)(param_1 + 8) = uVar7 | *(uint *)(param_1 + 8) | 0x8000;
  }
  param_1[0x39] = *(QStyleOptionMenuItem *)(iVar9 + 0x16c);
  iVar3 = QAction::isCheckable(param_2);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    iVar3 = QAction::actionGroup(param_2);
    if (iVar3 == 0) {
LAB_418e8656:
      uVar5 = 2;
    }
    else {
      this_01 = (QActionGroup *)QAction::actionGroup(param_2);
      iVar3 = QActionGroup::isExclusive(this_01);
      if (iVar3 == 0) goto LAB_418e8656;
      uVar5 = 1;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar5;
    QVar1 = (QStyleOptionMenuItem)QAction::isChecked(param_2);
    param_1[0x38] = QVar1;
  }
  iVar3 = QAction::menu(param_2);
  if (iVar3 == 0) {
    iVar3 = QAction::isSeparator(param_2);
    if (iVar3 == 0) {
      pQVar4 = (QAction *)FUN_4186e0fe(iVar9 + 0x17c);
      if (param_2 != pQVar4) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        goto LAB_418e85c2;
      }
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 3;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar5;
LAB_418e85c2:
  iVar3 = QAction::isIconVisibleInMenu(param_2);
  if (iVar3 != 0) {
    QAction::icon();
    uVar5 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = local_28[0];
    local_28[0] = uVar5;
    QIcon::~QIcon((QIcon *)local_28);
  }
  QAction::text();
  QString::operator=((QString *)(param_1 + 0x4c),(QString *)local_28);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar9 + 0x108);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar9 + 0x104);
  iVar9 = *(int *)(this + 0x14);
  iVar3 = *(int *)(iVar9 + 0x1c);
  iVar8 = *(int *)(iVar9 + 0x14);
  *(int *)(param_1 + 0x44) = *(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10);
  *(int *)(param_1 + 0x48) = iVar3 - iVar8;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_4186e0ca((QFont *)local_28);
  return;
}
