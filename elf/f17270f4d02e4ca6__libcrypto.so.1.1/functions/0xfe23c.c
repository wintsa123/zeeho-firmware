// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_meth_new、EVP_CIPHER_meth_set_iv_length、EVP_CIPHER_meth_set_flags、EVP_CIPHER_meth_set_init、EVP_CIPHER_meth_set_do_cipher，操作全局量 DAT_001dca40、LAB_000fe300_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000fe23c
// 地址：0xfe23c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000fe23c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;

  if (DAT_001dca40 != 0) {
    return DAT_001dca40;
  }
  iVar1 = EVP_CIPHER_meth_new(5,1,0x10,&DAT_001dca40,in_r3);
  if ((((iVar1 == 0) || (iVar2 = EVP_CIPHER_meth_set_iv_length(iVar1,0), iVar2 == 0)) ||
      (iVar2 = EVP_CIPHER_meth_set_flags(iVar1,8), iVar2 == 0)) ||
     (((iVar2 = EVP_CIPHER_meth_set_init(iVar1,&LAB_000fe300_1), iVar2 == 0 ||
       (iVar2 = EVP_CIPHER_meth_set_do_cipher(iVar1,0xfe2e5), iVar2 == 0)) ||
      (iVar2 = EVP_CIPHER_meth_set_impl_ctx_size(iVar1,0x112), iVar2 == 0)))) {
    EVP_CIPHER_meth_free(iVar1);
    iVar1 = 0;
  }
  DAT_001dca40 = iVar1;
  return iVar1;
}
