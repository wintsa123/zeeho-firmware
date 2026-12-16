// 功能：HMAC 计算辅助：按给定密钥与输入字节范围更新 HMAC、输出摘要并返回结果；入参 param_1、param_2、param_3、param_4、param_5，返回处理结果。
// 名称：FUN_00545d3c
// 地址：0x545d3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00545d3c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00632594,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x49);
  }
  if (param_3 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(g_aws_openssl_hmac_ctx_table + 0x1c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}
