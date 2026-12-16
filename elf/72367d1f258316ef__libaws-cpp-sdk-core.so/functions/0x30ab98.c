// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x30ab98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
               (allocator *param_1,TlsConnectionOptions *param_2)

{
  allocate_shared<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
            (param_1,param_2);
  return;
}
