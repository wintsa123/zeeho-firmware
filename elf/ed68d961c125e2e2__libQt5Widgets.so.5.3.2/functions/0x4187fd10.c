// 功能：QStackedLayout：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x4187fd10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::setCurrentIndex(int) */

void __thiscall QStackedLayout::setCurrentIndex(QStackedLayout *this,int param_1)

{
  QWidget *pQVar1;
  QWidget *this_00;
  QWidget *this_01;
  QWidget *pQVar2;
  int iVar3;
  bool bVar4;
  void *local_30;
  QObject *pQStack_2c;

  iVar3 = *(int *)(this + 4);
  pQVar1 = (QWidget *)currentWidget(this);
  this_00 = (QWidget *)widget(this,param_1);
  if (this_00 == (QWidget *)0x0) {
    return;
  }
  if (pQVar1 == this_00) {
    return;
  }
  this_01 = (QWidget *)QLayout::parentWidget((QLayout *)this);
  if (this_01 == (QWidget *)0x0) {
    local_30 = (void *)0x0;
    pQStack_2c = (QObject *)0x0;
    bVar4 = false;
  }
  else {
    bVar4 = (*(uint *)(*(int *)(this_01 + 0x14) + 4) & 0x400) == 0;
    if (bVar4) {
      QWidget::setUpdatesEnabled(this_01,false);
    }
    pQVar2 = (QWidget *)QWidget::window(this_01);
    pQStack_2c = (QObject *)QWidget::focusWidget(pQVar2);
    local_30 = (void *)0x0;
    if (pQStack_2c != (QObject *)0x0) {
      local_30 = (void *)QtSharedPointer::ExternalRefCountData::getAndRef(pQStack_2c);
    }
  }
  pQVar2 = (QWidget *)FUN_4186e0fe(&local_30);
  if (pQVar2 == (QWidget *)0x0) {
    if (pQVar1 == (QWidget *)0x0) goto LAB_4187fdec;
    pQVar2 = (QWidget *)0x0;
LAB_4187fd86:
    QWidget::clearFocus();
    if (*(int *)(iVar3 + 0x78) == 0) {
      QWidget::hide(pQVar1);
    }
  }
  else {
    if (pQVar1 != (QWidget *)0x0) {
      pQVar2 = (QWidget *)QWidget::isAncestorOf(pQVar1,pQVar2);
      goto LAB_4187fd86;
    }
LAB_4187fdec:
    pQVar2 = pQVar1;
  }
  *(int *)(iVar3 + 0x74) = param_1;
  QWidget::raise(this_00);
  QWidget::show(this_00);
  if ((this_01 == (QWidget *)0x0) || (pQVar2 == (QWidget *)0x0)) goto LAB_4187fdba;
  pQVar1 = (QWidget *)QWidget::focusWidget(this_00);
  if (pQVar1 == (QWidget *)0x0) {
    pQVar1 = (QWidget *)FUN_4186e0fe(&local_30);
    if (pQVar1 == (QWidget *)0x0) goto LAB_4187fdba;
    do {
      pQVar1 = (QWidget *)QWidget::nextInFocusChain(pQVar1);
      pQVar2 = (QWidget *)FUN_4186e0fe(&local_30);
      if (pQVar1 == pQVar2) goto LAB_4187fe0e;
      iVar3 = QWidget::focusPolicy(pQVar1);
    } while ((((-1 < iVar3 << 0x1f) || (iVar3 = QWidget::focusProxy(pQVar1), iVar3 != 0)) ||
             (iVar3 = QWidget::isVisibleTo(pQVar1,this_00), iVar3 == 0)) ||
            ((*(int *)(*(int *)(pQVar1 + 0x14) + 4) << 0x1f < 0 ||
             (iVar3 = QWidget::isAncestorOf(this_00,pQVar1), iVar3 == 0))));
    QWidget::setFocus(pQVar1,7);
    pQVar2 = (QWidget *)FUN_4186e0fe(&local_30);
    if (pQVar1 != pQVar2) goto LAB_4187fdba;
LAB_4187fe0e:
    pQVar1 = this_00;
  }
  QWidget::setFocus(pQVar1,7);
LAB_4187fdba:
  if (bVar4) {
    QWidget::setUpdatesEnabled(this_01,true);
  }
  currentChanged(this,param_1);
  if (((local_30 != (void *)0x0) && (iVar3 = FUN_4186e09c(), iVar3 == 0)) &&
     (local_30 != (void *)0x0)) {
    operator_delete(local_30);
  }
  return;
}
