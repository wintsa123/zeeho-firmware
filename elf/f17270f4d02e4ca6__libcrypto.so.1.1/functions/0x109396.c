// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_key_length、RAND_priv_bytes、DES_set_odd_parity，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00109396
// 地址：0x109396
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00109396(EVP_CIPHER_CTX *param_1,undefined4 param_2,undefined4 param_3,DES_cblock *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EVP_CIPHER_CTX_key_length(param_1);
  iVar1 = RAND_priv_bytes(param_4,iVar1);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    DES_set_odd_parity(param_4);
    iVar1 = EVP_CIPHER_CTX_key_length(param_1);
    if (0xf < iVar1) {
      DES_set_odd_parity(param_4 + 1);
    }
    iVar1 = EVP_CIPHER_CTX_key_length(param_1);
    if (0x17 < iVar1) {
      DES_set_odd_parity(param_4 + 2);
      return 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}
