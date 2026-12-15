// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、RC4，返回处理结果。
// 名称：FUN_00109e60
// 地址：0x109e60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109e60(undefined4 param_1,uchar *param_2,uchar *param_3,size_t param_4)

{
  RC4_KEY *key;

  key = (RC4_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  RC4(key,param_4,param_3,param_2);
  return 1;
}
