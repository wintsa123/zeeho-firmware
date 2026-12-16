// 功能：返回已解析端点结果的类型（URL/错误）；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_resolved_endpoint_get_type
// 地址：0x54e456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_resolved_endpoint_get_type(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolved_endpoint",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x327);
  }
  return *(undefined4 *)(param_1 + 0x10);
}
