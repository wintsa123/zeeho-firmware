// 功能：返回表达式 *param_1 == *param_2 的值。
// 名称：eq_int_type
// 地址：0x1a05ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::eq_int_type(int const&, int const&) */

bool std::char_traits<char>::eq_int_type(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}
