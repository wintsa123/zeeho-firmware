// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d74e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,true> *
__thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,true>
                *this)

{
  allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~allocator
            ((allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)this);
  return this;
}
