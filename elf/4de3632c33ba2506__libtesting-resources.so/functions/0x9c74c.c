// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<char*>
// 地址：0x9c74c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char ** std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<char*>
                  (char **param_1,char **param_2,char **param_3)

{
  char **ppcVar1;

  ppcVar1 = __copy_move_b<char*>(param_1,param_2,param_3);
  return ppcVar1;
}
