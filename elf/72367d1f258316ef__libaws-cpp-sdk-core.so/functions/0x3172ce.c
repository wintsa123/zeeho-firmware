// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,void>
// 地址：0x3172ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,
   void>(std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>&&) */

shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> * __thiscall
std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::
shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,void>
          (shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>&>(param_1);
  __shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,void>
            ((__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2> *)
             this,(__shared_ptr *)ptVar1);
  return this;
}
