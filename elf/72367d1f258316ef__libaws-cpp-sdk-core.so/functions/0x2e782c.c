// 功能：通过过程链接表转发对 EVP_sha512 的调用。
// 名称：EVP_sha512
// 地址：0x2e782c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_sha512(void)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_sha512();
  return pEVar1;
}
