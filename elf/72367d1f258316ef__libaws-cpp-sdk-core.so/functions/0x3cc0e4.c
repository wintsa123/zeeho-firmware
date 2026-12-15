// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
// 地址：0x3cc0e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::AdaptiveRetryStrategy,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,
   int&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AdaptiveRetryStrategy> >, int&) */

__shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
          (__shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  int *piVar1;

  *(undefined4 *)this = 0;
  piVar1 = forward<int&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,piVar1);
  _M_enable_shared_from_this_with<Aws::Client::AdaptiveRetryStrategy,Aws::Client::AdaptiveRetryStrategy>
            ((AdaptiveRetryStrategy *)this);
  return this;
}
