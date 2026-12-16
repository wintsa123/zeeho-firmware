// 功能：清理端点函数表达式及其参数列表；入参 param_1，主要调用 aws_array_list_deep_clean_up，返回无返回值。
// 名称：aws_endpoints_function_clean_up
// 地址：0x554054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_function_clean_up(void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("function",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x93);
  }
  aws_array_list_deep_clean_up((int)param_1 + 4,0x553d51);
  memset(param_1,0,0x18);
  return;
}
