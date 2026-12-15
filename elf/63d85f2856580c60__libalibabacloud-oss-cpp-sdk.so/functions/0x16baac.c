// 功能：通过过程链接表转发对 std::char_traits::eq_int_type 的调用。
// 名称：eq_int_type
// 地址：0x16baac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::eq_int_type(int *param_1,int *param_2)

{
  eq_int_type(param_1,param_2);
  return;
}
