// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d0370、QCalendarWidget::selectedDate、FUN_4199412c，读写参数对象字段。
// 名称：FUN_418d0436
// 地址：0x418d0436
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d0436(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  *(undefined1 *)(param_1 + 0x28) = 1;
  iStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_418d0370();
  QCalendarWidget::selectedDate();
  FUN_4199412c(param_1,&iStack_18);
  return;
}
