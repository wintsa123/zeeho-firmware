// 功能：将调用转交给 aws_endpoints_value_clean_up。
// 名称：aws_endpoints_value_clean_up_cb
// 地址：0x55426c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_value_clean_up_cb(undefined4 param_1)

{
  aws_endpoints_value_clean_up(param_1);
  return;
}
