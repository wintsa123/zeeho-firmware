// 功能：释放 OpenSSL HMAC_CTX：检查 vtable 非空后清理上下文并归还分配器；入参 param_1，返回无返回值。
// 名称：FUN_00545e5c
// 地址：0x545e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00545e5c(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00632594,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x72);
  }
  if (*(undefined1 **)(g_aws_openssl_hmac_ctx_table + 0xc) == &LAB_00545db8_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("g_aws_openssl_hmac_ctx_table->clean_up_fn != s_hmac_ctx_clean_up_noop && \"libcrypto 1.0 clean_up called on libcrypto 1.1 vtable\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x73);
  }
  (**(code **)(g_aws_openssl_hmac_ctx_table + 0xc))(param_1);
  aws_mem_release(DAT_00692968,param_1);
  return;
}
