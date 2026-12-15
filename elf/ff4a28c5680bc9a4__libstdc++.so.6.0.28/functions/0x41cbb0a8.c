// 功能：实现 default_error_condition：输出日志或调试信息；调用 std::error_code::default_error_condition，返回处理结果。
// 名称：default_error_condition
// 地址：0x41cbb0a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::error_code::default_error_condition() const */

void std::error_code::default_error_condition(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  return;
}
