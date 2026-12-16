// 功能：实现 row：处理相关业务逻辑；调用 QTableWidget::row、FUN_4194f64c、FUN_4194e548，读写参数对象字段，返回处理结果。
// 名称：row
// 地址：0x4194ebc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::row(QTableWidgetItem const*) const */

QTableWidgetItem * QTableWidget::row(QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QTableWidgetItem *local_18 [4];

  local_18[0] = param_1;
  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_4194e548(local_18,uVar1);
  return local_18[0];
}
