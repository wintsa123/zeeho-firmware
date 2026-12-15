// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f100、FUN_0002ef94、FUN_0002f0e0、FUN_0000d8a4、FUN_0001bd3c，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef1c，根据条件分支处理。
// 名称：FUN_0002f1c0
// 地址：0x2f1c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0002f1c0(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,int param_5,
            uint param_6,undefined1 param_7,char param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 auStack_48 [12];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  iVar1 = FUN_0002f100(param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    return param_2;
  }
  if (DAT_0003ef1c < param_6) {
    puVar2 = (undefined4 *)FUN_0002ef94(param_1,param_5 + param_4,param_6,param_7);
  }
  else {
    puVar2 = (undefined4 *)FUN_0002f0e0(param_1,param_5 + param_4,param_7);
  }
  if (puVar2 == (undefined4 *)0x0) {
    if (param_5 == 0) {
      return (undefined4 *)0x0;
    }
    if (DAT_0003ef1c < param_6) {
      puVar2 = (undefined4 *)FUN_0002ef94(param_1,param_4,param_6,param_7);
    }
    else {
      puVar2 = (undefined4 *)FUN_0002f0e0(param_1,param_4,param_7);
    }
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  if (param_3 < param_4) {
    param_4 = param_3;
  }
  FUN_0000d8a4(puVar2,param_2,param_4);
  if (DAT_0003e3ec != 0) {
    FUN_0001bd3c(param_2);
    return puVar2;
  }
  puVar6 = (undefined4 *)((uint)param_2 & ~DAT_0003ef20);
  if (puVar6 == param_2) {
    FUN_0002f14c(param_2);
    return puVar2;
  }
  puVar9 = (undefined1 *)((uint)((int)param_2 - (int)puVar6) >> 0xc);
  uVar7 = puVar6[((int)puVar9 - DAT_0003ef2c) * 3 + 8];
  if ((uVar7 & 2) != 0) {
    if ((param_8 == '\0') || (uVar8 = uVar7 & 0xfffff000, DAT_0003ef50 < uVar8)) goto LAB_0002f47e;
    puVar3 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar3 == (undefined1 *)0x0) {
      puVar9 = auStack_38;
      puVar3 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar9);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = (undefined1 *)FUN_0001f448(8);
        puVar10 = (undefined1 *)0x0;
        local_2c = puVar3;
        if (puVar3 == (undefined1 *)0x0) goto LAB_0002f2d6;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 4) = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar3);
        puVar10 = (undefined1 *)0x0;
        if (iVar1 != 0) goto LAB_0002f2ec;
        FUN_0001f37e(&DAT_0003e498,puVar9);
      }
    }
    uVar5 = *(uint *)(puVar3 + 4);
    if (uVar5 < 4) {
      if (uVar5 == 1) goto LAB_0002f47e;
      uVar5 = FUN_0001ee40(uVar5,0);
    }
    if (uVar5 == 0) {
LAB_0002f47e:
      FUN_00025ad0(*puVar6,puVar6,param_2);
      return puVar2;
    }
    iVar1 = (uVar7 >> 0xc) + 0x1e;
    if (DAT_0003e3d4 != '\0') {
      FUN_00008f78(param_2,0x5a,uVar8);
    }
    iVar11 = iVar1 * 0x18 + uVar5;
    if (*(uint *)(iVar11 + 0x30) == *(uint *)(DAT_0003ef48 + iVar1 * 4)) {
      FUN_0001e740(iVar11 + 0x20,iVar1,*(uint *)(iVar11 + 0x30) >> 1,uVar5);
    }
    *(undefined4 **)(*(int *)(iVar11 + 0x34) + *(int *)(iVar11 + 0x30) * 4) = param_2;
    *(int *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) + 1;
    iVar1 = *(int *)(uVar5 + 0x14) + 1;
    *(int *)(uVar5 + 0x14) = iVar1;
    if (iVar1 != 0x109) {
      return puVar2;
    }
    goto LAB_0002f478;
  }
  if (param_8 == '\0') goto LAB_0002f380;
  puVar3 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if (puVar3 == (undefined1 *)0x0) {
    puVar10 = auStack_48;
    puVar3 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)FUN_0001f448(8);
      uVar8 = uVar7;
      local_3c = puVar3;
      if (puVar3 == (undefined1 *)0x0) {
LAB_0002f2d6:
        pcVar4 = "<jemalloc>: Error allocating TSD for tcache\n";
LAB_0002f2f0:
        FUN_0001f598(pcVar4);
        FUN_0000d860();
        uVar7 = uVar8;
      }
      else {
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 4) = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar3);
        if (iVar1 != 0) {
LAB_0002f2ec:
          pcVar4 = "<jemalloc>: Error setting TSD for tcache\n";
          goto LAB_0002f2f0;
        }
      }
      FUN_0001f37e(&DAT_0003e498,puVar10);
    }
  }
  uVar5 = *(uint *)(puVar3 + 4);
  if (uVar5 < 4) {
    if (uVar5 == 1) goto LAB_0002f380;
    uVar5 = FUN_0001ee40(uVar5,0);
  }
  if (uVar5 != 0) {
    uVar7 = (uVar7 & 0xfff) >> 4;
    if (DAT_0003e3d4 != '\0') {
      FUN_0002535c(param_2,&DAT_0003e628 + uVar7 * 0x10);
    }
    iVar1 = uVar7 * 0x18 + uVar5;
    if (*(uint *)(iVar1 + 0x30) == *(uint *)(DAT_0003ef48 + uVar7 * 4)) {
      FUN_0001e5a8(iVar1 + 0x20,uVar7,*(uint *)(iVar1 + 0x30) >> 1,uVar5);
    }
    *(undefined4 **)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30) * 4) = param_2;
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    iVar1 = *(int *)(uVar5 + 0x14) + 1;
    *(int *)(uVar5 + 0x14) = iVar1;
    if (iVar1 != 0x109) {
      return puVar2;
    }
LAB_0002f478:
    FUN_0001e888(uVar5);
    return puVar2;
  }
LAB_0002f380:
  FUN_00025a10(*puVar6,puVar6,param_2,puVar9);
  return puVar2;
}
