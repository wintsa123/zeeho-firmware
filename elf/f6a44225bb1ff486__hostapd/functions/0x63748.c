// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00075f4a、FUN_000337a0、FUN_00076698、EVP_PKEY_free、FUN_000634f4，使用字符串 "DPP: Failed to parse private key"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063748
// 地址：0x63748
// 组件：hostapd
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00063748(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  uint uVar1;
  int iVar2;

  pkey = (EVP_PKEY *)FUN_00075f4a(param_2,param_3,param_3,param_4,param_4);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_000337a0(3,"DPP: Failed to parse private key");
  }
  else {
    uVar1 = FUN_00076698();
    if ((int)uVar1 < 0) {
      EVP_PKEY_free(pkey);
      pkey = (EVP_PKEY *)0x0;
    }
    else {
      iVar2 = FUN_000634f4(uVar1 & 0xffff);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        FUN_000337a0(3,"DPP: Unsupported curve (group=%d) in pre-assigned key",uVar1);
        EVP_PKEY_free(pkey);
        pkey = (EVP_PKEY *)0x0;
      }
    }
  }
  return pkey;
}
