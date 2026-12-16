// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strlen、getpid、snprintf、__open_nocancel，使用字符串 "GMON_OUT_PREFIX"，并访问全局量 LAB_41e09b04，根据条件分支处理。
// 名称：FUN_41e09ac8
// 地址：0x41e09ac8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e09ac8(void)

{
  char *param0;
  char *pcVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  __pid_t _Var5;
  uint **ppuVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint auStack_3e8 [2];
  undefined4 *local_3e0;
  uint local_3dc;
  undefined4 *local_3d8;
  uint **local_3d4;
  uint *local_3d0;
  int local_3cc;
  undefined1 local_3c5;
  int local_3c4;
  uint local_3c0 [6];
  uint *local_3a8 [5];
  uint local_394;
  uint local_228 [4];
  char acStack_218 [4];
  undefined4 local_214;
  undefined4 local_20c;
  undefined4 local_204;
  undefined4 local_1fc;
  undefined4 local_1f4;
  undefined4 local_1ec;
  uint uStack_28;

  pcVar1 = getenv("GMON_OUT_PREFIX");
  if ((pcVar1 != (char *)0x0) && (__libc_enable_secure == 0)) {
    sVar4 = strlen(pcVar1);
    iVar2 = -(sVar4 + 0x1b & 0xfffffff8);
    _Var5 = getpid();
    param0 = (char *)((int)auStack_3e8 + iVar2 + 8);
    *(__pid_t *)((int)auStack_3e8 + iVar2) = _Var5;
    snprintf(param0,sVar4 + 0x14,"%s.%u",pcVar1,*(uint *)((int)auStack_3e8 + iVar2));
    iVar2 = __open_nocancel(param0,0x8241,0x1b6);
    if (iVar2 != -1) goto LAB_41e09b04;
  }
  iVar2 = __open_nocancel("gmon.out",0x8241,0x1b6);
  if (iVar2 < 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar1 = strerror_r(*(int *)((undefined *)0x8 + iVar2),(char *)local_228,300);
    FUN_41db7a70(0,"_mcleanup: gmon.out: %s\n",pcVar1);
    return;
  }
LAB_41e09b04:
  local_3c0[1] = 0x6e6f6d67;
  local_3c0[3] = 0;
  local_3c0[2] = 1;
  local_3c0[4] = 0;
  local_3c0[5] = 0;
  __write_nocancel(iVar2,local_3c0 + 1,0x14);
  local_3c4 = 0;
  dl_iterate_phdr(&LAB_41e09ab4_1,&local_3c4);
  local_3c0[0] = local_3c0[0] & 0xffffff00;
  local_3cc = local_3c4;
  if (DAT_41e617a8 != 0) {
    local_3a8[2] = local_228;
    local_394 = DAT_41e617a8;
    local_228[0] = DAT_41e617c0 - local_3c4;
    local_3a8[1] = (uint *)0x1;
    local_228[1] = DAT_41e617c4 - local_3c4;
    local_3a8[4] = (uint *)DAT_41e617a4;
    local_3a8[3] = (uint *)0x20;
    local_228[2] = DAT_41e617a8 >> 1;
    local_3a8[0] = local_3c0;
    local_228[3] = __profile_frequency();
    strncpy(acStack_218,"seconds",0xf);
    local_20c = CONCAT13(0x73,(undefined3)local_20c);
    FUN_41d88d10(iVar2,local_3a8,3);
  }
  local_3c0[0] = CONCAT31(local_3c0[0]._1_3_,1);
  ppuVar6 = local_3a8;
  puVar9 = local_228;
  do {
    puVar9[2] = (uint)ppuVar6;
    ppuVar6 = ppuVar6 + 3;
    puVar9[3] = 0xc;
    *puVar9 = (uint)local_3c0;
    puVar9[1] = 1;
    puVar9 = puVar9 + 4;
  } while (&uStack_28 != puVar9);
  local_3dc = DAT_41e617b0 >> 2;
  local_3cc = local_3c4;
  if (local_3dc != 0) {
    iVar7 = 0;
    uVar14 = 0;
    local_3e0 = &DAT_41e617a0;
    puVar11 = &DAT_41e617a0;
    do {
      while (iVar10 = *(int *)(puVar11[3] + uVar14 * 4), iVar10 == 0) {
        uVar14 = uVar14 + 1;
        if (local_3dc == uVar14) goto LAB_41e09c1e;
      }
      iVar15 = puVar11[5];
      local_3d4 = (uint **)((puVar11[8] - local_3cc) + puVar11[0xb] * uVar14 * 4);
      iVar8 = iVar7;
      local_3d8 = puVar11;
      do {
        iVar7 = iVar8 + 1;
        iVar3 = iVar15 + iVar10 * 0xc;
        local_3d0 = *(uint **)(iVar3 + 4);
        iVar10 = *(int *)(iVar15 + iVar10 * 0xc);
        local_3a8[iVar8 * 3] = (uint *)local_3d4;
        local_3a8[iVar8 * 3 + 1] = (uint *)(iVar10 - local_3cc);
        local_3a8[iVar8 * 3 + 2] = local_3d0;
        if (iVar7 == 0x20) {
          FUN_41d88d10(iVar2,local_228,0x40);
          iVar15 = local_3e0[5];
          iVar7 = 0;
          iVar3 = iVar15 + extraout_r3;
        }
        iVar10 = *(int *)(iVar3 + 8);
        iVar8 = iVar7;
      } while (iVar10 != 0);
      uVar14 = uVar14 + 1;
      puVar11 = local_3d8;
    } while (local_3dc != uVar14);
LAB_41e09c1e:
    if (iVar7 != 0) {
      FUN_41d88d10(iVar2,local_228,iVar7 << 1);
    }
  }
  local_3a8[0] = (uint *)&local_3c5;
  local_3c5 = 2;
  local_3a8[1] = (uint *)0x1;
  local_3a8[3] = (uint *)0x4;
  local_228[1] = 4;
  local_228[3] = 4;
  local_214 = 4;
  local_20c = 4;
  local_204 = 4;
  local_1fc = 4;
  local_1f4 = 4;
  local_1ec = 4;
  local_3a8[2] = local_3c0;
  if (DAT_41e646d4 != 0) {
    iVar7 = DAT_41e646d4;
    local_3d4 = local_3a8;
    do {
      local_3c0[0] = *(uint *)(iVar7 + 0xc);
      FUN_41d88d10(iVar2,local_3d4,2);
      iVar7 = extraout_r3_00;
      if (local_3c0[0] != 0) {
        iVar10 = *(int *)(extraout_r3_00 + 0x14);
        uVar13 = 0;
        iVar7 = *(int *)(extraout_r3_00 + 8);
        uVar12 = 0;
        uVar14 = local_3c0[0];
        local_3cc = extraout_r3_00;
        while( true ) {
          local_3d0 = (uint *)(uVar12 + 1);
          iVar8 = uVar13 * 4;
          uVar13 = uVar13 + 1;
          local_228[uVar12 * 2] = iVar10 + iVar8;
          uVar12 = uVar12 + 2;
          local_228[(int)local_3d0 * 2] = iVar8 + iVar7;
          if (uVar14 <= uVar13) break;
          if (6 < uVar12) {
            FUN_41d88d10(iVar2,local_228,uVar12);
            uVar12 = 0;
            iVar10 = *(int *)(local_3cc + 0x14);
            iVar7 = *(int *)(local_3cc + 8);
            uVar14 = local_3c0[0];
          }
        }
        FUN_41d88d10(iVar2,local_228,uVar12,local_3cc);
        iVar7 = extraout_r3_01;
      }
      iVar7 = *(int *)(iVar7 + 0x10);
    } while (iVar7 != 0);
  }
  __close_nocancel(iVar2);
  return;
}
