// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0007c44e、FUN_0007c2f0、FUN_00020f7a、FUN_000b3ec4，使用字符串 "IKEV2: Adding Encrypted payload"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c93c
// 地址：0x7c93c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c93c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined1 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  void *__dest;
  char *pcVar8;
  int extraout_r1;
  size_t __n;
  int iVar9;
  void *__src;
  int iVar10;
  int iVar11;

  piVar1 = (int *)(param_3 + 0xc);
  if (param_4 == 0) {
    piVar1 = (int *)(param_3 + 0x10);
  }
  iVar11 = *piVar1;
  piVar1 = (int *)(param_3 + 4);
  if (param_4 == 0) {
    piVar1 = (int *)(param_3 + 8);
  }
  iVar10 = *piVar1;
  FUN_000204c8(2,"IKEV2: Adding Encrypted payload");
  puVar2 = (undefined4 *)FUN_0007c44e(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    pcVar8 = "IKEV2: Unsupported encryption type";
  }
  else {
    iVar9 = puVar2[2];
    iVar3 = FUN_0007c2f0(param_2);
    if (iVar3 == 0) {
      pcVar8 = "IKEV2: Unsupported intergrity type";
    }
    else if (iVar11 == 0) {
      pcVar8 = "IKEV2: No SK_e available";
    }
    else if (iVar10 == 0) {
      pcVar8 = "IKEV2: No SK_a available";
    }
    else {
      puVar4 = (undefined1 *)FUN_00020f7a(param_5,4);
      *puVar4 = param_7;
      puVar4[1] = 0;
      uVar5 = FUN_00020f7a(param_5,iVar9);
      iVar6 = FUN_000b3ec4(uVar5,iVar9);
      if (iVar6 == 0) {
        FUN_000ebfbc(*(int *)(param_6 + 4) + 1,iVar9);
        iVar6 = iVar9 - extraout_r1;
        if (iVar9 == iVar6) {
          iVar6 = 0;
        }
        FUN_00020f7a(param_6,iVar6);
        puVar7 = (undefined1 *)FUN_00020f7a(param_6,1);
        *puVar7 = (char)iVar6;
        iVar11 = FUN_0007c470(*puVar2,iVar11,*(undefined4 *)(param_3 + 0x24),uVar5,
                              *(undefined4 *)(param_6 + 8),*(undefined4 *)(param_6 + 8),
                              *(undefined4 *)(param_6 + 4));
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        __src = *(void **)(param_6 + 8);
        if (__src != (void *)0x0) {
          __n = *(size_t *)(param_6 + 4);
          __dest = (void *)FUN_00020f7a(param_5,__n);
          memcpy(__dest,__src,__n);
        }
        FUN_00020f7a(param_5,*(undefined4 *)(iVar3 + 8));
        iVar11 = FUN_00020f7a(param_5,0);
        puVar4[3] = (char)(iVar11 - (int)puVar4);
        puVar4[2] = (char)((uint)(iVar11 - (int)puVar4) >> 8);
        FUN_0007c928(param_5);
        uVar5 = FUN_0007c310(param_2,iVar10,*(undefined4 *)(param_3 + 0x20),
                             *(undefined4 *)(param_5 + 8));
        return uVar5;
      }
      pcVar8 = "IKEV2: Could not generate IV";
    }
  }
  FUN_000204c8(3,pcVar8);
  return 0xffffffff;
}
