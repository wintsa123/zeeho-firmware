// 功能：通过过程链接表转发对 std::__relocate_a 的调用。
// 名称：__relocate_a<char**,char**,std::allocator<char*>>
// 地址：0x99074
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__relocate_a<char**,char**,std::allocator<char*>>
                  (char **param_1,char **param_2,char **param_3,allocator *param_4)

{
  char **ppcVar1;

  ppcVar1 = __relocate_a<char**,char**,std::allocator<char*>>(param_1,param_2,param_3,param_4);
  return ppcVar1;
}
