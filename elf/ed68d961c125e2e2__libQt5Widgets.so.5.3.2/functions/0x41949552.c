// 功能：实现 itemAt：处理相关业务逻辑；调用 QListWidget::itemAt、FUN_4194af5c、FUN_4194aff4，读写参数对象字段，返回处理结果。
// 名称：itemAt
// 地址：0x41949552
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::itemAt(QPoint const&) const */

void QListWidget::itemAt(QPoint *param_1)

{
  int iVar1;
  QPoint *local_20 [4];

  local_20[0] = param_1;
  iVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  (**(code **)(*(int *)param_1 + 0xec))(local_20,param_1);
  FUN_4194aff4(iVar1 + 8,local_20[0]);
  return;
}
