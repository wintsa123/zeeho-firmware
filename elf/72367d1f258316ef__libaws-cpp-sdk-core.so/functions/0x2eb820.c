// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x2eb820
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::
destroy<Aws::Crt::Io::TlsConnectionOptions>
          (new_allocator<Aws::Crt::Io::TlsConnectionOptions> *this,TlsConnectionOptions *param_1)

{
  destroy<Aws::Crt::Io::TlsConnectionOptions>(this,param_1);
  return;
}
