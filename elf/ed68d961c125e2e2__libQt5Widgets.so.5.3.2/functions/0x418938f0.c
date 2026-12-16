// 功能：QWidgetPrivate：显示 sys。
// 名称：show_sys
// 地址：0x418938f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::show_sys() */

void __thiscall QWidgetPrivate::show_sys(QWidgetPrivate *this)

{
  QWindow *pQVar1;
  int iVar2;
  QEvent *pQVar3;
  QRegion *this_00;
  int iVar4;
  QWidget *this_01;
  uint uVar5;
  QObject *pQVar6;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint uStack_34;
  int local_30;
  int iStack_2c;

  this_01 = *(QWidget **)(this + 4);
  pQVar1 = (QWindow *)QWidget::windowHandle(this_01);
  iVar2 = FUN_418739be(this_01,0x67);
  iVar4 = *(int *)(this_01 + 0x14);
  if (iVar2 != 0) {
    local_30 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iStack_2c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    local_38 = 0;
    uStack_34 = 0;
    invalidateBuffer(this,(QRect *)&local_38);
    QWidget::setAttribute(this_01,0xb,1);
    if (-1 < *(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f) {
      return;
    }
    iVar2 = QWidget::windowModality(this_01);
    if (iVar2 == 0) {
      return;
    }
    if (pQVar1 == (QWindow *)0x0) {
      return;
    }
    QGuiApplicationPrivate::showModalWindow(pQVar1);
    return;
  }
  if ((((byte)this[0xff] & 1) == 0) || ((*(uint *)(iVar4 + 8) & 1) != 0)) {
    local_30 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iStack_2c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    local_38 = 0;
    uStack_34 = 0;
    QRegion::QRegion((QRegion *)&local_48,(QRect *)&local_38);
    pQVar3 = operator_new(0x10);
    QEvent::QEvent(pQVar3,0x4e);
    *(undefined **)pQVar3 = &DAT_41a271a8;
    QRegion::QRegion((QRegion *)(pQVar3 + 0xc),(QRegion *)&local_48);
    QCoreApplication::postEvent((QObject *)this_01,pQVar3,0);
    this_00 = (QRegion *)&local_48;
  }
  else {
    pQVar6 = *(QObject **)(*(int *)(this_01 + 4) + 8);
    QRegion::QRegion((QRegion *)&local_38,iVar4 + 0x10);
    pQVar3 = operator_new(0x10);
    QEvent::QEvent(pQVar3,0x4e);
    *(undefined **)pQVar3 = &DAT_41a271a8;
    QRegion::QRegion((QRegion *)(pQVar3 + 0xc),(QRegion *)&local_38);
    QCoreApplication::postEvent(pQVar6,pQVar3,0);
    this_00 = (QRegion *)&local_38;
  }
  QRegion::~QRegion(this_00);
  if (*(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f < 0) {
    if (pQVar1 == (QWindow *)0x0) {
      return;
    }
  }
  else {
    iVar2 = FUN_418739be(this_01,100);
    if (iVar2 == 0) {
      return;
    }
    if (pQVar1 == (QWindow *)0x0) {
      return;
    }
    if (-1 < *(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f) goto LAB_418939ee;
  }
  fixPosIncludesFrame(this);
LAB_418939ee:
  iVar2 = *(int *)(this_01 + 0x14);
  local_58 = *(int *)(iVar2 + 0x10);
  local_54 = *(int *)(iVar2 + 0x14);
  local_50 = *(int *)(iVar2 + 0x18);
  local_4c = *(int *)(iVar2 + 0x1c);
  uVar5 = *(uint *)(iVar2 + 8) & 1;
  if (uVar5 == 0) {
    QWidget::nativeParentWidget(this_01);
    local_38 = uVar5;
    uStack_34 = uVar5;
    QWidget::mapTo((QWidget *)&local_48,(QPoint *)this_01);
    FUN_41894444(&local_58,(QWidget *)&local_48);
  }
  QWindow::geometry();
  if ((((local_48 != local_58) || (local_40 != local_50)) || (local_44 != local_54)) ||
     (local_3c != local_4c)) {
    iVar2 = FUN_418739be(this_01,0x2b);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                          (QGuiApplicationPrivate::platform_integration,0xc), iVar2 != 0)) {
      FUN_41876a52((QRect *)&local_38,&local_58);
      QWindow::resize((QSize *)pQVar1);
    }
    else {
      QWindow::setGeometry((QRect *)pQVar1);
    }
  }
  FUN_4189378c(this_01,0);
  iVar2 = *(int *)(this_01 + 0x14);
  local_30 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_2c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_38 = 0;
  uStack_34 = 0;
  invalidateBuffer(this,(QRect *)&local_38);
  QWindow::setVisible(SUB41(pQVar1,0));
  iVar2 = QWindow::isTopLevel();
  if (iVar2 != 0) {
    iVar4 = *(int *)(*(int *)(this_01 + 0x14) + 0x10);
    iVar2 = *(int *)(*(int *)(this_01 + 0x14) + 0x14);
    QWindow::geometry();
    local_60 = local_38;
    iStack_5c = uStack_34;
    if ((iVar4 == 0 && iVar2 == 0) && (uStack_34 != 0 || local_38 != 0)) {
      FUN_41894444(*(int *)(this_01 + 0x14) + 0x10,&local_60);
    }
  }
  return;
}
