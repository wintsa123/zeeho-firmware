// 功能：调用 entry 并返回其结果。
// 名称：_init
// 地址：0x16110
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = entry();
  return iVar1;
}
