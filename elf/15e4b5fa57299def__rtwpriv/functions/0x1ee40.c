// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error setting TSD for tcache "，并访问全局量 DAT_0003ef4c，根据条件分支处理。
// 名称：FUN_0001ee40
// 地址：0x1ee40
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f048) */

undefined4 FUN_0001ee40(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 auStack_58 [12];
  undefined1 *local_4c;
  undefined4 auStack_48 [3];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  if (param_1 == 0) {
    if (param_2 == 0) {
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef4c);
    if (puVar1 != (undefined1 *)0x0) goto LAB_0001eeba;
    unaff_r11 = auStack_48;
    unaff_r10 = &DAT_0003e4a4;
    puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e4a4,unaff_r11);
    if (puVar1 != (undefined1 *)0x0) goto LAB_0001eeba;
    puVar1 = (undefined1 *)FUN_0001f448(8);
    local_3c = puVar1;
    if (puVar1 == (undefined1 *)0x0) goto LAB_0001ee8e;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 2;
    iVar3 = FUN_0000e88c(DAT_0003ef4c,puVar1);
    if (iVar3 == 0) goto LAB_0001eeb2;
    goto LAB_0001eea6;
  }
  if (param_1 != 3) {
    return 0;
  }
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if ((puVar1 == (undefined1 *)0x0) &&
     (puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_58), puVar1 == (undefined1 *)0x0)) {
    puVar1 = (undefined1 *)FUN_0001f448(8);
    local_4c = puVar1;
    if (puVar1 == (undefined1 *)0x0) goto LAB_0001efb2;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    iVar3 = FUN_0000e88c(DAT_0003ef54,puVar1);
    if (iVar3 != 0) {
LAB_0001efc8:
      pcVar4 = "<jemalloc>: Error setting TSD for tcache\n";
LAB_0001eeaa:
      while( true ) {
        FUN_0001f598(pcVar4);
        FUN_0000d860();
LAB_0001eeb2:
        FUN_0001f37e(unaff_r10,unaff_r11);
LAB_0001eeba:
        uVar6 = *(uint *)(puVar1 + 4);
        if (uVar6 != 2) break;
        unaff_r11 = &DAT_0003ef4c;
        uVar6 = (uint)DAT_0003b230;
        puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef4c);
        if ((puVar1 != (undefined1 *)0x0) ||
           (puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e4a4,auStack_58),
           puVar1 != (undefined1 *)0x0)) {
LAB_0001ef18:
          *(uint *)(puVar1 + 4) = uVar6;
          break;
        }
        puVar1 = (undefined1 *)FUN_0001f448(8);
        local_4c = puVar1;
        if (puVar1 == (undefined1 *)0x0) {
LAB_0001ee8e:
          pcVar4 = "<jemalloc>: Error allocating TSD for tcache_enabled\n";
        }
        else {
          *puVar1 = 0;
          *(undefined4 *)(puVar1 + 4) = 2;
          iVar3 = FUN_0000e88c(DAT_0003ef4c,puVar1);
          if (iVar3 == 0) {
            FUN_0001f37e(&DAT_0003e4a4,auStack_58);
            goto LAB_0001ef18;
          }
LAB_0001eea6:
          pcVar4 = "<jemalloc>: Error setting TSD for tcache_enabled\n";
        }
      }
      if (uVar6 != 0) {
        FUN_0001e490(0);
        uVar5 = FUN_0001e93c();
        return uVar5;
      }
      puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef4c);
      if (puVar2 == (undefined1 *)0x0) {
        unaff_r10 = &DAT_0003e4a4;
        puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e4a4,auStack_38);
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = (undefined1 *)FUN_0001f448(8);
          local_2c = puVar2;
          if (puVar2 == (undefined1 *)0x0) goto LAB_0001ee8e;
          *puVar2 = 0;
          *(undefined4 *)(puVar2 + 4) = 2;
          iVar3 = FUN_0000e88c(DAT_0003ef4c,puVar2);
          if (iVar3 != 0) goto LAB_0001eea6;
          FUN_0001f37e(&DAT_0003e4a4,auStack_38);
        }
      }
      *(undefined4 *)(puVar2 + 4) = 0;
      puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
      if (puVar1 == (undefined1 *)0x0) {
        unaff_r10 = auStack_38;
        unaff_r11 = &DAT_0003e498;
        puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,unaff_r10);
        if (puVar1 != (undefined1 *)0x0) goto LAB_0001efd6;
        puVar1 = (undefined1 *)FUN_0001f448(8);
        local_2c = puVar1;
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
          *(undefined4 *)(puVar1 + 4) = 0;
          iVar3 = FUN_0000e88c(DAT_0003ef54,puVar1);
          if (iVar3 == 0) {
            FUN_0001f37e(&DAT_0003e498,unaff_r10);
            goto LAB_0001efd6;
          }
          goto LAB_0001efc8;
        }
      }
      else {
LAB_0001efd6:
        if (*(uint *)(puVar1 + 4) < 4) {
          if (*(uint *)(puVar1 + 4) != 0) {
            return 0;
          }
        }
        else {
          FUN_0001eb8c();
        }
        puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
        if (puVar1 != (undefined1 *)0x0) goto LAB_0001f038;
        puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_48);
        if (puVar1 != (undefined1 *)0x0) goto LAB_0001f038;
        puVar1 = (undefined1 *)FUN_0001f448(8);
        local_3c = puVar1;
        if (puVar1 != (undefined1 *)0x0) goto code_r0x0001f01e;
      }
LAB_0001efb2:
      pcVar4 = "<jemalloc>: Error allocating TSD for tcache\n";
      goto LAB_0001eeaa;
    }
    FUN_0001f37e(&DAT_0003e498,auStack_58);
  }
  *(undefined4 *)(puVar1 + 4) = 2;
LAB_0001f0bc:
  *puVar1 = 1;
  return 0;
code_r0x0001f01e:
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  iVar3 = FUN_0000e88c(DAT_0003ef54,puVar1);
  if (iVar3 == 0) goto code_r0x0001f030;
  goto LAB_0001efc8;
code_r0x0001f030:
  FUN_0001f37e(&DAT_0003e498,auStack_48);
LAB_0001f038:
  *(undefined4 *)(puVar1 + 4) = 1;
  goto LAB_0001f0bc;
}
