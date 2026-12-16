// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::StandardRetryStrategy>
// 地址：0x3074d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
construct<Aws::Client::StandardRetryStrategy>
          (new_allocator<Aws::Client::StandardRetryStrategy> *this,StandardRetryStrategy *param_1)

{
  construct<Aws::Client::StandardRetryStrategy>(this,param_1);
  return;
}
