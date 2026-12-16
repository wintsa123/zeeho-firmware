// 功能：创建 OpenSSL 1.1+ HMAC_CTX：检查 vtable 非空并用 aws_mem_calloc 分配上下文；入参 无显式参数，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00545dcc
// 地址：0x545dcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00545dcc(void)

{
  int iVar1;

  if (*(undefined1 **)(g_aws_openssl_hmac_ctx_table + 8) == &LAB_00545da4_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("g_aws_openssl_hmac_ctx_table->init_fn != s_hmac_ctx_init_noop && \"libcrypto 1.0 init called on libcrypto 1.1 vtable\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x67);
  }
  iVar1 = aws_mem_calloc(DAT_00692968,1,300);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ctx && \"Unable to allocate to HMAC_CTX\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x6b);
  }
  (**(code **)(g_aws_openssl_hmac_ctx_table + 8))(iVar1);
  return iVar1;
}
