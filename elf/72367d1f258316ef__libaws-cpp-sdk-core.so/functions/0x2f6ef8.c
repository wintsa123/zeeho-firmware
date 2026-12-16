// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::CryptoBuffer_const*&>
// 地址：0x2f6ef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CryptoBuffer ** std::forward<Aws::Utils::CryptoBuffer_const*&>(type *param_1)

{
  CryptoBuffer **ppCVar1;

  ppCVar1 = forward<Aws::Utils::CryptoBuffer_const*&>(param_1);
  return ppCVar1;
}
