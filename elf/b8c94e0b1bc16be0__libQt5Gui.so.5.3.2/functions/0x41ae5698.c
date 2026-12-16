// 功能：QWindow：设置 可见性。
// 名称：setVisible
// 地址：0x41ae5698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setVisible(bool) */

void __thiscall QWindow::setVisible(QWindow *this,bool param_1)

{
  int iVar1;
  int iVar2;
  QWindowPrivate *this_00;
  undefined4 local_2c [4];

  this_00 = *(QWindowPrivate **)(this + 4);
  if (this_00[0x50] == (QWindowPrivate)param_1) {
    return;
  }
  this_00[0x50] = (QWindowPrivate)param_1;
  visibleChanged(SUB41(this,0));
  QWindowPrivate::updateVisibility(this_00);
  if (*(int *)(this_00 + 0x4c) == 0) {
    create(this);
  }
  if (param_1) {
    QCoreApplication::removePostedEvents(QCoreApplication::self,0x14);
    iVar1 = type(this);
    iVar2 = QGuiApplicationPrivate::self;
    if ((iVar1 == 1) && (*(int *)(*(int *)(QGuiApplicationPrivate::self + 0x70) + 4) != 0)) {
      setTitle(this,(QString *)(QGuiApplicationPrivate::self + 0x70));
      local_2c[0] = *(undefined4 *)(iVar2 + 0x70);
      *(undefined4 **)(iVar2 + 0x70) = &QArrayData::shared_null;
      FUN_41ad6ade((QShowEvent *)local_2c);
    }
    QShowEvent::QShowEvent((QShowEvent *)local_2c);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_2c);
    QShowEvent::~QShowEvent((QShowEvent *)local_2c);
  }
  iVar2 = isModal(this);
  if (iVar2 == 0) {
    if (!param_1) goto LAB_41ae574e;
  }
  else {
    if (!param_1) {
      QGuiApplicationPrivate::hideModalWindow(this);
      goto LAB_41ae574e;
    }
    QGuiApplicationPrivate::showModalWindow(this);
  }
  if ((this_00[0xcc] != (QWindowPrivate)0x0) ||
     (iVar2 = QGuiApplication::overrideCursor(), iVar2 != 0)) {
    QWindowPrivate::applyCursor(this_00);
  }
LAB_41ae574e:
  (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))(*(int **)(this_00 + 0x4c),param_1);
  if (!param_1) {
    QHideEvent::QHideEvent((QHideEvent *)local_2c);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_2c);
    QHideEvent::~QHideEvent((QHideEvent *)local_2c);
  }
  return;
}
