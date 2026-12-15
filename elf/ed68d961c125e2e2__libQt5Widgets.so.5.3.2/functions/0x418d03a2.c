// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d0370、QCalendarWidget::setSelectedDate，读写参数对象字段。
// 名称：FUN_418d03a2
// 地址：0x418d03a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d03a2(int param_1,undefined4 *param_2)

{
  QDate *pQVar1;
  undefined4 uVar2;

  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  pQVar1 = (QDate *)FUN_418d0370();
  QCalendarWidget::setSelectedDate(pQVar1);
  return;
}
