// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4189290c、operator_delete，根据条件分支处理。
// 名称：FUN_41951e08
// 地址：0x41951e08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41951e08(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_4189290c();
  operator_delete(param_1);
  return;
}
