// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<Aws::Utils::Threading::ThreadTask*>
// 地址：0x2ff0f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ThreadTask **
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<Aws::Utils::Threading::ThreadTask*>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __copy_m<Aws::Utils::Threading::ThreadTask*>(param_1,param_2,param_3);
  return ppTVar1;
}
