// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Utils::Threading::ThreadTask*>
// 地址：0x3cfcbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, Aws::Utils::Threading::ThreadTask*,
   false>::_Head_base<Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask*&&) */

_Head_base<0u,Aws::Utils::Threading::ThreadTask*,false> * __thiscall
std::_Head_base<0u,Aws::Utils::Threading::ThreadTask*,false>::
_Head_base<Aws::Utils::Threading::ThreadTask*>
          (_Head_base<0u,Aws::Utils::Threading::ThreadTask*,false> *this,ThreadTask **param_1)

{
  ThreadTask **ppTVar1;

  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_1);
  *(ThreadTask **)this = *ppTVar1;
  return this;
}
