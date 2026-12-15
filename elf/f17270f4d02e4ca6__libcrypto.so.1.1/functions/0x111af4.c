// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_test_flags、HMAC_CTX_set_flags、EVP_MD_CTX_set_flags、EVP_MD_CTX_set_update_fn，操作全局量 LAB_00111b2c_1，读写参数对象字段，返回处理结果。
// 名称：FUN_00111af4
// 地址：0x111af4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00111af4(int param_1,EVP_MD_CTX *param_2)

{
  ulong flags;
  HMAC_CTX *ctx;

  ctx = *(HMAC_CTX **)(*(int *)(param_1 + 0x14) + 0x14);
  flags = EVP_MD_CTX_test_flags(param_2,-0x101);
  HMAC_CTX_set_flags(ctx,flags);
  EVP_MD_CTX_set_flags(param_2,0x100);
  EVP_MD_CTX_set_update_fn(param_2,&LAB_00111b2c_1);
  return 1;
}
