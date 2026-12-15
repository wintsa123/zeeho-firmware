// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00075798、FUN_00033de6、FUN_00076204、FUN_00076450、FUN_000758a8，操作全局量 LAB_00065896，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065818
// 地址：0x65818
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065818(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  EVP_PKEY *pkey;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = FUN_00075798(*(undefined2 *)(param_2 + 0x18));
  uVar2 = FUN_00033de6(param_1,*(undefined4 *)(param_2 + 0x10));
  iVar3 = FUN_00033de6(param_1,*(undefined4 *)(param_2 + 0x10));
  if (iVar1 != 0) {
    while (pkey = (EVP_PKEY *)FUN_00076204(*(undefined2 *)(param_2 + 0x18)), pkey != (EVP_PKEY *)0x0
          ) {
      iVar4 = FUN_00076450();
      if (iVar4 == 0) {
        uVar6 = 0xffffffff;
        iVar4 = 0;
        goto LAB_00065896;
      }
      FUN_000758a8(iVar1,iVar4,uVar2,iVar3);
      iVar4 = *(int *)(param_2 + 0x10) + -1;
      *(byte *)(iVar3 + iVar4) = *(byte *)(iVar3 + iVar4) ^ 1;
      iVar4 = FUN_0007592c(iVar1,uVar2);
      if (iVar4 == 0) {
        uVar6 = 0;
        goto LAB_00065896;
      }
      iVar5 = FUN_00075a68(iVar1,iVar4);
      uVar6 = 0;
      if (iVar5 == 0) goto LAB_00065896;
      FUN_00075882(iVar4,0);
    }
  }
  iVar4 = 0;
  uVar6 = 0xffffffff;
  pkey = (EVP_PKEY *)0x0;
LAB_00065896:
  FUN_00075882(iVar4,0);
  EVP_PKEY_free(pkey);
  FUN_00075762(iVar1);
  return uVar6;
}
