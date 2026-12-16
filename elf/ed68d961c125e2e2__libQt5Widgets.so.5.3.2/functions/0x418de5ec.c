// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QGroupBox::focusInEvent、QWidget::focusPolicy、QWidget::focusInEvent、QFocusEvent::reason、QWidget::focusWidget，操作全局量 LAB_418dddcc，根据条件分支处理，包含循环遍历。
// 名称：focusInEvent
// 地址：0x418de5ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::focusInEvent(QFocusEvent*) */

void QGroupBox::focusInEvent(QFocusEvent *param_1)

{
  QAbstractButton *pQVar1;
  QAbstractButton *this;
  int iVar2;
  undefined4 uVar3;
  QAbstractButton *pQVar4;
  QAbstractButton *pQVar5;
  int iVar6;
  QWidget *this_00;

  iVar6 = *(int *)(param_1 + 4);
  iVar2 = QWidget::focusPolicy((QWidget *)param_1);
  if (iVar2 != 0) {
    QWidget::focusInEvent(param_1);
    return;
  }
  uVar3 = QFocusEvent::reason();
  this_00 = *(QWidget **)(iVar6 + 4);
  pQVar1 = (QAbstractButton *)QWidget::focusWidget(this_00);
  pQVar4 = pQVar1;
  if (pQVar1 == (QAbstractButton *)0x0) {
    this = (QAbstractButton *)this_00;
    pQVar5 = pQVar1;
  }
  else {
    if (pQVar1 != (QAbstractButton *)this_00) goto LAB_418dddcc;
    this = pQVar1;
    pQVar5 = (QAbstractButton *)0x0;
    pQVar4 = (QAbstractButton *)0x0;
  }
  while (this = (QAbstractButton *)QWidget::nextInFocusChain((QWidget *)this),
        this != (QAbstractButton *)this_00) {
    iVar2 = QWidget::isAncestorOf(this_00,(QWidget *)this);
    if (iVar2 != 0) {
      iVar2 = QWidget::focusPolicy((QWidget *)this);
      if (iVar2 << 0x1f < 0) {
        iVar2 = QWidget::isVisibleTo((QWidget *)this,this_00);
        if (iVar2 != 0) {
          if (((pQVar4 == (QAbstractButton *)0x0) &&
              (iVar2 = QMetaObject::cast((QObject *)&QRadioButton::staticMetaObject), iVar2 != 0))
             && (iVar2 = QAbstractButton::isChecked(this), iVar2 != 0)) {
            pQVar4 = this;
          }
          else if (pQVar5 == (QAbstractButton *)0x0) {
            pQVar5 = this;
          }
        }
      }
    }
  }
  if (pQVar4 == (QAbstractButton *)0x0) {
    if (pQVar5 == (QAbstractButton *)0x0) {
      pQVar4 = pQVar1;
      if (pQVar1 == (QAbstractButton *)0x0) {
        return;
      }
    }
    else {
      pQVar4 = pQVar5;
    }
  }
LAB_418dddcc:
  QWidget::setFocus((QWidget *)pQVar4,uVar3);
  return;
}
