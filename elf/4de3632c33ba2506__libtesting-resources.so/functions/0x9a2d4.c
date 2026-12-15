// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,int*,int*>
// 地址：0x9a2d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::__copy_move_a2<true,int*,int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = __copy_move_a2<true,int*,int*>(param_1,param_2,param_3);
  return piVar1;
}
