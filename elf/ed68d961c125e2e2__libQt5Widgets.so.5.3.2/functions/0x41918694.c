// 功能：QDialog：设置 可见性。
// 名称：setVisible
// 地址：0x41918694
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::setVisible(bool) */

void __thiscall QDialog::setVisible(QDialog *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QWidget *pQVar4;
  QWidget *pQVar5;
  QWidget *pQVar6;
  QPushButton *this_00;
  QDialogPrivate *this_01;
  QDialogPrivate *pQVar7;
  code *local_30;
  int local_2c;
  QDialog *pQStack_28;
  undefined4 local_24;

  this_01 = *(QDialogPrivate **)(this + 4);
  iVar2 = FUN_418739be(this,0x67);
  if (((iVar2 == 0) && (iVar2 = (**(code **)(*(int *)this_01 + 0x10))(this_01), iVar2 != 0)) &&
     (iVar2 = QDialogPrivate::setNativeDialogVisible(this_01,param_1), iVar2 != 0)) {
    return;
  }
  if (!param_1) {
    iVar2 = FUN_418739be(this,0x45);
    if ((iVar2 != 0) && (iVar2 = FUN_418739be(this,0x10), iVar2 != 0)) {
      return;
    }
    iVar2 = FUN_418739be(this,0xf);
    if (iVar2 != 0) {
      local_30 = QFont::QFont;
      local_2c = 0x11;
      local_24 = 0xffffffff;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
    QWidget::setVisible((QWidget *)this,false);
    iVar2 = FUN_4186e0fe(this_01 + 0x140);
    if (iVar2 != 0) {
      QEventLoop::exit(iVar2);
    }
    goto LAB_419187f4;
  }
  iVar2 = FUN_418739be(this,0x45);
  if ((iVar2 != 0) && (iVar2 = FUN_418739be(this,0x10), iVar2 == 0)) {
    return;
  }
  iVar2 = FUN_418739be(this,0x2b);
  if (iVar2 == 0) {
    iVar2 = QWidget::windowState((QWidget *)this);
    adjustPosition(this,*(QWidget **)(*(int *)(this + 4) + 8));
    QWidget::setAttribute(this,0x2b,0);
    iVar3 = QWidget::windowState((QWidget *)this);
    if (iVar2 != iVar3) {
      QWidget::setWindowState((QWidget *)this,iVar2);
    }
  }
  QWidget::setVisible((QWidget *)this,true);
  pQVar7 = this_01 + 0x100;
  showExtension(this,(bool)this_01[0x110]);
  pQVar4 = (QWidget *)QWidget::window((QWidget *)this);
  pQVar4 = (QWidget *)QWidget::focusWidget(pQVar4);
  if (pQVar4 == (QWidget *)0x0) {
    pQVar4 = (QWidget *)this;
  }
  else {
  }
  iVar2 = FUN_4186e0fe(pQVar7);
  if (iVar2 == 0) {
LAB_41918796:
    if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
      pQVar6 = pQVar4;
      do {
        pQVar6 = (QWidget *)QWidget::nextInFocusChain(pQVar6);
        if (pQVar4 == pQVar6) goto LAB_419187a0;
        this_00 = (QPushButton *)QMetaObject::cast((QObject *)&QPushButton::staticMetaObject);
      } while (((this_00 == (QPushButton *)0x0) ||
               (iVar2 = QPushButton::autoDefault(this_00), iVar2 == 0)) ||
              (iVar2 = QWidget::focusPolicy((QWidget *)this_00), iVar2 == 0));
      QPushButton::setDefault(this_00,true);
    }
  }
  else {
    iVar2 = QWidget::focusPolicy(pQVar4);
    if (iVar2 == 0) {
      pQVar6 = pQVar4;
      do {
        pQVar6 = (QWidget *)QWidget::nextInFocusChain(pQVar6);
        if (pQVar4 == pQVar6) break;
        iVar2 = QWidget::focusPolicy(pQVar6);
      } while (iVar2 == 0);
      pQVar5 = (QWidget *)FUN_4186e0fe(pQVar7);
      if ((pQVar6 != pQVar5) &&
         (iVar2 = QMetaObject::cast((QObject *)&QPushButton::staticMetaObject), iVar2 != 0)) {
        pQVar6 = (QWidget *)FUN_4186e0fe(pQVar7);
        QWidget::setFocus(pQVar6,7);
      }
    }
    iVar2 = FUN_4186e0fe(pQVar7);
    if (iVar2 == 0) goto LAB_41918796;
  }
LAB_419187a0:
  iVar2 = QWidget::hasFocus(pQVar4);
  if (iVar2 == 0) {
    QFocusEvent::QFocusEvent((QFocusEvent *)&local_30,8,1);
    pQStack_28 = (QDialog *)((uint)pQStack_28 & 0xfffdffff);
    if (QCoreApplication::self != (QObject *)0x0) {
      QCoreApplication::notifyInternal(QCoreApplication::self,(QEvent *)pQVar4);
    }
    QFocusEvent::~QFocusEvent((QFocusEvent *)&local_30);
  }
  local_30 = QFont::QFont;
  local_2c = 0x10;
  local_24 = 0xffffffff;
  pQStack_28 = this;
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
LAB_419187f4:
  iVar2 = FUN_4186e0fe(this_01 + 0x100);
  piVar1 = QGuiApplicationPrivate::platform_theme;
  if ((iVar2 != 0) && (iVar2 = QWidget::isActiveWindow((QWidget *)this), iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((QVariant *)&local_30,piVar1,0x1c);
    iVar2 = ::QVariant::toBool();
    ::QVariant::~QVariant((QVariant *)&local_30);
    if (iVar2 != 0) {
      FUN_4186e0fe(this_01 + 0x100);
      QWidget::mapToGlobal((QPoint *)&local_30);
      QCursor::setPos((int)local_30,local_2c);
    }
  }
  return;
}
