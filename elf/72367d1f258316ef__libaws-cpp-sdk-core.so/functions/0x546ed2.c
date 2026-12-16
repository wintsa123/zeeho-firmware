// 功能：AWS 加密抽象层平台初始化：检测并加载 libcrypto/awslc 符号，填充 EVP/HMAC vtable；入参 param_1，主要调用 FUN_00546c94，返回无返回值。
// 名称：aws_cal_platform_init
// 地址：0x546ed2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cal_platform_init(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00546c94();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("version != AWS_LIBCRYPTO_NONE && \"libcrypto could not be resolved\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x26b);
  }
  if (g_aws_openssl_evp_md_ctx_table == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("g_aws_openssl_evp_md_ctx_table",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x26c);
  }
  if (g_aws_openssl_hmac_ctx_table == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("g_aws_openssl_hmac_ctx_table",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x26d);
  }
  DAT_00692968 = param_1;
  return;
}
