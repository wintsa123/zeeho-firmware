// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x30920c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::
destroy<Aws::Crt::Http::UnmanagedConnection>
          (new_allocator<Aws::Crt::Http::UnmanagedConnection> *this,UnmanagedConnection *param_1)

{
  destroy<Aws::Crt::Http::UnmanagedConnection>(this,param_1);
  return;
}
