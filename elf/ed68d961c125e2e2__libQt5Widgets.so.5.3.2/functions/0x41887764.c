// 功能：QWidgetPrivate：隐藏 helper。
// 名称：hide_helper
// 地址：0x41887764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::hide_helper() */

void __thiscall QWidgetPrivate::hide_helper(QWidgetPrivate *this)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  QWidget *pQVar4;
  QHideEvent aQStack_34 [12];
  code *local_28;
  undefined4 local_24;
  QWidget *pQStack_20;
  undefined4 local_1c;

  pQVar4 = *(QWidget **)(this + 4);
  if ((((-1 < *(int *)(*(int *)(pQVar4 + 0x14) + 8) << 0x1f) ||
       (iVar1 = FUN_41880238(pQVar4), iVar1 != 0)) ||
      (iVar1 = nearestGraphicsProxyWidget(*(QWidget **)(*(int *)(pQVar4 + 4) + 8)), iVar1 == 0)) &&
     (*(char *)(*(int *)(pQVar4 + 0x14) + 8) == '\t')) {
    QApplicationPrivate::closePopup(*(QApplicationPrivate **)(QCoreApplication::self + 4),pQVar4);
  }
  QWidget::setAttribute(pQVar4,0xb,0);
  hide_sys(this);
  iVar1 = FUN_418739be(pQVar4,0xf);
  if (iVar1 != 0) {
    QWidget::setAttribute(pQVar4,0xf,0);
  }
  QHideEvent::QHideEvent(aQStack_34);
  QCoreApplication::sendEvent((QObject *)pQVar4,(QEvent *)aQStack_34);
  hideChildren(this,false);
  if (iVar1 != 0) {
    QApplicationPrivate::sendSyntheticEnterLeave
              (*(QApplicationPrivate **)(QCoreApplication::self + 4),pQVar4);
    pQVar2 = (QWidget *)QApplication::focusWidget();
    while( true ) {
      if ((pQVar2 == (QWidget *)0x0) || (*(int *)(*(int *)(pQVar2 + 0x14) + 8) << 0x1f < 0))
      goto LAB_41887816;
      if (pQVar2 == pQVar4) break;
      pQVar2 = *(QWidget **)(*(int *)(pQVar2 + 4) + 8);
    }
    (**(code **)(*(int *)pQVar4 + 0xc4))(pQVar4,1);
  }
LAB_41887816:
  iVar3 = maybeBackingStore(this);
  if (iVar3 != 0) {
    FUN_41875490(iVar3,pQVar4);
  }
  if (iVar1 != 0) {
    local_28 = QFont::QFont;
    local_24 = 0x8003;
    local_1c = 0xffffffff;
    pQStack_20 = pQVar4;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  }
  QHideEvent::~QHideEvent(aQStack_34);
  return;
}
