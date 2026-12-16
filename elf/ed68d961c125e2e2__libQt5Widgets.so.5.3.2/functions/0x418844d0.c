// 功能：QWidget：设置 StyleSheet。
// 名称：setStyleSheet
// 地址：0x418844d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setStyleSheet(QString const&) */

void __thiscall QWidget::setStyleSheet(QWidget *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  FUN_4186e0fe(*(int *)(this_00 + 0x40) + 0x10);
  iVar1 = FUN_4188ac30();
  QString::operator=((QString *)(*(int *)(this_00 + 0x40) + 0x24),param_1);
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    if (iVar1 != 0) {
      QWidgetPrivate::inheritStyle();
      return;
    }
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_418739be(this,0x56);
      if (iVar1 == 0) {
        pvVar3 = operator_new(0x28);
        FUN_418a93be(pvVar3,0);
      }
      else {
        uVar2 = FUN_4186e0fe(*(int *)(this_00 + 0x40) + 0x10);
        pvVar3 = operator_new(0x28);
        FUN_418a93be(pvVar3,uVar2);
      }
      QWidgetPrivate::setStyle_helper((QStyle *)this_00,SUB41(pvVar3,0),true);
      return;
    }
    if (*(int *)(this_00 + 100) != 0) {
      FUN_418ae88c(iVar1,this);
      return;
    }
  }
  return;
}
