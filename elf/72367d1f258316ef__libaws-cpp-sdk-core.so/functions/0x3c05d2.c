// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
// 地址：0x3c05d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, char const*,
   bool>::_Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream > const&, char const (&) [1], bool,
   void>(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&,
   std::shared_ptr<std::ostream > const&, char const (&) [1], bool&&) */

_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
* __thiscall
std::
_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
::
_Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
          (_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
           *this,LogSynchronizationData **param_1,shared_ptr *param_2,char *param_3,bool *param_4)

{
  char cVar1;
  shared_ptr *psVar2;
  bool *pbVar3;
  LogSynchronizationData **ppLVar4;

  psVar2 = forward<std::shared_ptr<std::ostream>const&>((type *)param_2);
  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_3);
  pbVar3 = forward<bool>((type *)param_4);
  _Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>::
  _Tuple_impl<std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
            ((_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> *)this,psVar2,
             (char *)(int)cVar1,pbVar3);
  ppLVar4 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_1)
  ;
  _Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false>::
  _Head_base<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>
            ((_Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false> *)
             (this + 0x10),ppLVar4);
  return this;
}
