// 功能：通过过程链接表转发对 RSA_free 的调用。
// 名称：RSA_free
// 地址：0x17efc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RSA_free(RSA *r)

{
  RSA_free(r);
  return;
}
