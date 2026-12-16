// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_new、data、EVP_EncryptInit_ex，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a4586
// 地址：0x1a4586
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a4586(int param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2,
                 vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  EVP_CIPHER_CTX *pEVar1;
  uchar *key;
  uchar *iv;
  EVP_CIPHER *cipher;

  if (*(int *)(param_1 + 0x44) == 0) {
    pEVar1 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)(param_1 + 0x44) = pEVar1;
  }
  pEVar1 = *(EVP_CIPHER_CTX **)(param_1 + 0x44);
  cipher = *(EVP_CIPHER **)(param_1 + 0x4c);
  key = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
  iv = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_3);
  EVP_EncryptInit_ex(pEVar1,cipher,(ENGINE *)0x0,key,iv);
  return;
}
