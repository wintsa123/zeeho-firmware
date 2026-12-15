// 功能：QWidget：设置 Style。
// 名称：setStyle
// 地址：0x41884d7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setStyle(QStyle*) */

void QWidget::setStyle(QStyle *param_1)

{
  int iVar1;
  void *in_r1;
  bool bVar2;
  undefined4 in_r3;
  QWidgetPrivate *this;
  void *local_1c [2];

  this = *(QWidgetPrivate **)(param_1 + 4);
  local_1c[0] = in_r1;
  setAttribute(param_1,0x56,in_r1 != (void *)0x0,in_r3,param_1);
  QWidgetPrivate::createExtra(this);
  iVar1 = FUN_4188ac30();
  if (iVar1 == 0) {
    FUN_4186e0fe(*(int *)(this + 0x40) + 0x10);
    iVar1 = FUN_4188ac30();
    if (iVar1 == 0) {
      QApplication::styleSheet((QApplication *)local_1c);
      iVar1 = *(int *)((int)local_1c[0] + 4);
      FUN_4186e0ca((QApplication *)local_1c);
      if (iVar1 == 0) goto LAB_41884da6;
    }
    in_r1 = operator_new(0x28);
    FUN_418a93be();
    bVar2 = true;
  }
  else {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
LAB_41884da6:
    bVar2 = false;
  }
  QWidgetPrivate::setStyle_helper((QStyle *)this,SUB41(in_r1,0),bVar2);
  return;
}
