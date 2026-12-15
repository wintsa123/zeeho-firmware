// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000324dc、FUN_0003debc、FUN_000158cc、FUN_000310a8、malloc，使用字符串 "RR Auth now using %ld objects"，并访问全局量 LAB_00015a16，根据条件分支处理。
// 名称：FUN_000158d4
// 地址：0x158d4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000158d4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint __size;
  void *pvVar3;
  size_t __n;
  int iVar4;
  undefined4 *puVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int iVar8;

  uVar1 = FUN_000324dc(*(undefined4 *)(param_3 + 0x20));
  FUN_0003debc(uVar1,499);
  iVar8 = param_3 + 4;
  puVar2 = (undefined4 *)FUN_000158cc(param_2,extraout_r1,iVar8);
  if (puVar2 != (undefined4 *)0x0) {
LAB_00015a16:
    *(int *)puVar2[3] = param_3;
    puVar2[3] = param_3;
    return puVar2;
  }
  __size = FUN_000310a8(*(int *)(param_3 + 0x20),*(int *)(param_3 + 0x20) + 0x100);
  if (*(char *)(param_2 + 0xc) == '\0') {
    *(undefined1 *)(param_2 + 0xc) = 1;
    if (*(int *)(param_2 + 0x10) == 0) {
      puVar2 = malloc(0x98);
      *puVar2 = 0;
      *(undefined4 **)(param_2 + 0x10) = puVar2;
    }
    puVar2 = *(undefined4 **)(param_2 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x10) = *puVar2;
      uVar6 = *(int *)(param_2 + 4) + 1;
      *(uint *)(param_2 + 4) = uVar6;
      if (*(uint *)(param_2 + 8) <= uVar6) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"RR Auth now using %ld objects");
        }
        uVar6 = *(uint *)(param_2 + 8);
        if (uVar6 < 100) {
          iVar7 = uVar6 + 10;
        }
        else if (uVar6 < 1000) {
          iVar7 = uVar6 + 100;
        }
        else {
          iVar7 = uVar6 + 1000;
        }
        *(int *)(param_2 + 8) = iVar7;
      }
      iVar7 = param_2 + extraout_r1 * 4;
      FUN_00011e5e(puVar2,0x98);
      *(undefined1 *)(param_2 + 0xc) = 0;
      *puVar2 = *(undefined4 *)(iVar7 + 0x14);
      puVar2[1] = *(undefined4 *)(param_3 + 0x14);
      puVar2[2] = 0;
      puVar2[5] = 0;
      puVar2[3] = puVar2 + 2;
      if (__size < 0x81) {
        puVar2[4] = puVar2 + 6;
      }
      else {
        pvVar3 = malloc(__size);
        puVar2[4] = pvVar3;
        if (pvVar3 == (void *)0x0) {
          FUN_0003cd9c(0,"GetAuthGroup: Failed to allocate name storage for %##s",
                       *(undefined4 *)(param_3 + 0x20));
          *puVar2 = *(undefined4 *)(param_2 + 0x10);
          *(undefined4 **)(param_2 + 0x10) = puVar2;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
          return (undefined4 *)0x0;
        }
      }
      __n = FUN_000310a8(*(int *)(param_3 + 0x20),*(int *)(param_3 + 0x20) + 0x100);
      if (__n < 0x101) {
        memcpy((void *)puVar2[4],*(void **)(param_3 + 0x20),__n);
      }
      else {
        *(undefined1 *)puVar2[4] = 0;
      }
      iVar4 = FUN_000158cc(param_2,extraout_r1,iVar8);
      if (iVar4 != 0) {
        FUN_0003cd9c(0,"GetAuthGroup: Already have AuthGroup for %##s",
                     *(undefined4 *)(param_3 + 0x20));
      }
      *(undefined4 **)(iVar7 + 0x14) = puVar2;
      puVar5 = (undefined4 *)FUN_000158cc(param_2,extraout_r1,iVar8);
      if (puVar2 != puVar5) {
        FUN_0003cd9c(0,"GetAuthGroup: Not finding AuthGroup for %##s",
                     *(undefined4 *)(param_3 + 0x20));
      }
      goto LAB_00015a16;
    }
    *(undefined1 *)(param_2 + 0xc) = 0;
  }
  else {
    FUN_0003cd9c(0,"GetFreeCacheRR ERROR! Cache already locked!");
  }
  FUN_0003cd9c(0,"GetAuthGroup: Failed to allocate memory for %##s",*(undefined4 *)(param_3 + 0x20))
  ;
  return (undefined4 *)0x0;
}
