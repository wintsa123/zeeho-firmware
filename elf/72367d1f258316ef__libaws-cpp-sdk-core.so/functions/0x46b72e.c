// 功能：创建 s2n 客户端 TLS 上下文
// 名称：aws_tls_client_ctx_new
// 地址：0x46b72e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_client_ctx_new(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  aws_io_fatal_assert_library_initialized();
  uVar1 = FUN_0046aa28(param_1,param_2,1);
  return uVar1;
}
