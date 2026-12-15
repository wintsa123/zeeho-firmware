// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Utils::Crypto::Hash*>
// 地址：0x30c480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Utils::Crypto::Hash*>(Hash **param_1,Hash **param_2)

{
  swap<Aws::Utils::Crypto::Hash*>(param_1,param_2);
  return;
}
