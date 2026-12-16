// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000252ba、FUN_00032fb8、FUN_000204c8、EVP_PKEY_free、FUN_000b1d86，使用字符串 "DPP: Failed to parse own netAccessKey"，并访问全局量 LAB_00034b0c，根据条件分支处理。
// 名称：FUN_00034ae4
// 地址：0x34ae4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00034ae4(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int *piVar2;
  EVP_PKEY *pkey;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  void *__dest;
  void *__src;
  size_t __n;

  piVar2 = (int *)FUN_000252ba(0x10);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  pkey = (EVP_PKEY *)FUN_00032fb8(piVar2 + 1,param_1,param_2);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_000204c8(5,"DPP: Failed to parse own netAccessKey");
    iVar3 = 0;
  }
  else {
    EVP_PKEY_free(pkey);
    iVar3 = FUN_000b1d86(*(undefined2 *)(piVar2[1] + 0x18));
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      uVar4 = FUN_000b1a74(iVar3,0);
      iVar3 = FUN_00021044(uVar4,*(undefined4 *)(piVar2[1] + 0x10));
      if (iVar3 != 0) {
        iVar5 = FUN_00020e90(*(int *)(iVar3 + 4) + 5);
        piVar2[2] = iVar5;
        if (iVar5 != 0) {
          puVar6 = (undefined1 *)FUN_00020f7a(iVar5,1);
          *puVar6 = 0xff;
          uVar4 = *(undefined4 *)(iVar3 + 4);
          pcVar7 = (char *)FUN_00020f7a(piVar2[2],1);
          *pcVar7 = (char)uVar4 + '\x03';
          puVar6 = (undefined1 *)FUN_00020f7a(piVar2[2],1);
          *puVar6 = 0x20;
          uVar1 = *(undefined2 *)(piVar2[1] + 0x18);
          puVar6 = (undefined1 *)FUN_00020f7a(piVar2[2],2);
          *puVar6 = (char)uVar1;
          puVar6[1] = (char)((ushort)uVar1 >> 8);
          __src = *(void **)(iVar3 + 8);
          if (__src != (void *)0x0) {
            __n = *(size_t *)(iVar3 + 4);
            __dest = (void *)FUN_00020f7a(piVar2[2],__n);
            memcpy(__dest,__src,__n);
          }
          FUN_00020f40(iVar3);
          FUN_00032ce8("DPP: Diffie-Hellman Parameter element",piVar2[2]);
          return piVar2;
        }
        goto LAB_00034b0c;
      }
    }
    iVar3 = 0;
  }
LAB_00034b0c:
  FUN_00020f40(iVar3);
  FUN_00034ac0(piVar2);
  return (int *)0x0;
}
