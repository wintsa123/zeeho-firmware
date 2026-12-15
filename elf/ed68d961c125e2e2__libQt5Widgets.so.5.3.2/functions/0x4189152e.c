// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::keyboardGrabber、qt_widget_private、QWidgetPrivate::stealKeyboardGrab，根据条件分支处理。
// 名称：FUN_4189152e
// 地址：0x4189152e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189152e(QWidget *param_1)

{
  undefined1 uVar1;
  int iVar2;
  QWidget *pQVar3;

  iVar2 = QWidget::keyboardGrabber();
  if (iVar2 == 0) {
    uVar1 = qt_widget_private(param_1);
  }
  else {
    pQVar3 = (QWidget *)QWidget::keyboardGrabber();
    uVar1 = qt_widget_private(pQVar3);
  }
  QWidgetPrivate::stealKeyboardGrab((bool)uVar1);
  return;
}
