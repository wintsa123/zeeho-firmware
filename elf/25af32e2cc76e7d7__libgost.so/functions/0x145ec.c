// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_cleanup 的调用。
// 名称：EVP_PKEY_meth_set_cleanup
// 地址：0x145ec
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_cleanup(EVP_PKEY_METHOD *pmeth,cleanup *cleanup)

{
  EVP_PKEY_meth_set_cleanup(pmeth,cleanup);
  return;
}
