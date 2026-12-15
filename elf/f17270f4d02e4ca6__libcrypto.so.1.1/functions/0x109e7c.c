// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、RC4_set_key，返回处理结果。
// 名称：FUN_00109e7c
// 地址：0x109e7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109e7c(EVP_CIPHER_CTX *param_1,uchar *param_2)

{
  RC4_KEY *key;
  int len;

  key = (RC4_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  len = EVP_CIPHER_CTX_key_length(param_1);
  RC4_set_key(key,len,param_2);
  return 1;
}
