// 功能：QWidget：设置 Cursor。
// 名称：setCursor
// 地址：0x41885afa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setCursor(QCursor const&) */

void QWidget::setCursor(QCursor *param_1)

{
  int iVar1;
  QCursor *this;
  QCursor *in_r1;
  QWidgetPrivate *this_00;
  QCursor *this_01;
  QCursor *pQVar2;
  QEvent aQStack_24 [12];

  this_00 = *(QWidgetPrivate **)(param_1 + 4);
  pQVar2 = param_1;
  iVar1 = QCursor::shape();
  if ((iVar1 != 0) ||
     ((iVar1 = 0, *(int *)(this_00 + 0x40) != 0 &&
      (iVar1 = 0, *(int *)(*(int *)(this_00 + 0x40) + 0xc) != 0)))) {
    QWidgetPrivate::createExtra(this_00);
    this = operator_new(4);
    QCursor::QCursor(this,in_r1);
    this_01 = *(QCursor **)(*(int *)(this_00 + 0x40) + 0xc);
    if (this_01 != (QCursor *)0x0) {
      QCursor::~QCursor(this_01);
      operator_delete(this_01);
    }
    iVar1 = *(int *)(this_00 + 0x40);
    *(QCursor **)(iVar1 + 0xc) = this;
  }
  setAttribute(param_1,0x26,1,iVar1,pQVar2);
  QWidgetPrivate::setCursor_sys((QCursor *)this_00);
  QEvent::QEvent(aQStack_24,0xb7);
  QCoreApplication::sendEvent((QObject *)param_1,aQStack_24);
  QEvent::~QEvent(aQStack_24);
  return;
}
