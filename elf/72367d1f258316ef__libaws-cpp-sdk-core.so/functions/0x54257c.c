// 功能：调用 EVP_rc4 并返回其结果。
// 名称：FUN_0054257c
// 地址：0x54257c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * FUN_0054257c(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_rc4();
  return pEVar1;
}
