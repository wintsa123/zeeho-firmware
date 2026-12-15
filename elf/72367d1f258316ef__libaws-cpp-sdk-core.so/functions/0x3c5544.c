// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>>
// 地址：0x3c5544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>::shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AdaptiveRetryStrategy>
   >) */

shared_ptr<Aws::Client::AdaptiveRetryStrategy> * __thiscall
std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>::
shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>>
          (shared_ptr<Aws::Client::AdaptiveRetryStrategy> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>>
            ((__shared_ptr<Aws::Client::AdaptiveRetryStrategy,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2);
  return this;
}
