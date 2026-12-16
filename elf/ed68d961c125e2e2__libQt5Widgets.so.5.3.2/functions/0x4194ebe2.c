// 功能：实现 column：处理相关业务逻辑；调用 QTableWidget::column、FUN_4194f64c、FUN_4194e548，读写参数对象字段，返回处理结果。
// 名称：column
// 地址：0x4194ebe2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::column(QTableWidgetItem const*) const */

undefined4 QTableWidget::column(QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  QTableWidgetItem *pQStack_18;
  undefined4 local_14;

  pQStack_18 = param_1;
  local_14 = in_r1;
  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_4194e548(&pQStack_18,uVar1);
  return local_14;
}
