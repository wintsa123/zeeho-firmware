// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,testing::Environment**,testing::Environment**>
// 地址：0xd4876
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__copy_move_a<true, testing::Environment**,
   testing::Environment**>(testing::Environment**, testing::Environment**, testing::Environment**)
    */

Environment **
std::__copy_move_a<true,testing::Environment**,testing::Environment**>
          (Environment **param_1,Environment **param_2,Environment **param_3)

{
  Environment **ppEVar1;

  ppEVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::Environment*>
                      (param_1,param_2,param_3);
  return ppEVar1;
}
