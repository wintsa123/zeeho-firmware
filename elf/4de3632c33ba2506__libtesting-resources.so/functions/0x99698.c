// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<char*>
// 地址：0x99698
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char ** std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<char*>
                  (char **param_1,char **param_2,char **param_3)

{
  char **ppcVar1;

  ppcVar1 = __copy_m<char*>(param_1,param_2,param_3);
  return ppcVar1;
}
