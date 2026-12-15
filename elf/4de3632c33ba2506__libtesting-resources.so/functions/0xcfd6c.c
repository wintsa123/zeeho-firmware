// 功能：调用 __relocate_a 将 vector<char*> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xcfd6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::_S_do_relocate(char**, char**, char**,
   std::allocator<char*>&, std::integral_constant<bool, true>) */

char ** std::vector<char*,std::allocator<char*>>::_S_do_relocate
                  (char **param_1,char **param_2,char **param_3,allocator *param_4)

{
  char **ppcVar1;

  ppcVar1 = __relocate_a<char**,char**,std::allocator<char*>>(param_1,param_2,param_3,param_4);
  return ppcVar1;
}
