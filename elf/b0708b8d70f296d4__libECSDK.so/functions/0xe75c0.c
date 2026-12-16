// 功能：通过过程链接表转发对 SHA1_Init 的调用。
// 名称：SHA1_Init
// 地址：0xe75c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA1_Init(SHA_CTX *c)

{
  int iVar1;

  iVar1 = SHA1_Init(c);
  return iVar1;
}
