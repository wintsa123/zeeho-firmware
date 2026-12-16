// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,testing::Environment**,testing::Environment**>
// 地址：0x99b48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment **
std::__copy_move_a2<true,testing::Environment**,testing::Environment**>
          (Environment **param_1,Environment **param_2,Environment **param_3)

{
  Environment **ppEVar1;

  ppEVar1 = __copy_move_a2<true,testing::Environment**,testing::Environment**>
                      (param_1,param_2,param_3);
  return ppEVar1;
}
