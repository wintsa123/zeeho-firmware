// 功能：_Mu：执行函数调用运算。
// 名称：operator()
// 地址：0x3e75a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask*& std::_Mu<Aws::Utils::Threading::ThreadTask*, false,
   false>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Threading::ThreadTask*&, std::tuple<>&) const
   volatile */

ThreadTask **
std::_Mu<Aws::Utils::Threading::ThreadTask*,false,false>::operator()
          (ThreadTask **param_1,tuple *param_2)

{
  ThreadTask **ppTVar1;

  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*&>((type *)param_2);
  return ppTVar1;
}
