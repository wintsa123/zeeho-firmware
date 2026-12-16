// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x308c0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TlsConnectionOptions * std::forward<Aws::Crt::Io::TlsConnectionOptions>(type *param_1)

{
  TlsConnectionOptions *pTVar1;

  pTVar1 = forward<Aws::Crt::Io::TlsConnectionOptions>(param_1);
  return pTVar1;
}
