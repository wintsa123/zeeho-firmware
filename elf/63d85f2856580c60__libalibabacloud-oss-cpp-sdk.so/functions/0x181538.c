// 功能：返回表达式 param_1 == (char *)0x0 的值。
// 名称：__is_null_pointer<char>
// 地址：0x181538
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::__is_null_pointer<char>(char*) */

bool __gnu_cxx::__is_null_pointer<char>(char *param_1)

{
  return param_1 == (char *)0x0;
}
