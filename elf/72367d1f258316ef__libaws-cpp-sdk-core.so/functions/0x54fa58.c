// 功能：返回端点参数开始弃用的版本；入参 param_1、param_2，并更新 p2+0x40、p2+0x3c 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_parameter_get_deprecated_since
// 地址：0x54fa58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_endpoints_parameter_get_deprecated_since(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,99);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  *param_1 = *(undefined4 *)(param_2 + 0x3c);
  param_1[1] = uVar1;
  return param_1;
}
