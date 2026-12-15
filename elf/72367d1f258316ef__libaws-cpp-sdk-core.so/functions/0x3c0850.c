// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
// 地址：0x3c0850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, void (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>::_Tuple_impl<void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string const&, bool, void>(void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&, std::shared_ptr<std::ofstream
   >&&, std::__cxx11::string const&, bool&&) */

_Tuple_impl<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
* __thiscall
std::
_Tuple_impl<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
::
_Tuple_impl<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
          (_Tuple_impl<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
           *this,_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *param_1,
          LogSynchronizationData **param_2,shared_ptr *param_3,string *param_4,bool *param_5)

{
  LogSynchronizationData **ppLVar1;
  shared_ptr *psVar2;
  string *psVar3;
  bool *pbVar4;
  undefined1 local_1c [4];

  ppLVar1 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_2)
  ;
  psVar2 = forward<std::shared_ptr<std::ofstream>>((type *)param_3);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_4);
  pbVar4 = forward<bool>((type *)param_5);
  _Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
  ::
  _Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
            ((_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
              *)this,ppLVar1,psVar2,psVar3,pbVar4);
  __std__forward<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>_std__remove_reference<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>__type___
            (param_1);
  _Head_base<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),false>
  ::_Head_base((_Head_base<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),false>
                *)(this + 0x28),
               (_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *)local_1c);
  return this;
}
