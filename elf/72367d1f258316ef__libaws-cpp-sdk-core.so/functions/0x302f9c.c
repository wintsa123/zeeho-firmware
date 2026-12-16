// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x302f9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Io::TlsConnectionOptions>>::
     destroy<Aws::Crt::Io::TlsConnectionOptions>(allocator *param_1,TlsConnectionOptions *param_2)

{
  destroy<Aws::Crt::Io::TlsConnectionOptions>(param_1,param_2);
  return;
}
