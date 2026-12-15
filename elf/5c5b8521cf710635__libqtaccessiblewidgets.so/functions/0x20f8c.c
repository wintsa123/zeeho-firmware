// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::text、FUN_00020e54、QWidget::windowTitle、FUN_0001b912，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020f8c
// 地址：0x20f8c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020f8c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *local_1c;

  local_1c = param_2;
  QAccessibleWidget::text(&local_1c);
  if ((local_1c[1] == 0) && (param_3 == 0)) {
    FUN_00020e54(param_2);
    QWidget::windowTitle();
  }
  else {
    *param_1 = local_1c;
    local_1c = &QArrayData::shared_null;
  }
  FUN_0001b912(&local_1c);
  return param_1;
}
