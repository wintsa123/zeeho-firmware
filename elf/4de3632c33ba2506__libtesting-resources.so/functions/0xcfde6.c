// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<true,char**,char**>
// 地址：0xcfde6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::__copy_move_backward_a2<true, char**, char**>(char**, char**, char**) */

char ** std::__copy_move_backward_a2<true,char**,char**>
                  (char **param_1,char **param_2,char **param_3)

{
  char **ppcVar1;
  char **ppcVar2;
  char **ppcVar3;
  char **local_1c;
  char **local_18;
  char **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppcVar1 = __niter_base<char**>(param_1);
  ppcVar2 = __niter_base<char**>(local_18);
  ppcVar3 = __niter_base<char**>(local_1c);
  ppcVar1 = __copy_move_backward_a<true,char**,char**>(ppcVar1,ppcVar2,ppcVar3);
  ppcVar1 = __niter_wrap<char**>(&local_1c,ppcVar1);
  return ppcVar1;
}
