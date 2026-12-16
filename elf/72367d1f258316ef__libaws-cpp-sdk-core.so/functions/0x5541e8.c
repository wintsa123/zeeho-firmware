// 功能：按端点值类型清理其字符串/数组/布尔负载；入参 param_1，主要调用 aws_string_destroy、aws_array_list_deep_clean_up，返回无返回值。
// 名称：aws_endpoints_value_clean_up
// 地址：0x5541e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_value_clean_up(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_endpoints_value",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,199);
  }
  if (*param_1 == 2) {
    aws_string_destroy(param_1[4]);
  }
  if (*param_1 == 4) {
    aws_string_destroy(param_1[4]);
  }
  if (*param_1 == 6) {
    aws_array_list_deep_clean_up(param_1 + 2,aws_endpoints_value_clean_up_cb);
  }
  memset(param_1,0,0x20);
  return;
}
