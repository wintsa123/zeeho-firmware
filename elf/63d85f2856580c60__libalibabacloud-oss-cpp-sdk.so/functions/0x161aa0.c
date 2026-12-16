// 功能：通过过程链接表转发对 __gnu_cxx::__is_null_pointer 的调用。
// 名称：__is_null_pointer<char_const>
// 地址：0x161aa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool __gnu_cxx::__is_null_pointer<char_const>(char *param_1)

{
  bool bVar1;

  bVar1 = __is_null_pointer<char_const>(param_1);
  return bVar1;
}
