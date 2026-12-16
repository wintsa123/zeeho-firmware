// 功能：String::FormatIntWidth2：把整数格式化为宽度 2 的文本（左侧补零）。
// 名称：FormatIntWidth2[abi:cxx11]
// 地址：0xaa332
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::FormatIntWidth2[abi:cxx11](int) */

String * __thiscall testing::internal::String::FormatIntWidth2_abi_cxx11_(String *this,int param_1)

{
  FormatIntWidthN_abi_cxx11_(this,param_1,2);
  return this;
}
