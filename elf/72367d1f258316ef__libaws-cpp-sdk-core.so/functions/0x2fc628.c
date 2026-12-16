// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x2fc628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
destroy<Aws::Client::AdaptiveRetryStrategy>
          (new_allocator<Aws::Client::AdaptiveRetryStrategy> *this,AdaptiveRetryStrategy *param_1)

{
  destroy<Aws::Client::AdaptiveRetryStrategy>(this,param_1);
  return;
}
