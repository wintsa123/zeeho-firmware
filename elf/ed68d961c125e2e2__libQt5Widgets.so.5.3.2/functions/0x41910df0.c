// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e36f4、QWidgetLineControl::moveCursor、FUN_4186e0ca。
// 名称：FUN_41910df0
// 地址：0x41910df0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910df0(QWidgetLineControl *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_14;

  local_14 = param_2;
  FUN_418e36f4(&local_14,param_1,param_3,param_4,param_1);
  QWidgetLineControl::moveCursor(param_1,*(int *)(local_14 + 4),SUB41(param_2,0));
  FUN_4186e0ca(&local_14);
  return;
}
