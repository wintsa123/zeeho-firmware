// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<Aws::Utils::Threading::ThreadTask*>
// 地址：0x3e24f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask** std::__copy_move<true, true,
   std::random_access_iterator_tag>::__copy_m<Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask*
   const*, Aws::Utils::Threading::ThreadTask* const*, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<Aws::Utils::Threading::ThreadTask*>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
