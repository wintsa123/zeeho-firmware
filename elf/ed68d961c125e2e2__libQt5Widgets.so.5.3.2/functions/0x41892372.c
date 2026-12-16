// 功能：实现 screenNumber：处理相关业务逻辑；调用 QDesktopWidget::screenNumber、QGuiApplication::screens、QScreen::geometry、QRect::contains、primaryScreen，操作全局量 LAB_418923bc，根据条件分支处理，包含循环遍历。
// 名称：screenNumber
// 地址：0x41892372
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::screenNumber(QPoint const&) const */

int __thiscall QDesktopWidget::screenNumber(QDesktopWidget *this,QPoint *param_1)

{
  int iVar1;
  int iVar2;
  int local_2c;
  QPoint aQStack_28 [16];

  QGuiApplication::screens();
  for (iVar2 = 0; iVar2 < *(int *)(local_2c + 0xc) - *(int *)(local_2c + 8); iVar2 = iVar2 + 1) {
    QScreen::geometry();
    iVar1 = QRect::contains(aQStack_28,SUB41(param_1,0));
    if (iVar1 != 0) goto LAB_418923bc;
  }
  iVar2 = primaryScreen();
LAB_418923bc:
  FUN_418928f6(&local_2c);
  return iVar2;
}
