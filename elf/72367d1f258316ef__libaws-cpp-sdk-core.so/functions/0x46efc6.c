// 功能：递减 TLS 上下文对象引用计数
// 名称：aws_tls_ctx_release
// 地址：0x46efc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_ctx_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 8);
  }
  return;
}
