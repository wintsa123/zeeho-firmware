// 功能：QWidgetPrivate：关闭 helper。
// 名称：close_helper
// 地址：0x41887860
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::close_helper(QWidgetPrivate::CloseMode) */

int __thiscall QWidgetPrivate::close_helper(QWidgetPrivate *this,int param_2)

{
  int iVar1;
  int iVar2;
  QObject *this_00;
  QWidget *pQVar3;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [8];
  int local_34 [2];
  byte local_2a;

  if ((int)((uint)(byte)this[0xa1] << 0x1e) < 0) {
    return 1;
  }
  this_00 = *(QObject **)(this + 4);
  this[0xa1] = (QWidgetPrivate)((byte)this[0xa1] | 2);
  FUN_41873a02(auStack_44,this_00);
  FUN_41873a02(auStack_3c,*(undefined4 *)(*(int *)(this_00 + 4) + 8));
  iVar1 = FUN_418739be(this_00,0x4c);
  if (param_2 != 0) {
    QCloseEvent::QCloseEvent((QCloseEvent *)local_34);
    if (param_2 == 2) {
      QCoreApplication::sendSpontaneousEvent(this_00,(QEvent *)local_34);
    }
    else {
      QCoreApplication::sendEvent(this_00,(QEvent *)local_34);
    }
    iVar2 = FUN_4188b07a(auStack_44);
    if ((iVar2 == 0) && (-1 < (int)((uint)local_2a << 0x1d))) {
      this[0xa1] = (QWidgetPrivate)((byte)this[0xa1] & 0xfd);
      QCloseEvent::~QCloseEvent((QCloseEvent *)local_34);
      iVar1 = 0;
      goto LAB_418878e2;
    }
    QCloseEvent::~QCloseEvent((QCloseEvent *)local_34);
  }
  iVar2 = FUN_4188b07a(auStack_44);
  if (iVar2 == 0) {
    iVar2 = FUN_4188ab80(this_00);
    if (iVar2 == 0) {
      QWidget::hide((QWidget *)this_00);
    }
    if (iVar1 != 0) {
LAB_41887920:
      iVar1 = FUN_4188b07a(auStack_3c);
      if (iVar1 == 0) {
        pQVar3 = (QWidget *)FUN_4186e0fe(auStack_3c);
        iVar1 = QWidget::isVisible(pQVar3);
        if (iVar1 != 0) goto LAB_41887966;
      }
      QApplication::topLevelWidgets();
      for (iVar1 = 0; iVar1 < *(int *)(local_34[0] + 0xc) - *(int *)(local_34[0] + 8);
          iVar1 = iVar1 + 1) {
        pQVar3 = *(QWidget **)(local_34[0] + (*(int *)(local_34[0] + 8) + iVar1) * 4 + 0x10);
        iVar2 = QWidget::isVisible(pQVar3);
        if (((iVar2 != 0) && (*(int *)(*(int *)(pQVar3 + 4) + 8) == 0)) &&
           (iVar2 = FUN_418739be(pQVar3,0x4c), iVar2 != 0)) goto LAB_4188798a;
      }
      QGuiApplicationPrivate::emitLastWindowClosed();
      QCoreApplicationPrivate::maybeQuit();
LAB_4188798a:
      FUN_41873d92(local_34);
    }
LAB_41887966:
    iVar1 = FUN_4188b07a(auStack_44);
    if (iVar1 == 0) {
      this[0xa1] = (QWidgetPrivate)((byte)this[0xa1] & 0xfd);
      iVar1 = FUN_418739be(this_00,0x37);
      if (iVar1 != 0) {
        QWidget::setAttribute(this_00,0x37,0);
        QObject::deleteLater();
        goto LAB_418878e2;
      }
    }
  }
  else if (iVar1 != 0) goto LAB_41887920;
  iVar1 = 1;
LAB_418878e2:
  FUN_4186e0e4(auStack_3c);
  FUN_4186e0e4(auStack_44);
  return iVar1;
}
