// 功能：将调用转交给 aws_ref_count_release。
// 名称：aws_system_environment_release
// 地址：0x56ebf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_system_environment_release(int param_1)

{
  aws_ref_count_release(param_1 + 4);
  return;
}
