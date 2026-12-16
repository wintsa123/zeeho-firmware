// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<aws_tls_ctx*>
// 地址：0x301808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<aws_tls_ctx*>(aws_tls_ctx **param_1,aws_tls_ctx **param_2)

{
  swap<aws_tls_ctx*>(param_1,param_2);
  return;
}
