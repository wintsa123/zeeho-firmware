// 功能：QWidget：设置 WindowState。
// 名称：setWindowState
// 地址：0x41893df0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowState(QFlags<Qt::WindowState>) */

void __thiscall QWidget::setWindowState(QWidget *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  QWidgetPrivate *this_00;
  QEvent aQStack_34 [24];

  this_00 = *(QWidgetPrivate **)(this + 4);
  iVar1 = windowState(this);
  if (iVar1 != param_2) {
    if ((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) &&
       (iVar2 = FUN_418739be(this,0x3c), iVar2 == 0)) {
      create(this,0,true,true);
    }
    iVar2 = *(int *)(this + 0x14);
    *(ushort *)(iVar2 + 0xc) = (ushort)param_2 & 0xf | 0x800 | *(ushort *)(iVar2 + 0xc) & 0xf7f0;
    if (*(int *)(iVar2 + 8) << 0x1f < 0) {
      iVar2 = FUN_41892b74(param_2);
      iVar3 = FUN_41892b74(iVar1);
      if (iVar2 != iVar3) {
        iVar4 = FUN_418739be(this,0x2a);
        if ((iVar4 == 0) && (iVar4 = isVisible(this), iVar4 == 0)) {
          adjustSize();
        }
        QWidgetPrivate::createTLExtra(this_00);
        if (iVar3 == 0) {
          iVar4 = *(int *)(this + 0x14);
          iVar3 = QWidgetPrivate::topData(this_00);
          uVar5 = *(undefined4 *)(iVar4 + 0x14);
          uVar6 = *(undefined4 *)(iVar4 + 0x18);
          uVar7 = *(undefined4 *)(iVar4 + 0x1c);
          *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(iVar3 + 0x40) = uVar5;
          *(undefined4 *)(iVar3 + 0x44) = uVar6;
          *(undefined4 *)(iVar3 + 0x48) = uVar7;
        }
        uVar5 = windowHandle(this);
        QWindow::setWindowState(uVar5,iVar2);
      }
    }
    *(byte *)(*(int *)(this + 0x14) + 0xd) = *(byte *)(*(int *)(this + 0x14) + 0xd) & 0xf7;
    if (param_2 << 0x1c < 0) {
      activateWindow(this);
    }
    QWindowStateChangeEvent::QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_34,iVar1,0);
    QCoreApplication::sendEvent((QObject *)this,aQStack_34);
    QWindowStateChangeEvent::~QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_34);
  }
  return;
}
