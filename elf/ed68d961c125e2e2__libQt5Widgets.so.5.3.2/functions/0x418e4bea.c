// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e4b82、operator_new、QWidgetItemV2::QWidgetItemV2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e4bea
// 地址：0x418e4bea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4bea(int param_1,QWidget *param_2)

{
  QWidgetItemV2 *this;

  FUN_418e4b82();
  this = (QWidgetItemV2 *)0x0;
  if (param_2 != (QWidget *)0x0) {
    this = operator_new(0x44);
    QWidgetItemV2::QWidgetItemV2(this,param_2);
  }
  *(QWidgetItemV2 **)(param_1 + 0xcc) = this;
  return;
}
