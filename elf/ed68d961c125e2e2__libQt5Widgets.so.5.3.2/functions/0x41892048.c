// 功能：QApplicationPrivate：打开 Popup。
// 名称：openPopup
// 地址：0x41892048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::openPopup(QWidget*) */

void QApplicationPrivate::openPopup(QWidget *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QWidget *pQVar3;
  QObject *pQVar4;
  QWidget *in_r1;
  QWidget *apQStack_20 [4];

  DAT_41a3a59c = DAT_41a3a59c + 1;
  apQStack_20[0] = param_1;
  if (popupWidgets == (int *)0x0) {
    popupWidgets = operator_new(4);
    *popupWidgets = (int)&QListData::shared_null;
  }
  if (*(uint *)*popupWidgets < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = in_r1;
  }
  else {
    puVar1 = (undefined4 *)FUN_418740ca(popupWidgets,0x7fffffff,1);
    *puVar1 = in_r1;
  }
  if (*(int *)(*popupWidgets + 0xc) - *(int *)(*popupWidgets + 8) == 1) {
    FUN_41891556();
  }
  iVar2 = QWidget::focusWidget(in_r1);
  if (iVar2 == 0) {
    if ((*(int *)(*popupWidgets + 0xc) - *(int *)(*popupWidgets + 8) == 1) &&
       (pQVar4 = (QObject *)QApplication::focusWidget(), pQVar4 != (QObject *)0x0)) {
      QFocusEvent::QFocusEvent((QFocusEvent *)apQStack_20,9,4);
      QCoreApplication::sendEvent(pQVar4,(QEvent *)apQStack_20);
      QFocusEvent::~QFocusEvent((QFocusEvent *)apQStack_20);
    }
  }
  else {
    pQVar3 = (QWidget *)QWidget::focusWidget(in_r1);
    QWidget::setFocus(pQVar3,4);
  }
  return;
}
