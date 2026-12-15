// 功能：返回表达式 *(int *)(param_1 + 0xc) != 0 的值。
// 名称：aws_tls_options_buf_is_set
// 地址：0x46f558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_tls_options_buf_is_set(int param_1)

{
  return *(int *)(param_1 + 0xc) != 0;
}
