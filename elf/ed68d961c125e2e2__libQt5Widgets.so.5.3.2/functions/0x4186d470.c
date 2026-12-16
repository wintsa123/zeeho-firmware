// 功能：QAction：显示 StatusText。
// 名称：showStatusText
// 地址：0x4186d470
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::showStatusText(QWidget*) */

undefined4 __thiscall QAction::showStatusText(QAction *this,QWidget *param_1)

{
  undefined4 uVar1;
  QWidget *pQVar2;
  QWidget *pQStack_14;

  pQVar2 = *(QWidget **)(this + 4);
  pQStack_14 = param_1;
  statusTip();
  uVar1 = QActionPrivate::showStatusText(pQVar2,(QString *)param_1);
  FUN_4186e0ca(&pQStack_14);
  return uVar1;
}
