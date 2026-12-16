// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_copy 的调用。
// 名称：EVP_PKEY_meth_set_copy
// 地址：0x144cc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_copy(EVP_PKEY_METHOD *pmeth,copy *copy)

{
  EVP_PKEY_meth_set_copy(pmeth,copy);
  return;
}
