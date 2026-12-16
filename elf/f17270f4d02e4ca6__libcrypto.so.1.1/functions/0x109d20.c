// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、RC2_ecb_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00109d20
// 地址：0x109d20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109d20(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  EVP_CIPHER *pEVar1;
  int iVar2;
  int enc;
  uchar *in;
  uchar *out;
  uint uVar3;
  uint uVar4;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  uVar4 = pEVar1->block_size;
  if (uVar4 <= param_4) {
    uVar3 = 0;
    do {
      iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      out = (uchar *)(param_2 + uVar3);
      in = (uchar *)(param_3 + uVar3);
      uVar3 = uVar3 + uVar4;
      RC2_ecb_encrypt(in,out,(RC2_KEY *)(iVar2 + 4),enc);
    } while (uVar3 <= param_4 - uVar4);
  }
  return 1;
}
