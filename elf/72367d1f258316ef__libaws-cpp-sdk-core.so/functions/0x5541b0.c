// 功能：销毁端点作用域值对象；入参 param_1，主要调用 aws_string_destroy、aws_endpoints_value_clean_up、aws_mem_release，返回无返回值。
// 名称：aws_endpoints_scope_value_destroy
// 地址：0x5541b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_scope_value_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_string_destroy(param_1[3]);
    aws_endpoints_value_clean_up(param_1 + 4);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
