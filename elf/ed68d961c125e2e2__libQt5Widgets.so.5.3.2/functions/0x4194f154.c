// 功能：实现 indexFromItem：处理相关业务逻辑；调用 QTableWidget::indexFromItem、FUN_4194f64c、FUN_4194e548，返回处理结果。
// 名称：indexFromItem
// 地址：0x4194f154
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::indexFromItem(QTableWidgetItem*) const */

QTableWidgetItem * QTableWidget::indexFromItem(QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  int in_r1;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x18c));
  FUN_4194e548(param_1,uVar1);
  return param_1;
}
