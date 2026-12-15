// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、CAST_set_key，返回处理结果。
// 名称：FUN_001076c0
// 地址：0x1076c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001076c0(EVP_CIPHER_CTX *param_1,uchar *param_2)

{
  CAST_KEY *key;
  int len;

  key = (CAST_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  len = EVP_CIPHER_CTX_key_length(param_1);
  CAST_set_key(key,len,param_2);
  return 1;
}
