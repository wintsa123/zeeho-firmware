// 功能：将 param_2 写入 param_1 偏移 0x48 处的字段。
// 名称：aws_tls_ctx_options_set_verify_peer
// 地址：0x46e9f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_ctx_options_set_verify_peer(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x48) = param_2;
  return;
}
