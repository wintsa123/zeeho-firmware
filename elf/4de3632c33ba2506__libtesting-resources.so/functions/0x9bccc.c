// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<char**>,char**,char*>
// 地址：0x9bccc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__uninitialized_copy_a<std::move_iterator<char**>,char**,char*>(void)

{
  char **ppcVar1;

  ppcVar1 = __uninitialized_copy_a<std::move_iterator<char**>,char**,char*>();
  return ppcVar1;
}
