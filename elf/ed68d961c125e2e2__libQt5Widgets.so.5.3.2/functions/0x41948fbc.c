// 功能：实现 row：处理相关业务逻辑；调用 QListWidget::row、FUN_4194af5c、FUN_41948f12，读写参数对象字段，返回处理结果。
// 名称：row
// 地址：0x41948fbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::row(QListWidgetItem const*) const */

QListWidgetItem * QListWidget::row(QListWidgetItem *param_1)

{
  undefined4 uVar1;
  QListWidgetItem *local_18 [4];

  local_18[0] = param_1;
  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_41948f12(local_18,uVar1);
  return local_18[0];
}
