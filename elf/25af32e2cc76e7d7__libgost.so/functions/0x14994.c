// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_paramgen 的调用。
// 名称：EVP_PKEY_meth_set_paramgen
// 地址：0x14994
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_paramgen
               (EVP_PKEY_METHOD *pmeth,paramgen_init *paramgen_init,paramgen *paramgen)

{
  EVP_PKEY_meth_set_paramgen(pmeth,paramgen_init,paramgen);
  return;
}
