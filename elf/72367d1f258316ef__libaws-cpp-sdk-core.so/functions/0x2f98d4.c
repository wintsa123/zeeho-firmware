// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::DefaultRetryStrategy>
// 地址：0x2f98d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
construct<Aws::Client::DefaultRetryStrategy>
          (new_allocator<Aws::Client::DefaultRetryStrategy> *this,DefaultRetryStrategy *param_1)

{
  construct<Aws::Client::DefaultRetryStrategy>(this,param_1);
  return;
}
