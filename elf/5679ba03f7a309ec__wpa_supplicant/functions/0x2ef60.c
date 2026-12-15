// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ef60
// 地址：0x2ef60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002ef60(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x34));
  free(*(void **)((int)param_1 + 0x3c));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x40));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x44));
  free(param_1);
  return;
}
