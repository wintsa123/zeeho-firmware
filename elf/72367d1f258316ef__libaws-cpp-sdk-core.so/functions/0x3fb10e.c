// 功能：将 (ClientBootstrap)0x1 写入 this[0x14]。
// 名称：EnableBlockingShutdown
// 地址：0x3fb10e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::EnableBlockingShutdown() */

void __thiscall Aws::Crt::Io::ClientBootstrap::EnableBlockingShutdown(ClientBootstrap *this)

{
  this[0x14] = (ClientBootstrap)0x1;
  return;
}
