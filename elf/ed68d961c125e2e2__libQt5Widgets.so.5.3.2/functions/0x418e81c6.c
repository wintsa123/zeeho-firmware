// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAction::text、FUN_4186e0ca、QAction::isSeparator、QAction::isIconVisibleInMenu、QAction::icon，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e81c6
// 地址：0x418e81c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e81c6(QAction *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  QMenu *this;
  code *pcVar3;
  QAction *pQStack_20;
  int *piStack_1c;
  undefined4 uStack_18;

  pcVar3 = *(code **)(*param_2 + 0x38);
  pQStack_20 = param_1;
  piStack_1c = param_2;
  uStack_18 = param_3;
  QAction::text();
  (*pcVar3)(param_2,(QIcon *)&pQStack_20);
  FUN_4186e0ca((QIcon *)&pQStack_20);
  pcVar3 = *(code **)(*param_2 + 0x48);
  uVar1 = QAction::isSeparator(param_1);
  (*pcVar3)(param_2,uVar1);
  iVar2 = QAction::isIconVisibleInMenu(param_1);
  if (iVar2 != 0) {
    pcVar3 = *(code **)(*param_2 + 0x3c);
    QAction::icon();
    (*pcVar3)(param_2,(QIcon *)&pQStack_20);
    QIcon::~QIcon((QIcon *)&pQStack_20);
  }
  pcVar3 = *(code **)(*param_2 + 0x44);
  uVar1 = QAction::isVisible(param_1);
  (*pcVar3)(param_2,uVar1);
  pcVar3 = *(code **)(*param_2 + 0x54);
  uVar1 = QAction::isCheckable(param_1);
  (*pcVar3)(param_2,uVar1);
  pcVar3 = *(code **)(*param_2 + 0x58);
  uVar1 = QAction::isChecked(param_1);
  (*pcVar3)(param_2,uVar1);
  pcVar3 = *(code **)(*param_2 + 0x4c);
  QAction::font();
  (*pcVar3)(param_2,(QIcon *)&pQStack_20);
  QFont::~QFont((QFont *)&pQStack_20);
  pcVar3 = *(code **)(*param_2 + 0x50);
  uVar1 = QAction::menuRole(param_1);
  (*pcVar3)(param_2,uVar1);
  pcVar3 = *(code **)(*param_2 + 0x5c);
  uVar1 = QAction::isEnabled(param_1);
  (*pcVar3)(param_2,uVar1);
  iVar2 = QAction::menu(param_1);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0x40))(param_2,0);
  }
  else {
    pcVar3 = *(code **)(*param_2 + 0x40);
    this = (QMenu *)QAction::menu(param_1);
    uVar1 = QMenu::platformMenu(this);
    (*pcVar3)(param_2,uVar1);
  }
  return;
}
