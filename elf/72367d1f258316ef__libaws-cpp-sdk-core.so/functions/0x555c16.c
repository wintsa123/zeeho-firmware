// 功能：清理拥有所有权的端点游标并释放其缓冲；入参 param_1，主要调用 aws_string_destroy，返回无返回值。
// 名称：aws_owning_cursor_clean_up
// 地址：0x555c16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_owning_cursor_clean_up(undefined4 *param_1)

{
  aws_string_destroy(param_1[2]);
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}
