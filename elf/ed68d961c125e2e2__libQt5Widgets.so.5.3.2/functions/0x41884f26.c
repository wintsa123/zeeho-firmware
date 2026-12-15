// 功能：QWidget：设置 WindowIcon。
// 名称：setWindowIcon
// 地址：0x41884f26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowIcon(QIcon const&) */

void __thiscall QWidget::setWindowIcon(QWidget *this,QIcon *param_1)

{
  byte bVar1;
  QIcon *this_00;
  QWidgetPrivate *this_01;

  this_01 = *(QWidgetPrivate **)(this + 4);
  bVar1 = QIcon::isNull();
  setAttribute(this,0x35,bVar1 ^ 1);
  QWidgetPrivate::createTLExtra(this_01);
  if (**(int **)(*(int *)(this_01 + 0x40) + 4) == 0) {
    this_00 = operator_new(4);
    QIcon::QIcon(this_00);
    **(undefined4 **)(*(int *)(this_01 + 0x40) + 4) = this_00;
  }
  QIcon::operator=((QIcon *)**(undefined4 **)(*(int *)(this_01 + 0x40) + 4),param_1);
  QWidgetPrivate::setWindowIcon_sys();
  QWidgetPrivate::setWindowIcon_helper();
  windowIconChanged(this,param_1);
  return;
}
