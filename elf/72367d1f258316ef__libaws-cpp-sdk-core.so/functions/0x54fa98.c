// 功能：返回端点规则集的参数表；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_ruleset_get_parameters
// 地址：0x54fa98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_endpoints_ruleset_get_parameters(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ruleset",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x6e);
  }
  return param_1 + 0x38;
}
