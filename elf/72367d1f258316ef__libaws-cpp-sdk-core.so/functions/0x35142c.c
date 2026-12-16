// 功能：读取并返回 param_1 指向的值。
// 名称：to_int_type
// 地址：0x35142c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::to_int_type(char const&) */

char std::char_traits<char>::to_int_type(char *param_1)

{
  return *param_1;
}
