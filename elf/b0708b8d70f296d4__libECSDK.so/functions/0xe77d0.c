// 功能：通过过程链接表转发对 SHA224_Init 的调用。
// 名称：SHA224_Init
// 地址：0xe77d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA224_Init(SHA256_CTX *c)

{
  int iVar1;

  iVar1 = SHA224_Init(c);
  return iVar1;
}
