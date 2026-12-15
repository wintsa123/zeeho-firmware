// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x3e677a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::destroy<Aws::Client::AdaptiveRetryStrategy>(Aws::Client::AdaptiveRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
destroy<Aws::Client::AdaptiveRetryStrategy>
          (new_allocator<Aws::Client::AdaptiveRetryStrategy> *this,AdaptiveRetryStrategy *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
