// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::DefaultRetryStrategy,int,int>
// 地址：0x2fe344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
construct<Aws::Client::DefaultRetryStrategy,int,int>
          (new_allocator<Aws::Client::DefaultRetryStrategy> *this,DefaultRetryStrategy *param_1,
          int *param_2,int *param_3)

{
  construct<Aws::Client::DefaultRetryStrategy,int,int>(this,param_1,param_2,param_3);
  return;
}
