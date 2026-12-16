// 功能：调用 QApplication::focusChanged 处理状态变化。
// 名称：FUN_418711a8
// 地址：0x418711a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418711a8(QApplication *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  QWidget *pQVar2;
  undefined4 *puStack_c;

  switch(param_2) {
  case 0:
    QApplication::focusChanged(param_1,*(QWidget **)param_3[1],*(QWidget **)param_3[2]);
    return;
  case 1:
    QApplication::setStyleSheet(param_1,(QString *)param_3[1]);
    return;
  case 2:
    QApplication::setAutoSipEnabled(param_1,*(bool *)param_3[1]);
    return;
  case 3:
    uVar1 = QApplication::autoSipEnabled();
    if ((undefined1 *)*param_3 != (undefined1 *)0x0) {
      *(undefined1 *)*param_3 = uVar1;
    }
    break;
  case 4:
    QApplication::closeAllWindows();
    return;
  case 5:
    puStack_c = (undefined4 *)param_2;
    pQVar2 = (QWidget *)QApplication::activeWindow();
    puStack_c = &QArrayData::shared_null;
    QMessageBox::aboutQt(pQVar2,(QString *)&puStack_c);
    FUN_4186e0ca((QString *)&puStack_c);
    return;
  }
  return;
}
