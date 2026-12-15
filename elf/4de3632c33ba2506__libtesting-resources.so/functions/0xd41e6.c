// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,testing::Environment**,testing::Environment**>
// 地址：0xd41e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__copy_move_a2<true, testing::Environment**,
   testing::Environment**>(testing::Environment**, testing::Environment**, testing::Environment**)
    */

Environment **
std::__copy_move_a2<true,testing::Environment**,testing::Environment**>
          (Environment **param_1,Environment **param_2,Environment **param_3)

{
  Environment **ppEVar1;
  Environment **ppEVar2;
  Environment **ppEVar3;
  Environment **local_1c;
  Environment **local_18;
  Environment **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppEVar1 = __niter_base<testing::Environment**>(param_1);
  ppEVar2 = __niter_base<testing::Environment**>(local_18);
  ppEVar3 = __niter_base<testing::Environment**>(local_1c);
  ppEVar1 = __copy_move_a<true,testing::Environment**,testing::Environment**>
                      (ppEVar1,ppEVar2,ppEVar3);
  ppEVar1 = __niter_wrap<testing::Environment**>(&local_1c,ppEVar1);
  return ppEVar1;
}
