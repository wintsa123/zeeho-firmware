// 功能：__allocated_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3d7594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>, (__gnu_cxx::_Lock_policy)2> >
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>>>
* __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>>>
::operator=(__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,(__gnu_cxx::_Lock_policy)2>>>
            *this,_func_decltype_nullptr *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
