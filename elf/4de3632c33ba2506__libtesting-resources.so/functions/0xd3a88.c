// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<char**>,char**>
// 地址：0xd3a88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::copy<std::move_iterator<char**>, char**>(std::move_iterator<char**>,
   std::move_iterator<char**>, char**) */

char ** std::copy<std::move_iterator<char**>,char**>
                  (undefined4 param_1,undefined4 param_2,char **param_3)

{
  char **ppcVar1;
  char **ppcVar2;

  ppcVar1 = (char **)__miter_base<char**>(param_1);
  ppcVar2 = (char **)__miter_base<char**>(param_2);
  ppcVar1 = __copy_move_a2<true,char**,char**>(ppcVar1,ppcVar2,param_3);
  return ppcVar1;
}
