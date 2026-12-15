// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
// 地址：0x3c55b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>::shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,
   int&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AdaptiveRetryStrategy> >, int&) */

shared_ptr<Aws::Client::AdaptiveRetryStrategy> * __thiscall
std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>::
shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
          (shared_ptr<Aws::Client::AdaptiveRetryStrategy> *this,undefined4 param_2,type *param_3)

{
  int *piVar1;

  piVar1 = forward<int&>(param_3);
  __shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
            ((__shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,piVar1);
  return this;
}
