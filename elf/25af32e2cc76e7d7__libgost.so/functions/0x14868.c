// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_sign 的调用。
// 名称：EVP_PKEY_meth_set_sign
// 地址：0x14868
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_sign(EVP_PKEY_METHOD *pmeth,sign_init *sign_init,sign *sign)

{
  EVP_PKEY_meth_set_sign(pmeth,sign_init,sign);
  return;
}
