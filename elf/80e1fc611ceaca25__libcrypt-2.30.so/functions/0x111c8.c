// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strtoul、strcspn、strlen、__libc_alloca_cutoff，使用字符串 "rounds="，并访问全局量 LAB_00011284，根据条件分支处理。
// 名称：FUN_000111c8
// 地址：0x111c8
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_000111c8(byte *param_1,char *param_2,char *param_3,uint param_4)

{
  byte **ppbVar1;
  uint *puVar2;
  char **ppcVar3;
  int iVar4;
  size_t __n;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  size_t sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  char *pcVar16;
  size_t sVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_220 [8];
  byte *local_218;
  int local_214;
  char *local_210;
  byte **local_20c;
  uint *local_208;
  char **ppcStack_204;
  byte *local_200;
  byte *local_1fc;
  char *local_1f8;
  byte *local_1f4;
  byte *local_1f0;
  undefined4 *local_1ec;
  char *local_1e8;
  byte **local_1e4;
  undefined1 *local_1e0;
  uint local_1dc;
  size_t local_1d8;
  uint local_1d4 [2];
  byte *local_1cc;
  byte local_1c8;
  undefined1 local_1c7;
  byte local_1c6;
  undefined1 local_1c5;
  undefined1 local_1c4;
  byte local_1c3;
  undefined1 local_1c2;
  undefined1 local_1c1;
  byte local_1c0;
  undefined1 local_1bf;
  undefined1 local_1be;
  byte local_1bd;
  undefined1 local_1bc;
  undefined1 local_1bb;
  byte local_1ba;
  undefined1 local_1b9;
  undefined1 local_1b8;
  byte local_1b7;
  undefined1 local_1b6;
  undefined1 local_1b5;
  byte local_1b4;
  undefined1 local_1b3;
  undefined1 local_1b2;
  byte local_1b1;
  undefined1 local_1b0;
  undefined1 local_1af;
  byte local_1ae;
  undefined1 local_1ad;
  undefined1 local_1ac;
  byte local_1ab;
  byte local_1aa;
  undefined1 local_1a9;
  undefined4 local_1a8 [8];
  undefined1 auStack_188 [176];
  char *local_d8 [45];

  puVar20 = auStack_220;
  puVar19 = auStack_220;
  puVar18 = auStack_220;
  local_1e8 = param_2;
  if (((*param_2 == '$') && (param_2[1] == '5')) && (param_2[2] == '$')) {
    local_1e8 = param_2 + 3;
  }
  local_1f8 = param_3;
  local_1d4[0] = param_4;
  iVar4 = strncmp(local_1e8,"rounds=",7);
  if (iVar4 == 0) {
    local_1dc = strtoul(local_1e8 + 7,local_d8,10);
    if (*local_d8[0] == '$') {
      local_1e8 = local_d8[0] + 1;
      if (0x3b9ac9fe < local_1dc) {
        local_1dc = 999999999;
      }
      local_214 = 1;
      if (local_1dc < 1000) {
        local_1dc = 1000;
      }
    }
    else {
      local_1dc = 5000;
      local_214 = 0;
    }
  }
  else {
    local_214 = 0;
    local_1dc = 5000;
  }
  local_1d8 = strcspn(local_1e8,"$");
  if (0xf < local_1d8) {
    local_1d8 = 0x10;
  }
  __n = strlen((char *)param_1);
  if (((uint)param_1 & 3) == 0) {
    local_1e0 = (undefined1 *)0x0;
    local_200 = (byte *)0x0;
    local_1fc = local_200;
    if (((uint)local_1e8 & 3) != 0) goto LAB_00011284;
    local_1e0 = (undefined1 *)0x0;
    local_210 = (char *)0x0;
  }
  else {
    uVar12 = __n + 4;
    local_1e0 = (undefined1 *)uVar12;
    iVar4 = __libc_alloca_cutoff(uVar12);
    if (iVar4 == 0 && 0x1000 < uVar12) {
      pbVar6 = malloc(uVar12);
      if (pbVar6 == (byte *)0x0) {
        return (char *)0x0;
      }
      local_1e0 = (undefined1 *)0x0;
      local_1fc = pbVar6;
    }
    else {
      local_1fc = (byte *)0x0;
      iVar4 = -(__n + 0xb & 0xfffffff8);
      puVar18 = auStack_220 + iVar4;
      pbVar6 = auStack_220 + iVar4 + 8;
    }
    param_1 = memcpy(pbVar6 + 4,param_1,__n);
    puVar19 = puVar18;
    local_200 = param_1;
    if (((uint)local_1e8 & 3) == 0) {
      local_210 = (char *)0x0;
      puVar20 = puVar18;
    }
    else {
LAB_00011284:
      iVar4 = -(local_1d8 + 0xb & 0xfffffff8);
      puVar20 = puVar19 + iVar4;
      local_1e0 = (undefined1 *)((int)local_1e0 + local_1d8 + 4);
      local_210 = memcpy(puVar19 + iVar4 + 0xc,local_1e8,local_1d8);
      local_1e8 = local_210;
    }
  }
  FUN_00013914(auStack_188);
  FUN_00013ba0(param_1,__n,auStack_188);
  pcVar16 = local_1e8;
  FUN_00013ba0(local_1e8,local_1d8,auStack_188);
  FUN_00013914(local_d8);
  FUN_00013ba0(param_1,__n,local_d8);
  FUN_00013ba0(pcVar16,local_1d8,local_d8);
  FUN_00013ba0(param_1,__n,local_d8);
  FUN_00013b10(local_d8,&local_1c8);
  if (__n < 0x21) {
    FUN_00013ba0(&local_1c8,__n,auStack_188);
    if (__n == 0) {
      FUN_00013b10(auStack_188,&local_1c8);
      FUN_00013914(local_d8);
      goto LAB_00011382;
    }
  }
  else {
    sVar17 = __n;
    do {
      sVar17 = sVar17 - 0x20;
      FUN_00013ba0(&local_1c8,0x20,auStack_188);
    } while (0x20 < sVar17);
    FUN_00013ba0(&local_1c8,(__n - 0x20) - (__n - 0x21 & 0xffffffe0),auStack_188);
  }
  sVar17 = __n;
  do {
    pbVar6 = param_1;
    sVar8 = __n;
    if ((sVar17 & 1) != 0) {
      sVar8 = 0x20;
      pbVar6 = &local_1c8;
    }
    FUN_00013ba0(pbVar6,sVar8,auStack_188);
    sVar17 = sVar17 >> 1;
  } while (sVar17 != 0);
  FUN_00013b10(auStack_188,&local_1c8);
  FUN_00013914(local_d8);
  uVar12 = 0;
  do {
    uVar12 = uVar12 + 1;
    FUN_00013ba0(param_1,__n,local_d8);
  } while (uVar12 < __n);
LAB_00011382:
  local_1ec = local_1a8;
  uVar12 = (int)local_1e0 + __n;
  FUN_00013b10(local_d8);
  iVar4 = __libc_alloca_cutoff(uVar12);
  if (uVar12 < 0x1001 || iVar4 != 0) {
    iVar4 = -(__n + 7 & 0xfffffff8);
    local_218 = (byte *)0x0;
    local_1cc = puVar20 + iVar4 + 8;
    puVar20 = puVar20 + iVar4;
  }
  else {
    local_218 = malloc(__n);
    local_1cc = local_218;
    if (local_218 == (byte *)0x0) {
      local_1f0 = local_218;
      free(local_1fc);
      return (char *)0x0;
    }
  }
  pbVar6 = local_1cc;
  if (__n < 0x20) {
    pbVar5 = local_1cc;
    uVar12 = __n;
  }
  else {
    uVar13 = __n - 0x20;
    pbVar5 = local_1cc + 0x20;
    do {
      pbVar15 = pbVar5;
      uVar9 = local_1ec[1];
      uVar10 = local_1ec[2];
      uVar14 = local_1ec[3];
      *(undefined4 *)(pbVar15 + -0x20) = *local_1ec;
      *(undefined4 *)(pbVar15 + -0x1c) = uVar9;
      *(undefined4 *)(pbVar15 + -0x18) = uVar10;
      *(undefined4 *)(pbVar15 + -0x14) = uVar14;
      uVar9 = local_1ec[5];
      uVar10 = local_1ec[6];
      uVar14 = local_1ec[7];
      *(undefined4 *)(pbVar15 + -0x10) = local_1ec[4];
      *(undefined4 *)(pbVar15 + -0xc) = uVar9;
      *(undefined4 *)(pbVar15 + -8) = uVar10;
      *(undefined4 *)(pbVar15 + -4) = uVar14;
      pbVar5 = pbVar15 + 0x20;
    } while (pbVar15 + 0x20 != local_1cc + (uVar13 & 0xffffffe0) + 0x40);
    pbVar5 = local_1cc + (uVar13 & 0xffffffe0) + 0x20;
    uVar12 = __n & 0x1f;
    local_1e4 = (byte **)__n;
    local_1e0 = (undefined1 *)uVar13;
    local_1cc = pbVar15;
  }
  local_1f0 = pbVar6;
  memcpy(pbVar5,local_1ec,uVar12);
  FUN_00013914(local_d8);
  sVar17 = local_1d8;
  pcVar16 = local_1e8;
  uVar12 = 0;
  local_1e4 = &local_1cc;
  local_1e0 = auStack_188;
  do {
    uVar12 = uVar12 + 1;
    FUN_00013ba0(pcVar16,sVar17,local_d8);
    puVar19 = local_1e0;
    local_20c = local_1e4;
    puVar11 = local_1ec;
  } while (uVar12 < local_1c8 + 0x10);
  FUN_00013b10(local_d8,local_1ec);
  iVar4 = -(local_1d8 + 7 & 0xfffffff8);
  local_1e0 = (undefined1 *)0xaaaaaaab;
  local_1f4 = puVar20 + iVar4 + 8;
  *local_20c = local_1f4;
  memcpy(local_1f4,puVar11,local_1d8);
  pbVar6 = local_1f0;
  local_1e4 = (byte **)0xb6db6db7;
  uVar12 = 0;
  local_208 = local_1d4;
  ppcStack_204 = local_d8;
  do {
    FUN_00013914(puVar19);
    pbVar5 = pbVar6;
    sVar17 = __n;
    if ((uVar12 & 1) == 0) {
      pbVar5 = &local_1c8;
      sVar17 = 0x20;
    }
    FUN_00013ba0(pbVar5,sVar17,puVar19);
    if (0x55555555 < (int)local_1e0 * uVar12) {
      FUN_00013ba0(local_1f4,local_1d8,puVar19);
    }
    if (0x24924924 < (int)local_1e4 * uVar12) {
      FUN_00013ba0(pbVar6,__n,puVar19);
    }
    if ((uVar12 & 1) == 0) {
      FUN_00013ba0(pbVar6,__n,puVar19);
    }
    else {
      FUN_00013ba0(&local_1c8,0x20,puVar19);
    }
    FUN_00013b10(puVar19,&local_1c8);
    ppcVar3 = ppcStack_204;
    puVar2 = local_208;
    ppbVar1 = local_20c;
    uVar12 = uVar12 + 1;
  } while (local_1dc != uVar12);
  pbVar6 = (byte *)__stpncpy(local_1f8,"$5$",*local_208 & ~((int)*local_208 >> 0x1f));
  uVar12 = *puVar2 - 3;
  *puVar2 = uVar12;
  *ppbVar1 = pbVar6;
  if (local_214 != 0) {
    *(uint *)(puVar20 + iVar4) = local_1dc;
    iVar7 = __snprintf(pbVar6,uVar12 & ~((int)uVar12 >> 0x1f),"%s%zu$","rounds=");
    pbVar6 = *ppbVar1 + iVar7;
    uVar12 = *puVar2 - iVar7;
    *ppbVar1 = pbVar6;
    *puVar2 = uVar12;
  }
  sVar17 = local_1d8;
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  if (local_1d8 <= uVar12) {
    uVar12 = local_1d8;
  }
  pbVar6 = (byte *)__stpncpy((char *)pbVar6,local_1e8,uVar12);
  uVar13 = *puVar2;
  uVar12 = uVar13 & ~((int)uVar13 >> 0x1f);
  if (sVar17 < uVar12) {
    uVar12 = sVar17;
  }
  *puVar2 = uVar13 - uVar12;
  *ppbVar1 = pbVar6;
  if (0 < (int)(uVar13 - uVar12)) {
    *ppbVar1 = pbVar6 + 1;
    *pbVar6 = 0x24;
    *puVar2 = *puVar2 - 1;
  }
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1b4;
  FUN_00012e24(ppbVar1,puVar2,local_1c8,local_1be);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1bd;
  FUN_00012e24(ppbVar1,puVar2,local_1b3,local_1c7);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1c6;
  FUN_00012e24(ppbVar1,puVar2,local_1bc,local_1b2);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1b1;
  FUN_00012e24(ppbVar1,puVar2,local_1c5,local_1bb);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1ba;
  FUN_00012e24(ppbVar1,puVar2,local_1b0,local_1c4);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1c3;
  FUN_00012e24(ppbVar1,puVar2,local_1b9,local_1af);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1ae;
  FUN_00012e24(ppbVar1,puVar2,local_1c2,local_1b8);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1b7;
  FUN_00012e24(ppbVar1,puVar2,local_1ad,local_1c1);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1c0;
  FUN_00012e24(ppbVar1,puVar2,local_1b6,local_1ac);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 4;
  *(uint *)(puVar20 + iVar4) = (uint)local_1ab;
  FUN_00012e24(ppbVar1,puVar2,local_1bf,local_1b5);
  *(undefined4 *)(puVar20 + iVar4 + 4) = 3;
  *(uint *)(puVar20 + iVar4) = (uint)local_1aa;
  FUN_00012e24(ppbVar1,puVar2,0,local_1a9);
  if ((int)*puVar2 < 1) {
    puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar16 = (char *)0x0;
    *puVar11 = 0x22;
  }
  else {
    **ppbVar1 = 0;
    pcVar16 = local_1f8;
  }
  FUN_00013914(puVar19);
  FUN_00013b10(puVar19,&local_1c8);
  __explicit_bzero_chk(puVar19,0xb0);
  __explicit_bzero_chk(ppcVar3,0xb0);
  __explicit_bzero_chk(local_1ec,0x20);
  __explicit_bzero_chk(local_1f0,__n,0xffffffff);
  __explicit_bzero_chk(local_1f4,local_1d8,0xffffffff);
  if (local_200 != (byte *)0x0) {
    __explicit_bzero_chk(local_200,__n,0xffffffff);
  }
  if (local_210 != (char *)0x0) {
    __explicit_bzero_chk(local_210,local_1d8,0xffffffff);
  }
  free(local_1fc);
  free(local_218);
  return pcVar16;
}
