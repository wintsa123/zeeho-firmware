// 功能：通过过程链接表转发对 CRYPTO_set_mem_functions 的调用。
// 名称：CRYPTO_set_mem_functions
// 地址：0x114bc
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;

  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}
