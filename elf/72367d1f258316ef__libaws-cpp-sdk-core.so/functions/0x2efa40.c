// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::StandardRetryStrategy>
// 地址：0x2efa40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
destroy<Aws::Client::StandardRetryStrategy>
          (new_allocator<Aws::Client::StandardRetryStrategy> *this,StandardRetryStrategy *param_1)

{
  destroy<Aws::Client::StandardRetryStrategy>(this,param_1);
  return;
}
