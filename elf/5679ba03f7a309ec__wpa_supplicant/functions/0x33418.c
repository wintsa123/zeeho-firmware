// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00033298、FUN_000b1f10、FUN_000b25fc、FUN_00032d64、FUN_000204c8，使用字符串 "DPP: Failed to hash public key"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033418
// 地址：0x33418
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033418(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  EVP_PKEY *pkey;
  undefined4 uVar3;
  char *pcVar4;

  iVar2 = FUN_00033298();
  if (iVar2 < 0) {
    pcVar4 = "DPP: Failed to hash public key";
  }
  else {
    pkey = (EVP_PKEY *)FUN_000b1f10(param_2,param_3);
    if (pkey != (EVP_PKEY *)0x0) {
      uVar1 = FUN_000b25fc();
      iVar2 = FUN_00032d64(uVar1);
      *(int *)(param_1 + 0xf0) = iVar2;
      if (iVar2 == 0) {
        uVar3 = FUN_000b25fc(pkey);
        FUN_000204c8(2,"DPP: Unsupported SubjectPublicKeyInfo curve: group %d",uVar3);
        EVP_PKEY_free(pkey);
        return 0xffffffff;
      }
      *(EVP_PKEY **)(param_1 + 0xac) = pkey;
      return 0;
    }
    pcVar4 = "DPP: Could not parse URI public-key SubjectPublicKeyInfo";
  }
  FUN_000204c8(2,pcVar4);
  return 0xffffffff;
}
