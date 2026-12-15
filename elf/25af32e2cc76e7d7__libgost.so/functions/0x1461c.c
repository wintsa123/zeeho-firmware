// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_decrypt 的调用。
// 名称：EVP_PKEY_meth_set_decrypt
// 地址：0x1461c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_decrypt(EVP_PKEY_METHOD *pmeth,decrypt_init *decrypt_init,decrypt *decrypt)

{
  EVP_PKEY_meth_set_decrypt(pmeth,decrypt_init,decrypt);
  return;
}
