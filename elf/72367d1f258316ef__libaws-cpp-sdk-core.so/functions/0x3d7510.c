// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x3d7510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&,
   int>(std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&, int&&) */

_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
          (_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  SpecifiedRetryableErrorsRetryStrategy *pSVar1;
  vector *pvVar2;
  int *piVar3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f584;
  allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~allocator
            ((allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)aaStack_14);
  pSVar1 = (SpecifiedRetryableErrorsRetryStrategy *)_M_ptr(this);
  pvVar2 = forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>(param_3)
  ;
  piVar3 = forward<int>(param_4);
  allocator_traits<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>>::
  construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            (param_2,pSVar1,pvVar2,piVar3);
  return this;
}
