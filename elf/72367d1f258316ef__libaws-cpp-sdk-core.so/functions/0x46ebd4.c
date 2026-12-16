// 功能：将 param_2 写入 param_1 偏移 0x4c 处的字段。
// 名称：aws_tls_ctx_options_set_extension_data
// 地址：0x46ebd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_ctx_options_set_extension_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}
