// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>
// 地址：0x3c8c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   false>::_Head_base<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&)
    */

_Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false> * __thiscall
std::_Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false>::
_Head_base<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>
          (_Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false> *this
          ,LogSynchronizationData **param_1)

{
  LogSynchronizationData **ppLVar1;

  ppLVar1 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_1)
  ;
  *(LogSynchronizationData **)this = *ppLVar1;
  return this;
}
