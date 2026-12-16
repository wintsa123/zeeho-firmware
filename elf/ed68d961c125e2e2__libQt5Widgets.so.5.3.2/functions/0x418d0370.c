// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QCalendarWidget::QCalendarWidget、QCalendarWidget::setVerticalHeaderFormat、FUN_418d0248，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d0370
// 地址：0x418d0370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCalendarWidget * FUN_418d0370(QWidget *param_1)

{
  QCalendarWidget *this;

  if (((*(int *)(param_1 + 0x18) == 0) || (*(int *)(*(int *)(param_1 + 0x18) + 4) == 0)) ||
     (this = *(QCalendarWidget **)(param_1 + 0x1c), this == (QCalendarWidget *)0x0)) {
    this = operator_new(0x18);
    QCalendarWidget::QCalendarWidget(this,param_1);
    QCalendarWidget::setVerticalHeaderFormat(this,0);
    FUN_418d0248(param_1,this);
  }
  return this;
}
