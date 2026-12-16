// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplicationPrivate::modalState、FUN_418915aa、QWidget::keyboardGrabber、QApplicationPrivate::inPopupMode、QApplication::activePopupWidget，操作全局量 LAB_4189461e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418945fe
// 地址：0x418945fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418945fe(int *param_1,QEvent *param_2)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *this;

  iVar1 = QApplicationPrivate::modalState();
  if ((iVar1 != 0) && (iVar1 = FUN_418915aa(param_1[5],*(undefined2 *)(param_2 + 8)), iVar1 == 0)) {
    return;
  }
  pQVar2 = (QObject *)QWidget::keyboardGrabber();
  if (pQVar2 != (QObject *)0x0) goto LAB_4189461e;
  iVar1 = QApplicationPrivate::inPopupMode();
  if (iVar1 != 0) {
    this = (QWidget *)QApplication::activePopupWidget();
    pQVar2 = (QObject *)QWidget::focusWidget(this);
    if (pQVar2 != (QObject *)0x0) goto LAB_4189461e;
    if (this != (QWidget *)0x0) {
      pQVar2 = (QObject *)this;
      goto LAB_4189461e;
    }
  }
  pQVar2 = (QObject *)(**(code **)(*param_1 + 0x40))(param_1);
LAB_4189461e:
  QCoreApplication::sendSpontaneousEvent(pQVar2,param_2);
  return;
}
