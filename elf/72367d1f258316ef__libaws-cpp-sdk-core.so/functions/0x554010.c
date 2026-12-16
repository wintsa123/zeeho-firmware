// 功能：清理端点条件表达式；入参 param_1，主要调用 aws_endpoints_expr_clean_up，返回无返回值。
// 名称：aws_endpoints_condition_clean_up
// 地址：0x554010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_condition_clean_up(void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x8c);
  }
  aws_endpoints_expr_clean_up(param_1);
  memset(param_1,0,0x28);
  return;
}
