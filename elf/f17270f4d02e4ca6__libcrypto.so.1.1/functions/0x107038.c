// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、BF_ecb_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00107038
// 地址：0x107038
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00107038(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  EVP_CIPHER *pEVar1;
  BF_KEY *key;
  int enc;
  uchar *in;
  uchar *out;
  uint uVar2;
  uint uVar3;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  uVar3 = pEVar1->block_size;
  if (uVar3 <= param_4) {
    uVar2 = 0;
    do {
      key = (BF_KEY *)EVP_CIPHER_CTX_get_cipher_data(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      out = (uchar *)(param_2 + uVar2);
      in = (uchar *)(param_3 + uVar2);
      uVar2 = uVar2 + uVar3;
      BF_ecb_encrypt(in,out,key,enc);
    } while (uVar2 <= param_4 - uVar3);
  }
  return 1;
}
