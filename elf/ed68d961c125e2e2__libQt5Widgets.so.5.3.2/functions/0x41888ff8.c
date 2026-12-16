// 功能：QWidget：设置 可见性。
// 名称：setVisible
// 地址：0x41888ff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setVisible(bool) */

void __thiscall QWidget::setVisible(QWidget *this,bool param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QEvent *pQVar5;
  undefined4 uVar6;
  QWidget *pQVar7;
  int *piVar8;
  QWidgetPrivate *pQVar9;
  QObject *pQVar10;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_30;
  int iStack_2c;

  if (!param_1) {
    iVar2 = FUN_418739be(this,0x45);
    if ((iVar2 != 0) && (iVar2 = FUN_418739be(this,0x10), iVar2 != 0)) {
      return;
    }
    if (QApplicationPrivate::hidden_focus_widget == this) {
      QApplicationPrivate::hidden_focus_widget = (QWidget *)0x0;
    }
    pQVar9 = *(QWidgetPrivate **)(this + 4);
    if ((-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) &&
       (iVar2 = *(int *)(pQVar9 + 8), iVar2 != 0)) {
      QWidgetPrivate::setDirtyOpaqueRegion(*(QWidgetPrivate **)(iVar2 + 4));
    }
    setAttribute(this,0x10,1);
    setAttribute(this,0x45,1);
    iVar2 = FUN_418739be(this,0x3c);
    if (iVar2 != 0) {
      QWidgetPrivate::hide_helper(pQVar9);
    }
    if ((-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) &&
       (pQVar7 = *(QWidget **)(*(int *)(this + 4) + 8), pQVar7 != (QWidget *)0x0)) {
      piVar8 = *(int **)(*(int *)(pQVar7 + 4) + 0x50);
      if (piVar8 == (int *)0x0) {
        iVar2 = isVisible(pQVar7);
        if (iVar2 != 0) {
          pQVar10 = *(QObject **)(*(int *)(this + 4) + 8);
          pQVar5 = operator_new(0xc);
          QEvent::QEvent(pQVar5,0x4c);
          QCoreApplication::postEvent(pQVar10,pQVar5,0);
        }
      }
      else {
        (**(code **)(*piVar8 + 0x30))(piVar8);
      }
    }
    uVar6 = 0x1b;
    goto LAB_418892d0;
  }
  iVar2 = FUN_418739be(this,0x45);
  if ((iVar2 != 0) && (iVar2 = FUN_418739be(this,0x10), iVar2 == 0)) {
    return;
  }
  pQVar9 = *(QWidgetPrivate **)(this + 4);
  if ((((-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) &&
       (*(QWidget **)(pQVar9 + 8) != (QWidget *)0x0)) &&
      (iVar2 = isVisible(*(QWidget **)(pQVar9 + 8)), iVar2 != 0)) &&
     (iVar2 = FUN_418739be(*(undefined4 *)(*(int *)(this + 4) + 8),0x3c), iVar2 == 0)) {
    iVar2 = window(*(QWidget **)(*(int *)(this + 4) + 8));
    QWidgetPrivate::createRecursively(*(QWidgetPrivate **)(iVar2 + 4));
  }
  uVar6 = *(undefined4 *)(*(int *)(this + 4) + 8);
  iVar2 = FUN_418739be(this,0x3c);
  if ((iVar2 == 0) &&
     ((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0 ||
      (iVar2 = FUN_418739be(uVar6,0x3c), iVar2 != 0)))) {
    create(this,0,true,true);
  }
  cVar1 = *(char *)(*(int *)(this + 0x14) + 8);
  if (((cVar1 == '\x01') && (iVar2 = windowHandle(this), iVar2 != 0)) && (DAT_41a3a570 == '\0')) {
    DAT_41a3a570 = cVar1;
    frameGeometry();
    windowHandle(this);
    QGuiApplicationPrivate::applyWindowGeometrySpecification
              ((QRect *)&local_30,(QWindow *)&local_40);
    FUN_41876a52(&local_50,(QWindow *)&local_40);
    FUN_41876a52((QSize *)&local_48,(QRect *)&local_30);
    if ((local_50 != local_48) || (local_4c != local_44)) {
      FUN_41876a52((QSize *)&local_48,(QRect *)&local_30);
      resize(this,(QSize *)&local_48);
    }
    if ((local_30 != local_40) || (iStack_2c != local_3c)) {
      local_48 = local_30;
      local_44 = iStack_2c;
      move((QPoint *)this);
    }
  }
  iVar2 = FUN_418739be(this,0x2a);
  iVar3 = windowState(this);
  ensurePolished(this);
  setAttribute(this,0x45,1);
  if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_418739be(this,0x10);
  }
  setAttribute(this,0x10,0);
  if (iVar4 != 0) {
    QWidgetPrivate::updateGeometry_helper(pQVar9,true);
  }
  if (*(QLayout **)(pQVar9 + 0x50) != (QLayout *)0x0) {
    QLayout::activate(*(QLayout **)(pQVar9 + 0x50));
  }
  if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
    if (iVar2 == 0) {
LAB_41889282:
      adjustSize();
      iVar2 = windowState(this);
      if (iVar2 != iVar3) {
        setWindowState(this,iVar3);
      }
LAB_4188929a:
      setAttribute(this,0x2a,0);
    }
  }
  else {
    iVar4 = *(int *)(this + 4);
    while (pQVar7 = *(QWidget **)(iVar4 + 8), pQVar7 != (QWidget *)0x0) {
      iVar4 = isVisible(pQVar7);
      if ((((iVar4 == 0) || (*(QLayout **)(*(int *)(pQVar7 + 4) + 0x50) == (QLayout *)0x0)) ||
          ((int)((uint)*(byte *)(*(int *)(pQVar7 + 0x14) + 0xd) << 0x1d) < 0)) ||
         (QLayout::activate(*(QLayout **)(*(int *)(pQVar7 + 4) + 0x50)),
         *(int *)(*(int *)(pQVar7 + 0x14) + 8) << 0x1f < 0)) {
        QWidgetPrivate::setDirtyOpaqueRegion(*(QWidgetPrivate **)(pQVar7 + 4));
        break;
      }
      iVar4 = *(int *)(pQVar7 + 4);
    }
    if (iVar2 == 0) {
      if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) goto LAB_41889282;
      if (*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 8) + 4) + 0x50) == 0) {
        adjustSize();
        goto LAB_4188929a;
      }
    }
  }
  setAttribute(this,0x4d,0);
  if ((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) ||
     (iVar2 = isVisible(*(QWidget **)(*(int *)(this + 4) + 8)), iVar2 != 0)) {
    QWidgetPrivate::show_helper(pQVar9);
    QApplicationPrivate::sendSyntheticEnterLeave
              (*(QApplicationPrivate **)(QCoreApplication::self + 4),this);
  }
  uVar6 = 0x1a;
LAB_418892d0:
  QEvent::QEvent((QEvent *)&local_30,uVar6);
  QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_30);
  QEvent::~QEvent((QEvent *)&local_30);
  return;
}
