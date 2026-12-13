// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0015ca2c
// address: 0x15ca2c
// body: available
// range: 0x15ca2c-0x15dccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015ca2c(long param_1,uint param_2,long param_3,int param_4,int param_5)

{
  ulong *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  bool bVar8;
  ushort uVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  void *pvVar26;
  undefined8 uVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  code *pcVar32;
  long lVar33;
  int iVar34;
  undefined4 *puVar35;
  ushort *puVar36;
  uint *puVar37;
  undefined4 *puVar38;
  ulong uVar39;
  int iVar40;
  long lVar41;
  char *pcVar42;
  int *piVar43;
  undefined1 auVar44 [16];
  ushort local_14c;
  int local_148;
  int local_124;
  int local_120;
  uint local_11c;
  char local_118 [8];
  long local_110 [3];
  int aiStack_f4 [7];
  int local_d8 [6];
  uint local_c0 [5];
  uint auStack_ac [7];
  uint local_90 [4];
  long lStack_80;
  ulong local_78 [6];
  int local_48 [2];
  ulong local_40;
  long local_38;
  long local_30;
  ulong local_28 [5];
  
  lVar22 = *(long *)(param_1 + 0x48);
  local_120 = 0;
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  local_118[4] = 0;
  local_48[0] = 0;
  local_38 = 0;
  if (param_3 == 0) {
    return 7;
  }
  uVar13 = (uint)*(byte *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x16);
  if (uVar13 < 2) {
    param_2 = 0;
  }
  else {
    if (param_2 != 0) {
      iVar7 = param_2 - 2;
      bVar8 = uVar13 == param_2;
      param_2 = param_2 - 1;
      if (bVar8) {
        param_2 = iVar7 + param_5;
      }
    }
    uVar13 = 2 - param_5;
  }
  iVar7 = uVar13 + 1;
  uVar11 = (uVar13 + param_2) - (uint)*(byte *)(param_1 + 0xc);
  if (*(ushort *)(param_1 + 0x16) == uVar11) {
    lVar23 = (ulong)*(byte *)(param_1 + 9) + 8;
  }
  else {
    lVar23 = (long)(int)(uVar11 * 2);
    lVar23 = (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x60) + lVar23),
                                        *(undefined1 *)(*(long *)(param_1 + 0x60) + lVar23 + 1)) &
                              *(ushort *)(param_1 + 0x18));
  }
  lVar23 = *(long *)(param_1 + 0x50) + lVar23;
  lVar41 = (long)(int)(uVar13 - 1);
  iVar12 = 0;
  local_11c = FUN_0011349c(lVar23);
  uVar24 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar13 << 3;
  uVar31 = uVar24;
  while( true ) {
    iVar40 = (int)lVar41;
    local_120 = FUN_001428b8(lVar22,local_11c,(long)local_78 + uVar31,0,0);
    if (local_120 != 0) break;
    lVar29 = *(long *)(uVar31 + (long)local_78);
    iVar12 = iVar12 + *(ushort *)(lVar29 + 0x16) + 1 + (uint)*(byte *)(lVar29 + 0xc);
    if (iVar40 == -1) {
      uVar11 = iVar12 + 3U & 0xfffffffc;
      local_38 = FUN_00124b0c((long)(int)(*(int *)(lVar22 + 0x30) + uVar11 * 10));
      local_124 = 0;
      if (local_38 == 0) {
        local_120 = 7;
        goto LAB_0015cd88;
      }
      iVar12 = 0;
      lVar41 = 0;
      local_30 = local_38 + (long)(int)uVar11 * 8;
      lVar29 = local_30 + (long)(int)uVar11 * 2;
      local_40 = local_78[0];
      uVar11 = (uint)*(byte *)(local_78[0] + 3);
      uVar28 = (uint)*(byte *)(local_78[0] + 8);
      iVar40 = uVar28 * 4;
      goto LAB_0015cdd0;
    }
    uVar11 = param_2 + iVar40;
    pcVar32 = *(code **)(param_1 + 0x78);
    if ((*(byte *)(param_1 + 0xc) == 0) || (*(ushort *)(param_1 + 0x1a) != uVar11)) {
      lVar29 = (long)(int)((uVar11 - *(byte *)(param_1 + 0xc)) * 2);
      pvVar26 = (void *)(*(long *)(param_1 + 0x50) +
                        (long)(int)(uint)(CONCAT11(*(undefined1 *)
                                                    (*(long *)(param_1 + 0x60) + lVar29),
                                                   *(undefined1 *)
                                                    (*(long *)(param_1 + 0x60) + lVar29 + 1)) &
                                         *(ushort *)(param_1 + 0x18)));
      local_110[lVar41 + 2] = (long)pvVar26;
      local_11c = FUN_0011349c(pvVar26);
      uVar25 = (*pcVar32)(param_1,pvVar26);
      uVar28 = (uint)uVar25 & 0xffff;
      local_c0[lVar41] = uVar28;
      if ((*(ushort *)(lVar22 + 0x26) & 0xc) != 0) {
        iVar40 = (int)pvVar26 - (int)*(undefined8 *)(param_1 + 0x50);
        if (*(int *)(lVar22 + 0x34) < (int)(uVar28 + iVar40)) {
          local_120 = FUN_00142210(0x1119f);
          goto LAB_0015cb5c;
        }
        memcpy((void *)(param_3 + iVar40),pvVar26,uVar25 & 0xffff);
        local_110[lVar41 + 2] = (long)pvVar26 + (param_3 - *(long *)(param_1 + 0x50));
      }
      FUN_001430fc(param_1,uVar11 - *(byte *)(param_1 + 0xc),uVar28,&local_120);
    }
    else {
      lVar29 = *(long *)(param_1 + 0x28);
      local_110[lVar41 + 2] = lVar29;
      local_11c = FUN_0011349c(lVar29);
      uVar11 = (*pcVar32)(param_1);
      *(undefined1 *)(param_1 + 0xc) = 0;
      local_c0[lVar41] = uVar11 & 0xffff;
    }
    lVar41 = lVar41 + -1;
    uVar31 = uVar31 - 8;
  }
  uVar31 = -(ulong)(iVar40 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar40 + 2U) << 3;
LAB_0015cb5c:
  memset(local_78,0,uVar31);
  local_124 = 0;
  goto LAB_0015cb6c;
  while( true ) {
    memset((void *)(local_30 + (long)local_48[0] * 2),0,
           (ulong)((uint)*(byte *)(uVar31 + 0xc) + (uint)*(ushort *)(uVar31 + 0x16)) << 1);
    if (*(char *)(uVar31 + 0xc) != '\0') {
      uVar5 = *(ushort *)(uVar31 + 0x1a);
      for (lVar33 = 0; (int)lVar33 < (int)(uint)uVar5; lVar33 = lVar33 + 1) {
        *(char **)(local_38 + (long)local_48[0] * 8) =
             pcVar42 + (uVar9 & (puVar36[lVar33] >> 8 | puVar36[lVar33] << 8));
        local_48[0] = local_48[0] + 1;
      }
      puVar36 = puVar36 + uVar5;
      bVar8 = false;
      for (lVar33 = 0; (int)lVar33 < (int)(uint)*(byte *)(uVar31 + 0xc); lVar33 = lVar33 + 1) {
        *(undefined8 *)(local_38 + (long)local_48[0] * 8 + lVar33 * 8) =
             *(undefined8 *)(uVar31 + lVar33 * 8 + 0x28);
        bVar8 = true;
      }
      if (bVar8) {
        local_48[0] = local_48[0] + (int)lVar33;
      }
    }
    uVar5 = *(ushort *)(uVar31 + 0x16);
    uVar6 = *(ushort *)(uVar31 + 0x12);
    for (; puVar36 < pcVar42 + (ulong)uVar6 + (ulong)uVar5 * 2; puVar36 = puVar36 + 1) {
      *(char **)(local_38 + (long)local_48[0] * 8) =
           pcVar42 + (uVar9 & (*puVar36 >> 8 | *puVar36 << 8));
      local_48[0] = local_48[0] + 1;
    }
    local_d8[lVar41] = local_48[0];
    if (((int)lVar41 < (int)uVar13) && (uVar11 == 0)) {
      uVar14 = local_c0[lVar41];
      *(short *)(local_30 + (long)local_48[0] * 2) = (short)uVar14;
      lVar33 = (long)iVar12;
      iVar12 = iVar12 + (uVar14 & 0xffff);
      pvVar26 = memcpy((void *)(lVar29 + lVar33),(void *)local_110[lVar41 + 2],
                       (ulong)(uVar14 & 0xffff));
      local_14c = (ushort)iVar40;
      *(ulong *)(local_38 + (long)local_48[0] * 8) = (long)pvVar26 + (ulong)local_14c;
      lVar33 = (long)local_48[0] * 2;
      *(ushort *)(local_30 + lVar33) = *(short *)(local_30 + lVar33) - local_14c;
      if (*(char *)(uVar31 + 8) == '\0') {
        *(undefined4 *)((long)pvVar26 + (ulong)local_14c) =
             *(undefined4 *)(*(long *)(uVar31 + 0x50) + 8);
      }
      else {
        lVar33 = (long)iVar12;
        while (iVar12 = (int)lVar33, *(ushort *)(local_30 + (long)local_48[0] * 2) < 4) {
          *(undefined1 *)(lVar29 + lVar33) = 0;
          lVar33 = lVar33 + 1;
          *(short *)(local_30 + (long)local_48[0] * 2) =
               *(short *)(local_30 + (long)local_48[0] * 2) + 1;
        }
      }
      local_48[0] = local_48[0] + 1;
    }
    lVar41 = lVar41 + 1;
    if (iVar7 <= (int)lVar41) break;
LAB_0015cdd0:
    uVar31 = local_78[lVar41];
    pcVar42 = *(char **)(uVar31 + 0x50);
    puVar36 = (ushort *)(pcVar42 + *(ushort *)(uVar31 + 0x12));
    uVar9 = *(ushort *)(uVar31 + 0x18);
    if (*pcVar42 != **(char **)(local_78[0] + 0x50)) {
      uVar13 = 0x11e0;
      goto LAB_0015ce08;
    }
  }
  lVar41 = 0;
  iVar12 = iVar40 + -0xc + *(int *)(lVar22 + 0x34);
  do {
    lVar29 = 0;
    uVar31 = local_78[lVar41];
    local_c0[lVar41] = iVar12 - (uint)*(ushort *)(uVar31 + 0x14);
    while (iVar34 = (int)lVar29, lVar29 = lVar29 + 1, iVar34 < (int)(uint)*(byte *)(uVar31 + 0xc)) {
      uVar13 = (**(code **)(uVar31 + 0x78))(uVar31,*(undefined8 *)(uVar31 + lVar29 * 8 + 0x20));
      local_c0[lVar41] = local_c0[lVar41] + (uVar13 & 0xffff) + 2;
    }
    aiStack_f4[lVar41 + 1] = local_d8[lVar41];
    lVar41 = lVar41 + 1;
  } while ((int)lVar41 < iVar7);
  piVar43 = aiStack_f4;
  iVar34 = 2;
  puVar37 = local_c0;
  iVar17 = iVar7;
  iVar15 = 1;
  do {
    while( true ) {
      iVar21 = local_48[0];
      uVar13 = *puVar37;
      if ((int)uVar13 <= iVar12) break;
      if (iVar17 <= iVar15) {
        if (iVar34 == 6) {
          uVar13 = 0x124d;
          goto LAB_0015ce08;
        }
        puVar37[1] = 0;
        piVar43[2] = iVar21;
        iVar17 = iVar34;
      }
      iVar19 = piVar43[1];
      uVar14 = FUN_00114a08(local_48,iVar19 + -1);
      iVar21 = (uVar14 & 0xffff) + 2;
      *puVar37 = uVar13 - iVar21;
      if (uVar11 == 0) {
        if (iVar19 < local_48[0]) {
          uVar13 = FUN_00114a08(local_48,iVar19);
          iVar21 = (uVar13 & 0xffff) + 2;
        }
        else {
          iVar21 = 0;
        }
      }
      uVar13 = puVar37[1];
      piVar43[1] = iVar19 + -1;
      puVar37[1] = uVar13 + iVar21;
    }
    while (iVar21 = piVar43[1], iVar21 < local_48[0]) {
      uVar13 = FUN_00114a08(local_48,iVar21);
      iVar19 = (uVar13 & 0xffff) + 2;
      if (iVar12 < (int)(iVar19 + *puVar37)) break;
      *puVar37 = iVar19 + *puVar37;
      piVar43[1] = iVar21 + 1;
      if (uVar11 == 0) {
        if (iVar21 + 1 < local_48[0]) {
          uVar13 = FUN_00114a08(local_48);
          iVar19 = (uVar13 & 0xffff) + 2;
        }
        else {
          iVar19 = 0;
        }
      }
      puVar37[1] = puVar37[1] - iVar19;
    }
    if (iVar21 < local_48[0]) {
      if (iVar34 == 2) {
        iVar19 = 0;
      }
      else {
        iVar19 = *piVar43;
      }
      if (iVar21 <= iVar19) {
        uVar13 = 0x126e;
        goto LAB_0015ce08;
      }
    }
    else {
      iVar17 = iVar15;
    }
    puVar37 = puVar37 + 1;
    iVar34 = iVar34 + 1;
    piVar43 = piVar43 + 1;
    bVar8 = iVar15 < iVar17;
    iVar15 = iVar15 + 1;
  } while (bVar8);
  uVar31 = -(ulong)(iVar17 - 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar17 - 2U) << 2;
  lVar41 = (long)(iVar17 + -1);
  do {
    iVar34 = (int)lVar41;
    if (iVar34 == 0) {
      lVar41 = 0;
      bVar4 = **(byte **)(local_78[0] + 0x50);
      goto LAB_0015d258;
    }
    uVar13 = local_c0[lVar41];
    iVar21 = *(int *)((long)local_c0 + uVar31);
    iVar19 = *(int *)((long)aiStack_f4 + uVar31 + 4);
    iVar20 = iVar19 + -1;
    iVar19 = iVar19 - uVar11;
    FUN_00114a08(local_48,iVar19);
    lVar29 = (long)iVar19 << 1;
    iVar15 = 0;
    if (iVar34 != iVar17 + -1) {
      iVar15 = 2;
    }
    lVar33 = ((long)iVar20 - (long)iVar19) * 2;
    do {
      FUN_00114a08(local_48,iVar20);
      if ((uVar13 != 0) &&
         ((param_5 != 0 ||
          ((int)(iVar21 - ((uint)*(ushort *)(local_30 + lVar33 + lVar29) + iVar15)) <=
           (int)(*(ushort *)(local_30 + lVar29) + uVar13 + 1))))) break;
      puVar36 = (ushort *)(local_30 + lVar33 + lVar29);
      uVar13 = uVar13 + *(ushort *)(local_30 + lVar29) + 2;
      lVar29 = lVar29 + -2;
      iVar21 = iVar21 - (*puVar36 + 2);
      *(int *)((long)aiStack_f4 + uVar31 + 4) = iVar20;
      iVar20 = iVar20 + -1;
    } while (-1 < iVar20);
    local_c0[lVar41] = uVar13;
    *(int *)((long)local_c0 + uVar31) = iVar21;
    lVar29 = uVar31 + 4;
    if (iVar34 == 1) {
      iVar34 = 0;
    }
    else {
      iVar34 = aiStack_f4[(long)(iVar34 + -2) + 1];
    }
    lVar41 = lVar41 + -1;
    uVar31 = uVar31 - 4;
  } while (iVar34 < *(int *)((long)aiStack_f4 + lVar29));
  uVar13 = 0x1298;
LAB_0015ce08:
  local_120 = FUN_00142210(uVar13 | 0x10000);
LAB_0015cd88:
  goto LAB_0015cb6c;
LAB_0015d258:
  do {
    iVar34 = (int)lVar41;
    if (iVar34 < iVar7) {
      uVar31 = local_78[lVar41];
      local_28[lVar41] = uVar31;
      uVar27 = *(undefined8 *)(uVar31 + 0x70);
      local_78[lVar41] = 0;
      local_78[3] = uVar31;
      local_120 = FUN_00158474(uVar27);
LAB_0015d290:
      local_124 = iVar34 + 1;
      if (local_120 != 0) goto LAB_0015cb6c;
    }
    else {
      uVar13 = local_11c;
      if (param_5 != 0) {
        uVar13 = 1;
      }
      local_120 = FUN_0015b0dc(lVar22,local_78 + 3,&local_11c,uVar13,0);
      if (local_120 != 0) {
        local_124 = iVar34;
        goto LAB_0015cb6c;
      }
      FUN_0014230c(local_78[3],bVar4);
      local_d8[lVar41] = local_48[0];
      local_28[lVar41] = local_78[3];
      if (*(char *)(lVar22 + 0x21) != '\0') {
        FUN_0015b774(lVar22,*(undefined4 *)(local_78[3] + 4),5,*(undefined4 *)(param_1 + 4),
                     &local_120);
        goto LAB_0015d290;
      }
    }
    local_124 = iVar34 + 1;
    lVar41 = lVar41 + 1;
  } while (local_124 < iVar17);
  lVar41 = 0;
  do {
    uVar13 = *(uint *)(local_28[lVar41] + 4);
    lVar29 = *(long *)(local_28[lVar41] + 0x70);
    auStack_ac[lVar41 + 1] = uVar13;
    local_90[lVar41] = uVar13;
    *(undefined2 *)((long)local_110 + lVar41 * 2) = *(undefined2 *)(lVar29 + 0x34);
    lVar29 = 0;
    while ((int)lVar29 < (int)lVar41) {
      lVar29 = lVar29 + 1;
      if (uVar13 == auStack_ac[lVar29]) {
        uVar13 = 0x12e2;
        goto LAB_0015ce08;
      }
    }
    lVar41 = lVar41 + 1;
  } while ((int)lVar41 < local_124);
  lVar41 = 0;
  do {
    lVar29 = 1;
    iVar17 = 0;
    while( true ) {
      iVar15 = iVar17;
      lVar33 = (long)iVar15;
      iVar17 = (int)lVar29;
      local_11c = local_90[lVar33];
      if (local_124 <= iVar17) break;
      puVar37 = local_90 + lVar29;
      lVar29 = lVar29 + 1;
      if (local_11c <= *puVar37) {
        iVar17 = iVar15;
      }
    }
    local_90[lVar33] = 0xffffffff;
    if (iVar15 != (int)lVar41) {
      if ((int)lVar41 < iVar15) {
        lVar29 = *(long *)(local_28[lVar33] + 0x70);
        iVar17 = *(int *)(lVar22 + 0x3c);
        *(undefined2 *)(lVar29 + 0x34) = 0;
        FUN_00113d74(lVar29,iVar17 + 1 + iVar15);
      }
      uVar31 = local_28[lVar41];
      lVar29 = *(long *)(uVar31 + 0x70);
      *(undefined2 *)(lVar29 + 0x34) = *(undefined2 *)((long)local_110 + lVar33 * 2);
      FUN_00113d74(lVar29,local_11c);
      *(uint *)(uVar31 + 4) = local_11c;
    }
    lVar41 = lVar41 + 1;
  } while ((int)lVar41 < local_124);
  uVar31 = local_28[iVar34];
  FUN_001134a8(lVar23,*(undefined4 *)(uVar31 + 4));
  if (((bVar4 >> 3 & 1) == 0) && (local_124 != iVar7)) {
    plVar3 = &lStack_80;
    if (iVar7 < local_124) {
      plVar3 = &local_30;
    }
    *(undefined4 *)(*(long *)(uVar31 + 0x50) + 8) =
         *(undefined4 *)(*(long *)(*(long *)((long)plVar3 + uVar24 + 8) + 0x50) + 8);
  }
  if (*(char *)(lVar22 + 0x21) != '\0') {
    uVar25 = *(ulong *)(local_28[0] + 0x50);
    iVar21 = (uint)*(ushort *)(local_28[0] + 0x16) + (uint)*(byte *)(local_28[0] + 0xc);
    iVar19 = *(int *)(lVar22 + 0x34);
    iVar17 = 0;
    iVar15 = 0;
    uVar24 = local_28[0];
    for (uVar31 = 0; iVar20 = (int)uVar31, iVar20 < local_48[0]; uVar31 = uVar31 + 1) {
      uVar39 = *(ulong *)(local_38 + uVar31 * 8);
      if (iVar20 == iVar21) {
        iVar17 = iVar17 + 1;
        if (iVar17 < local_124) {
          uVar30 = local_28[iVar17];
        }
        else {
          uVar30 = local_78[iVar17];
        }
        uVar25 = *(ulong *)(uVar30 + 0x50);
        iVar18 = (uint)*(ushort *)(uVar30 + 0x16) + (uint)*(byte *)(uVar30 + 0xc);
        if (uVar11 == 0) {
          iVar18 = iVar18 + 1;
        }
        iVar21 = iVar21 + iVar18;
      }
      if (aiStack_f4[(long)iVar15 + 1] == iVar20) {
        iVar15 = iVar15 + 1;
        uVar24 = local_28[iVar15];
        if (uVar11 != 0) goto LAB_0015d7a0;
      }
      else {
LAB_0015d7a0:
        if ((((local_124 <= iVar17) || (*(uint *)(uVar24 + 4) != auStack_ac[(long)iVar17 + 1])) ||
            (uVar39 < uVar25)) || (uVar25 + (long)iVar19 <= uVar39)) {
          uVar30 = uVar31;
          if (uVar28 == 0) {
            uVar16 = FUN_0011349c(uVar39);
            FUN_0015b774(lVar22,uVar16,5,*(undefined4 *)(uVar24 + 4),&local_120);
            uVar30 = uVar31 & 0xffffffff;
          }
          uVar9 = FUN_00114a08(local_48,uVar30 & 0xffffffff);
          if (*(ushort *)(uVar24 + 0x10) < uVar9) {
            FUN_0015b864(uVar24,uVar39,&local_120);
          }
          if (local_120 != 0) goto LAB_0015cb6c;
        }
      }
    }
  }
  lVar23 = 0;
  local_148 = 0;
  while ((int)lVar23 < iVar34) {
    uVar31 = local_28[lVar23];
    lVar41 = (long)aiStack_f4[lVar23 + 1] * 8;
    puVar38 = *(undefined4 **)(local_38 + lVar41);
    uVar14 = (uint)*(ushort *)(local_30 + (long)aiStack_f4[lVar23 + 1] * 2);
    uVar13 = uVar14 + iVar40;
    puVar2 = (undefined4 *)(param_3 + local_148);
    puVar35 = puVar2;
    if (*(char *)(uVar31 + 8) == '\0') {
      *(undefined4 *)(*(long *)(uVar31 + 0x50) + 8) = *puVar38;
    }
    else if (uVar11 == 0) {
      puVar38 = puVar38 + -1;
      if (uVar14 == 4) {
        uVar13 = (**(code **)(param_1 + 0x78))(param_1,puVar38);
        uVar13 = uVar13 & 0xffff;
      }
    }
    else {
      (**(code **)(uVar31 + 0x80))(uVar31,*(undefined8 *)(local_38 + lVar41 + -8),local_78 + 3);
      iVar17 = FUN_0011ce0c(puVar2 + 1,local_78[3]);
      uVar13 = iVar17 + 4;
      puVar35 = (undefined4 *)0x0;
      puVar38 = puVar2;
    }
    FUN_0015c788(param_1,param_2 + (int)lVar23,puVar38,uVar13,puVar35,*(undefined4 *)(uVar31 + 4),
                 &local_120);
    lVar23 = lVar23 + 1;
    if (local_120 != 0) goto LAB_0015cb6c;
    local_148 = local_148 + uVar13;
  }
  iVar40 = 1 - local_124;
  puVar1 = local_78 + 3;
  do {
    iVar34 = -iVar40;
    if (-1 < iVar40) {
      iVar34 = iVar40;
    }
    if (local_118[iVar34] == '\0') {
      if (-1 < iVar40) {
        if (iVar40 != 0) goto LAB_0015da6c;
        iVar21 = 0;
        iVar17 = 0;
        iVar15 = aiStack_f4[1];
      }
      else {
        uVar31 = -(ulong)(iVar34 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar34 - 1U) << 2;
        if (*(int *)((long)local_d8 + uVar31) < *(int *)((long)aiStack_f4 + uVar31 + 4))
        goto LAB_0015d650;
LAB_0015da6c:
        if (iVar34 < iVar7) {
          iVar21 = (uint)(uVar11 == 0) + local_d8[iVar34 + -1];
        }
        else {
          iVar21 = local_48[0];
        }
        iVar17 = (uint)(uVar11 == 0) + aiStack_f4[(long)(iVar34 + -1) + 1];
        iVar15 = aiStack_f4[(long)iVar34 + 1] - iVar17;
      }
      iVar19 = iVar17 + iVar15;
      uVar39 = local_28[iVar34];
      uVar25 = (ulong)*(byte *)(uVar39 + 9);
      lVar23 = *(long *)(uVar39 + 0x50);
      uVar31 = *(long *)(uVar39 + 0x60) + (long)(iVar15 << 1);
      uVar9 = *(ushort *)(uVar39 + 0x16);
      uVar24 = (ulong)uVar9;
      iVar20 = iVar21 + (uint)uVar9 + (uint)*(byte *)(uVar39 + 0xc);
      if (iVar21 < iVar17) {
        iVar18 = FUN_0010f874(uVar39,iVar21,iVar17 - iVar21,local_48);
        memmove(*(void **)(uVar39 + 0x60),
                (void *)((long)*(void **)(uVar39 + 0x60) + (long)(iVar18 << 1)),uVar24 << 1);
        uVar24 = (ulong)((uint)uVar9 - iVar18);
      }
      if (iVar19 < iVar20) {
        iVar19 = FUN_0010f874(uVar39,iVar19,iVar20 - iVar19,local_48);
        uVar24 = (ulong)(uint)((int)uVar24 - iVar19);
      }
      local_78[3] = lVar23 + ((ulong)(CONCAT11(*(undefined1 *)(lVar23 + uVar25 + 5),
                                               *(undefined1 *)(lVar23 + uVar25 + 6)) - 1) & 0xffff)
                             + 1;
      if (local_78[3] < uVar31) {
LAB_0015da34:
        lVar41 = (long)iVar17;
        for (lVar23 = 0; lVar29 = local_30, 0 < iVar15 - (int)lVar23; lVar23 = lVar23 + 1) {
          lVar33 = (lVar41 + lVar23) * 2;
          if (*(short *)(local_30 + lVar33) == 0) {
            uVar10 = (**(code **)(local_40 + 0x78))
                               (local_40,*(undefined8 *)(local_38 + (lVar41 + lVar23) * 8));
            *(undefined2 *)(lVar29 + lVar33) = uVar10;
          }
        }
        local_120 = FUN_0014365c(uVar39,iVar15,local_38 + lVar41 * 8,local_30 + lVar41 * 2);
        if (local_120 != 0) goto LAB_0015cb6c;
      }
      else {
        if (iVar17 < iVar21) {
          pvVar26 = *(void **)(uVar39 + 0x60);
          iVar19 = iVar21 - iVar17;
          if (iVar15 < iVar21 - iVar17) {
            iVar19 = iVar15;
          }
          memmove((void *)((long)pvVar26 + (long)(iVar19 << 1)),pvVar26,(long)((int)uVar24 << 1));
          iVar20 = FUN_0010f990(uVar39,uVar31,puVar1,pvVar26,iVar17,iVar19,local_48);
          if (iVar20 != 0) goto LAB_0015da34;
          uVar24 = (ulong)(uint)((int)uVar24 + iVar19);
        }
        lVar41 = 0;
        while( true ) {
          iVar19 = (int)uVar24;
          if ((int)(uint)*(byte *)(uVar39 + 0xc) <= (int)lVar41) break;
          iVar20 = (uint)*(ushort *)(uVar39 + lVar41 * 2 + 0x1a) + iVar21;
          iVar18 = iVar20 - iVar17;
          if (-1 < iVar18 && iVar18 < iVar15) {
            uVar24 = (ulong)(iVar19 + 1);
            pvVar26 = (void *)(*(long *)(uVar39 + 0x60) + (long)(iVar18 * 2));
            memmove((void *)((long)pvVar26 + 2),pvVar26,(long)((iVar19 - iVar18) * 2));
            iVar19 = FUN_0010f990(uVar39,uVar31,puVar1,pvVar26,iVar20,1,local_48);
            if (iVar19 != 0) goto LAB_0015da34;
          }
          lVar41 = lVar41 + 1;
        }
        iVar21 = FUN_0010f990(uVar39,uVar31,puVar1,*(long *)(uVar39 + 0x60) + (long)(iVar19 << 1),
                              iVar17 + iVar19,iVar15 - iVar19,local_48);
        if (iVar21 != 0) goto LAB_0015da34;
        *(undefined1 *)(uVar39 + 0xc) = 0;
        *(short *)(uVar39 + 0x16) = (short)iVar15;
        *(char *)(lVar23 + uVar25 + 3) = (char)((uint)iVar15 >> 8);
        *(char *)(lVar23 + uVar25 + 4) = (char)*(undefined2 *)(uVar39 + 0x16);
        *(char *)(lVar23 + uVar25 + 5) = (char)(local_78[3] - lVar23 >> 8);
        *(char *)(lVar23 + uVar25 + 6) = (char)local_78[3] - (char)lVar23;
        local_120 = 0;
      }
      local_118[iVar34] = '\x01';
      *(short *)(uVar39 + 0x14) = (short)iVar12 - (short)local_c0[iVar34];
    }
LAB_0015d650:
    iVar40 = iVar40 + 1;
  } while (local_124 != iVar40);
  if (((param_4 == 0) || (*(short *)(param_1 + 0x16) != 0)) ||
     (*(ushort *)(local_28[0] + 0x14) < (ushort)*(byte *)(param_1 + 9))) {
    if ((*(char *)(lVar22 + 0x21) != '\0') && (uVar28 == 0)) {
      lVar23 = 0;
      do {
        puVar1 = local_28 + lVar23;
        lVar23 = lVar23 + 1;
        auVar44 = FUN_0011349c(*(long *)(*puVar1 + 0x50) + 8);
        FUN_0015b774(lVar22,auVar44._0_8_ & 0xffffffff,5,*(undefined4 *)(auVar44._8_8_ + 4),
                     &local_120);
      } while ((int)lVar23 < local_124);
    }
  }
  else {
    local_120 = FUN_00143338(local_28[0],0xffffffff);
    if (local_120 == 0) {
      FUN_0015b9ec(local_28[0],param_1,&local_120);
    }
    FUN_0015c74c(local_28[0],&local_120);
  }
  for (lVar22 = (long)local_124; (int)lVar22 < iVar7; lVar22 = lVar22 + 1) {
    FUN_0015c74c(local_78[lVar22],&local_120);
  }
LAB_0015cb6c:
  lVar22 = 0;
  FUN_001269e8(0,local_38);
  do {
    puVar1 = local_78 + lVar22;
    lVar22 = lVar22 + 1;
    FUN_00114910(*puVar1);
  } while ((int)lVar22 < iVar7);
  for (lVar22 = 0; (int)lVar22 < local_124; lVar22 = lVar22 + 1) {
    FUN_00114910(local_28[lVar22]);
  }
  return local_120;
}

