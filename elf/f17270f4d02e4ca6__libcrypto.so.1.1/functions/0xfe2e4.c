// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、RC4，返回处理结果。
// 名称：FUN_000fe2e4
// 地址：0xfe2e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fe2e4(undefined4 param_1,uchar *param_2,uchar *param_3,size_t param_4)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  RC4((RC4_KEY *)(iVar1 + 0x10),param_4,param_3,param_2);
  return 1;
}
