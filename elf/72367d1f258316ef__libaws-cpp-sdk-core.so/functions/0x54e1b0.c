// 功能：增加端点请求上下文引用计数；入参 param_1，主要调用 aws_ref_count_acquire，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_request_context_acquire
// 地址：0x54e1b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_endpoints_request_context_acquire(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_context",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x2af);
  }
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 4);
  }
  return param_1;
}
