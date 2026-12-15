// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x3e4a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f584;
  _Impl::~_Impl((_Impl *)(this + 0xc));
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
