// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Internal::ECSCredentialsClient>
// 地址：0x303584
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::
destroy<Aws::Internal::ECSCredentialsClient>
          (new_allocator<Aws::Internal::ECSCredentialsClient> *this,ECSCredentialsClient *param_1)

{
  destroy<Aws::Internal::ECSCredentialsClient>(this,param_1);
  return;
}
