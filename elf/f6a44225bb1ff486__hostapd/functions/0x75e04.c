// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00075762、EVP_PKEY_free、free，根据条件分支处理。
// 名称：FUN_00075e04
// 地址：0x75e04
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075e04(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00075762(*param_1);
  EVP_PKEY_free((EVP_PKEY *)param_1[1]);
  free(param_1);
  return;
}
