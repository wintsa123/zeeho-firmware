// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x3f9a0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   >::destroy<Aws::Crt::Http::UnmanagedConnection>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>&,
   Aws::Crt::Http::UnmanagedConnection*) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
     destroy<Aws::Crt::Http::UnmanagedConnection>
               (StlAllocator *param_1,UnmanagedConnection *param_2)

{
  _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,Aws::Crt::Http::UnmanagedConnection>
            (param_1,param_2,0);
  return;
}
