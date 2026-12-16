// 功能：通过过程链接表转发对 MD5_Update 的调用。
// 名称：MD5_Update
// 地址：0x30b5a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MD5_Update(MD5_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = MD5_Update(c,data,len);
  return iVar1;
}
