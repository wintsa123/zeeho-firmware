// 功能：通过过程链接表转发对 std::__iterator_category 的调用。
// 名称：__iterator_category<char_const*const*>
// 地址：0x94e4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__iterator_category<char_const*const*>(char ***param_1)

{
  __iterator_category<char_const*const*>(param_1);
  return;
}
