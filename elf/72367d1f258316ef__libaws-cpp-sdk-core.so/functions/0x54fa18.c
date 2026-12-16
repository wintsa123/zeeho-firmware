// 功能：返回端点参数的弃用提示消息；入参 param_1、param_2，并更新 p2+0x38、p2+0x34 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_parameter_get_deprecated_message
// 地址：0x54fa18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_endpoints_parameter_get_deprecated_message(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x5e);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *param_1 = *(undefined4 *)(param_2 + 0x34);
  param_1[1] = uVar1;
  return param_1;
}
