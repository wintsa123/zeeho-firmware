// 功能：通过过程链接表转发对 DSA_free 的调用。
// 名称：DSA_free
// 地址：0x112e8
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_free(DSA *r)

{
  DSA_free(r);
  return;
}
