// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000342d6、FUN_00075798、EVP_PKEY_new、EVP_PKEY_get1_EC_KEY、EVP_PKEY_assign，根据条件分支处理，返回处理结果。
// 名称：FUN_00075ef8
// 地址：0x75ef8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_00075ef8(undefined4 param_1,EVP_PKEY *param_2)

{
  int *piVar1;
  int iVar2;
  EVP_PKEY *pkey;
  ec_key_st *key;

  piVar1 = (int *)FUN_000342d6(8);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00075798(param_1);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      pkey = EVP_PKEY_new();
      piVar1[1] = (int)pkey;
      if (pkey != (EVP_PKEY *)0x0) {
        key = EVP_PKEY_get1_EC_KEY(param_2);
        iVar2 = EVP_PKEY_assign(pkey,0x198,key);
        if (iVar2 == 1) {
          return piVar1;
        }
      }
    }
  }
  FUN_00075e04(piVar1);
  return (int *)0x0;
}
