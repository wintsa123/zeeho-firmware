// 功能：获取当前调用栈的文本表示（OsStackTraceGetter 实现）。
// 名称：CurrentStackTrace[abi:cxx11]
// 地址：0xb3b54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::OsStackTraceGetter::CurrentStackTrace[abi:cxx11](int, int) */

int testing::internal::OsStackTraceGetter::CurrentStackTrace_abi_cxx11_(int param_1,int param_2)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)param_1,"",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
