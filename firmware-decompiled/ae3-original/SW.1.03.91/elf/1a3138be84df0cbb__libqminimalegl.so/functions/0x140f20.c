// 功能：功能未能确认；可见对 FT_DivFix、memcmp 的调用。
// rea decompile_all
// name: FUN_00140f20
// address: 0x140f20
// body: available
// range: 0x140f20-0x141917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00140f20(undefined8 *param_1,long param_2,long param_3)

{
  int *__s;
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  undefined1 uVar25;
  int *piVar26;
  ulong uVar27;
  long extraout_x10;
  undefined8 *puVar28;
  undefined8 uVar29;
  long lVar30;
  long *plVar31;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined8 local_50;
  long lStack_48;
  long local_40;
  ulong local_38;
  long lStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  local_5c = 0;
  cVar11 = *(char *)((long)param_1 + 0x5c);
  if ((cVar11 != '\0') && (param_1[0x84] == 0)) {
    return 8;
  }
  plVar31 = (long *)param_1[0x85];
  puVar28 = (undefined8 *)*plVar31;
  if (puVar28 == (undefined8 *)0x0) {
    uVar29 = *param_1;
    plVar31[1] = (long)FUN_0013c1d4;
    lVar18 = FUN_00125d64(uVar29,0x290,&local_5c);
    *plVar31 = lVar18;
    if (local_5c != 0) {
      return 0x40;
    }
    puVar28 = *(undefined8 **)param_1[0x85];
    *puVar28 = uVar29;
    if (cVar11 == '\0') {
      puVar28[0x51] = *(undefined8 *)(param_1[0x83] + 0x1368);
    }
    puVar28[0x16] = FUN_0013be30;
    puVar28[0x17] = FUN_0013d3bc;
    puVar28[0x18] = 0;
    puVar28[0x19] = 0;
    puVar28[0x1a] = 0;
    puVar28[0x1b] = 0;
    puVar28[0x19] = FUN_0013df00;
    puVar28[0x1c] = 0;
    puVar28[0x1d] = 0;
    puVar28[0x1b] = uVar29;
    puVar28[0x1c] = puVar28 + 1;
  }
  lVar18 = param_1[1];
  lVar30 = param_1[2];
  lStack_10 = param_2 + param_3;
  local_28 = 0;
  uStack_20 = 0;
  lVar24 = *(long *)(lVar18 + 0xb0);
  lVar19 = *(long *)(lVar18 + 0xf0);
  puVar28[0x1d] = param_1;
  puVar28[0x1e] = param_1;
  cVar2 = *(char *)(lVar30 + 0x130);
  cVar3 = *(char *)(lVar24 + 0x3c);
  cVar9 = *(char *)(lVar19 + 0x70);
  cVar4 = *(char *)(lVar30 + 0x131);
  if (cVar2 == '\0') {
    uVar12 = 0x400;
    local_38 = 0x400;
  }
  else {
    uVar12 = ((int)*(undefined8 *)(lVar30 + 0x140) + 0x20) / 0x40;
    local_38 = (ulong)(uint)(((int)*(undefined8 *)(lVar30 + 0x138) + 0x20) / 0x40);
  }
  lStack_30 = (ulong)uVar12 << 0x20;
  if (cVar11 == '\0') {
    *(undefined1 *)((long)puVar28 + 0xd) = *(undefined1 *)(lVar18 + 0x478);
  }
  else {
    *(undefined1 *)((long)puVar28 + 0xd) = 0;
  }
  *(char *)((long)puVar28 + 0xc) = cVar11;
  *(uint *)(puVar28 + 2) = (uint)(cVar2 != '\0');
  if ((cVar4 != '\0') && ((cVar9 == '\0' || (cVar9 < '\0' && cVar3 == '\0')))) {
    *(uint *)(puVar28 + 2) = *(uint *)(puVar28 + 2) | 2;
  }
  uVar8 = *(ushort *)(lVar18 + 0x88);
  *(undefined4 *)((long)puVar28 + 0x104) = *(undefined4 *)(lVar24 + 0x40);
  *(undefined4 *)(puVar28 + 0x21) = *(undefined4 *)(lVar24 + 0x44);
  *(undefined4 *)((long)puVar28 + 0x10c) = *(undefined4 *)(lVar24 + 0x48);
  *(undefined4 *)(puVar28 + 0x22) = *(undefined4 *)(lVar24 + 0x4c);
  *(undefined4 *)((long)puVar28 + 0x114) = *(undefined4 *)(lVar24 + 0x50);
  *(undefined4 *)(puVar28 + 0x23) = *(undefined4 *)(lVar24 + 0x54);
  *(undefined4 *)((long)puVar28 + 0x11c) = *(undefined4 *)(lVar24 + 0x58);
  uVar17 = *(undefined4 *)(lVar24 + 0x5c);
  *(uint *)(puVar28 + 0x14) = (uint)uVar8;
  *(undefined4 *)(puVar28 + 0x24) = uVar17;
  local_18 = param_2;
  local_8 = param_2;
  if (cVar4 != '\0') {
    iVar16 = (int)local_38;
    if (((int)local_38 < 1) || ((int)uVar12 < 1)) {
      return 0x24;
    }
    if (((0x7fff < uVar8) ||
        (iVar13 = FT_DivFix(0x7d00000,(long)(int)((uint)uVar8 << 0x10)), iVar13 < iVar16)) ||
       (iVar13 < (int)uVar12)) {
      return 0xa4;
    }
  }
  lStack_48 = (long)(int)local_28;
  lVar30 = puVar28[0x1e];
  local_50 = 0;
  local_40 = (long)local_28._4_4_;
  lVar18 = *(long *)(lVar30 + 0x420);
  local_58 = 0;
  local_54 = 0;
  *(undefined4 *)(puVar28 + 1) = 0;
  bVar10 = lVar18 != puVar28[0x1f];
  iVar16 = *(int *)((long)puVar28 + 0xa4);
  uVar17 = *(undefined4 *)(puVar28 + 0x15);
  if (bVar10) {
    puVar28[0x1f] = lVar18;
  }
  if ((*(char *)((long)puVar28 + 0xc) == '\0') &&
     (*(int *)(*(long *)(lVar30 + 0x418) + 0x1398) != 0)) {
    lVar19 = puVar28[0x51];
    iVar13 = (**(code **)(*(long *)(*(long *)(lVar30 + 8) + 0x380) + 0x40))
                       (*(long *)(lVar30 + 8),&local_54,0,&local_50,0);
    *(int *)(puVar28 + 1) = iVar13;
    if (iVar13 != 0) goto LAB_00141530;
    cVar11 = (**(code **)(lVar19 + 0x18))
                       (lVar18 + 0x420,*(undefined4 *)(lVar18 + 0x410),local_54,local_50);
    if (cVar11 != '\0') {
      (**(code **)(lVar19 + 8))(*(undefined8 *)(lVar30 + 0x418),lVar18,local_54,local_50);
    }
    bVar10 = cVar11 != '\0' || bVar10;
    uVar29 = *(undefined8 *)(lVar18 + 0x428);
    *(undefined1 *)((long)puVar28 + 0x61) = 0;
    puVar28[0xd] = uVar29;
    *(undefined4 *)(puVar28 + 0x12) = *(undefined4 *)(lVar18 + 0x410);
    *(undefined4 *)((long)puVar28 + 0x94) = local_54;
    puVar28[0x13] = local_50;
  }
  iVar13 = (uint)*(ushort *)(*(long *)(*(long *)(lVar30 + 8) + 0xa0) + 0x1a) * 0x10000;
  if (iVar13 != *(int *)((long)puVar28 + 0x5c)) {
    bVar10 = true;
    *(int *)((long)puVar28 + 0x5c) = iVar13;
  }
  uVar12 = *(uint *)(puVar28 + 2);
  bVar5 = (byte)uVar12;
  *(byte *)(puVar28 + 0x20) = bVar5 & 1;
  iVar13 = memcmp(&local_38,(ulong *)((long)puVar28 + 0x14),0x10);
  if (iVar13 != 0) {
    *(ulong *)((long)puVar28 + 0x14) = local_38;
    *(long *)((long)puVar28 + 0x1c) = lStack_30;
    bVar10 = true;
    *(undefined8 *)((long)puVar28 + 0x24) = 0;
    *(ulong *)((long)puVar28 + 0x2c) = local_38;
    *(long *)((long)puVar28 + 0x34) = lStack_30;
    *(undefined8 *)((long)puVar28 + 0x3c) = local_28;
    *(undefined8 *)((long)puVar28 + 0x44) = 0x10000;
    *(undefined8 *)((long)puVar28 + 0x4c) = 0x1000000000000;
  }
  if ((uint)*(byte *)((long)puVar28 + 0x102) == (uVar12 & 2)) {
    if (!bVar10) goto LAB_00141530;
  }
  else {
    *(byte *)((long)puVar28 + 0x102) = bVar5 & 2;
  }
  iVar13 = *(int *)(puVar28 + 0x14);
  iVar14 = *(int *)((long)puVar28 + 0x5c);
  if (iVar13 == 0) {
    iVar13 = 1000;
  }
  if (iVar14 < 0x40000) {
    iVar14 = 0x40000;
  }
  iVar23 = 0;
  if (iVar13 != 0) {
    iVar23 = 0x3e80000 / iVar13;
  }
  iVar22 = (int)*(undefined8 *)(*(long *)(lVar30 + 0x420) + 0x2f0) * 0x10000;
  *(int *)((long)puVar28 + 0x124) = iVar22;
  if (iVar22 < 1) {
    uVar15 = FT_DivFix(0x4b0000,(long)iVar23);
    *(undefined4 *)((long)puVar28 + 0x124) = uVar15;
  }
  if (iVar16 < 1) {
    uVar25 = *(undefined1 *)((long)puVar28 + 0x102);
    iVar16 = 0;
  }
  else {
    lVar18 = FT_DivFix((long)(iVar13 << 0x10),(long)iVar14);
    if (iVar16 <= lVar18) {
      iVar16 = FT_DivFix((long)(iVar13 << 0x10),(long)iVar14);
    }
    uVar25 = 0;
  }
  FUN_0013c708(iVar23,iVar14,*(undefined4 *)((long)puVar28 + 0x124),(long)puVar28 + 300,iVar16,
               uVar25,(long)puVar28 + 0x104);
  iVar16 = (int)*(undefined8 *)(*(long *)(lVar30 + 0x420) + 0x2e8);
  if ((iVar16 * 0x10000 < 1) || (*(int *)((long)puVar28 + 0x124) <= iVar16 * 0x20000)) {
    uVar29 = 0x6e0000;
  }
  else {
    uVar29 = 0x4b0000;
  }
  uVar15 = FT_DivFix(uVar29,(long)iVar23);
  *(undefined4 *)(puVar28 + 0x25) = uVar15;
  FUN_0013c708(iVar23,iVar14,*(undefined4 *)(puVar28 + 0x25),puVar28 + 0x26,uVar17,
               *(undefined1 *)((long)puVar28 + 0x102),(long)puVar28 + 0x104);
  if ((*(int *)((long)puVar28 + 300) == 0) && (*(int *)(puVar28 + 0x26) == 0)) {
    *(undefined1 *)((long)puVar28 + 0x101) = 0;
  }
  else {
    *(undefined1 *)((long)puVar28 + 0x101) = 1;
  }
  *(undefined1 *)((long)puVar28 + 0x134) = 0;
  __s = (int *)(puVar28 + 0x27);
  lVar18 = puVar28[0x1e];
  memset(__s,0,0x150);
  *(undefined4 *)(puVar28 + 0x27) = *(undefined4 *)(puVar28 + 7);
  uVar17 = FT_DivFix(*(undefined8 *)(*(long *)(lVar18 + 0x420) + 0x2d0),0x3e80000);
  lVar18 = *(long *)(lVar18 + 0x420);
  *(undefined4 *)((long)puVar28 + 0x144) = uVar17;
  *(int *)(puVar28 + 0x29) = (int)*(undefined8 *)(lVar18 + 0x2d8) << 0x10;
  *(int *)((long)puVar28 + 0x14c) = (int)*(undefined8 *)(lVar18 + 0x2e0) << 0x10;
  uVar27 = (ulong)*(byte *)(lVar18 + 0x148);
  bVar5 = *(byte *)(lVar18 + 0x149);
  bVar6 = *(byte *)(lVar18 + 0x14a);
  bVar7 = *(byte *)(lVar18 + 0x14b);
  if ((*(int *)(lVar18 + 0x3e4) == 1) &&
     ((uVar27 == 0 ||
      ((((uVar27 == 4 && ((int)*(undefined8 *)(lVar18 + 0x150) * 0x10000 < -0x780000)) &&
        ((int)*(undefined8 *)(lVar18 + 0x158) * 0x10000 < -0x780000)) &&
       ((0x3700000 < (int)*(undefined8 *)(lVar18 + 0x160) * 0x10000 &&
        (0x3700000 < (int)*(undefined8 *)(lVar18 + 0x168) * 0x10000)))))))) {
    *(undefined4 *)(puVar28 + 0x31) = 0xff87ffff;
    iVar16 = FT_MulFix(0xffffffffff87ffff,(long)*(int *)(puVar28 + 0x27));
    *(uint *)((long)puVar28 + 0x18c) = (iVar16 + 0x8000U & 0xffff0000) - 0x8000;
    *(int *)(puVar28 + 0x32) = *(int *)(puVar28 + 0x27);
    *(undefined4 *)(puVar28 + 0x2f) = 0x31;
    iVar16 = *(int *)(puVar28 + 0x26) * 2 + 0x3700001;
    *(int *)(puVar28 + 0x2d) = iVar16;
    iVar16 = FT_MulFix((long)iVar16,(long)*(int *)(puVar28 + 0x27));
    *(uint *)((long)puVar28 + 0x16c) = (iVar16 + 0x8000U & 0xffff0000) + 0x8000;
    *(undefined4 *)(puVar28 + 0x2e) = *(undefined4 *)(puVar28 + 0x27);
    *(undefined4 *)(puVar28 + 0x2b) = 0x32;
    *(undefined1 *)((long)puVar28 + 0x141) = 1;
  }
  else {
    iVar16 = 0;
    for (uVar20 = 0; uVar20 < uVar27; uVar20 = uVar20 + 2) {
      uVar12 = *(uint *)((long)puVar28 + 0x13c);
      iVar23 = (int)*(undefined8 *)(lVar18 + 0x150 + uVar20 * 8);
      iVar13 = iVar23 * 0x10000;
      iVar14 = (int)*(undefined8 *)(lVar18 + 0x150 + uVar20 * 8 + 8) * 0x10000;
      iVar23 = iVar14 + iVar23 * -0x10000;
      __s[(ulong)uVar12 * 5 + 0x18] = iVar13;
      __s[(ulong)uVar12 * 5 + 0x19] = iVar14;
      if (-1 < iVar23) {
        if (iVar16 < iVar23) {
          iVar16 = iVar23;
        }
        if (uVar20 == 0) {
          __s[(ulong)uVar12 * 5 + 0x1a] = iVar14;
          *(undefined1 *)(__s + (ulong)uVar12 * 5 + 0x1c) = 1;
        }
        else {
          iVar23 = *(int *)(puVar28 + 0x26);
          *(undefined1 *)(__s + (ulong)uVar12 * 5 + 0x1c) = 0;
          iVar13 = iVar13 + iVar23 * 2;
          __s[(ulong)uVar12 * 5 + 0x18] = iVar13;
          __s[(ulong)uVar12 * 5 + 0x19] = iVar14 + iVar23 * 2;
          __s[(ulong)uVar12 * 5 + 0x1a] = iVar13;
        }
        *(uint *)((long)puVar28 + 0x13c) = uVar12 + 1;
      }
    }
    for (uVar27 = 0; uVar27 < bVar5; uVar27 = uVar27 + 2) {
      uVar12 = *(uint *)((long)puVar28 + 0x13c);
      iVar14 = (int)*(undefined8 *)(lVar18 + 0x1c0 + uVar27 * 8);
      iVar13 = (int)*(undefined8 *)(lVar18 + 0x1c0 + uVar27 * 8 + 8) * 0x10000;
      __s[(ulong)uVar12 * 5 + 0x18] = iVar14 * 0x10000;
      __s[(ulong)uVar12 * 5 + 0x19] = iVar13;
      iVar14 = iVar13 + iVar14 * -0x10000;
      if (-1 < iVar14) {
        __s[(ulong)uVar12 * 5 + 0x1a] = iVar13;
        *(undefined1 *)(__s + (ulong)uVar12 * 5 + 0x1c) = 1;
        if (iVar16 < iVar14) {
          iVar16 = iVar14;
        }
        *(uint *)((long)puVar28 + 0x13c) = uVar12 + 1;
      }
    }
    iVar13 = FT_DivFix(0x10000,(long)*(int *)(puVar28 + 0x27));
    uVar12 = *(uint *)((long)puVar28 + 0x13c);
    piVar26 = (int *)(puVar28 + 0x34);
    for (uVar27 = 0; uVar27 < uVar12; uVar27 = uVar27 + 1) {
      iVar14 = *piVar26;
      if ((char)piVar26[2] == '\0') {
        iVar23 = 0x7fffffff;
        for (uVar20 = 2; uVar20 < bVar6; uVar20 = uVar20 + 2) {
          iVar22 = *(int *)(puVar28 + 0x26) * 2 +
                   (int)*(undefined8 *)(lVar18 + 0x210 + uVar20 * 8) * 0x10000;
          iVar21 = iVar14 - iVar22;
          if (iVar21 < 0) {
            iVar21 = iVar22 - iVar14;
          }
          iVar1 = iVar13;
          if (iVar23 < iVar13) {
            iVar1 = iVar23;
          }
          if (iVar21 < iVar1) {
            *piVar26 = iVar22;
            iVar23 = iVar21;
            if (iVar21 == 0) break;
          }
        }
      }
      else {
        iVar23 = 0x7fffffff;
        for (uVar20 = 0; uVar20 < bVar7; uVar20 = uVar20 + 2) {
          iVar21 = (int)*(undefined8 *)(lVar18 + uVar20 * 8 + 0x288);
          iVar22 = iVar21 * 0x10000;
          iVar21 = iVar14 + iVar21 * -0x10000;
          if (iVar21 < 0) {
            iVar21 = iVar22 - iVar14;
          }
          iVar1 = iVar13;
          if (iVar23 < iVar13) {
            iVar1 = iVar23;
          }
          if (iVar21 < iVar1) {
            *piVar26 = iVar22;
            iVar23 = iVar21;
            if (iVar21 == 0) goto LAB_001417e0;
          }
        }
        iVar21 = iVar23;
LAB_001417e0:
        if (1 < (ulong)bVar6) {
          iVar22 = (int)*(undefined8 *)(lVar18 + 0x218);
          iVar23 = iVar22 * 0x10000;
          iVar22 = iVar14 + iVar22 * -0x10000;
          if (iVar22 < 0) {
            iVar22 = iVar23 - iVar14;
          }
          iVar14 = iVar13;
          if (iVar21 < iVar13) {
            iVar14 = iVar21;
          }
          if (iVar22 < iVar14) {
            *piVar26 = iVar23;
          }
        }
      }
      piVar26 = piVar26 + 5;
    }
    if (iVar16 != 0) {
      iVar13 = *(int *)((long)puVar28 + 0x144);
      lVar18 = FT_DivFix(0x10000,(long)iVar16);
      if (lVar18 < iVar13) {
        uVar17 = FT_DivFix(0x10000,(long)iVar16);
        *(undefined4 *)((long)puVar28 + 0x144) = uVar17;
      }
    }
    if (*(int *)(puVar28 + 0x27) < *(int *)((long)puVar28 + 0x144)) {
      *(undefined1 *)(puVar28 + 0x28) = 1;
      iVar13 = FT_MulDiv(0x999a,(long)*(int *)(puVar28 + 0x27),(long)*(int *)((long)puVar28 + 0x144)
                        );
      iVar16 = 0x7fff;
      if (0x999a - iVar13 < 0x8000) {
        iVar16 = 0x999a - iVar13;
      }
      *(int *)(puVar28 + 0x2a) = iVar16;
    }
    if (*(char *)((long)puVar28 + 0x102) != '\0') {
      *(undefined4 *)(puVar28 + 0x2a) = 0;
    }
    piVar26 = (int *)(puVar28 + 0x34);
    for (uVar27 = 0; uVar27 < *(uint *)((long)puVar28 + 0x13c); uVar27 = uVar27 + 1) {
      if ((char)piVar26[2] == '\0') {
        iVar13 = FT_MulFix((long)*piVar26,(long)*__s);
        iVar16 = *(int *)(puVar28 + 0x2a);
      }
      else {
        iVar13 = FT_MulFix((long)*piVar26,(long)*__s);
        iVar16 = -*(int *)(puVar28 + 0x2a);
      }
      piVar26[1] = iVar16 + 0x8000 + iVar13 & 0xffff0000;
      piVar26 = piVar26 + 5;
    }
  }
LAB_00141530:
  if (*(int *)(puVar28 + 1) == 0) {
    cVar11 = *(char *)((long)puVar28 + 0x101);
    *(undefined1 *)((long)puVar28 + 0x134) = 0;
    while( true ) {
      uVar29 = *(undefined8 *)(puVar28[0x1d] + 0x18);
      *(undefined4 *)(puVar28 + 0x1a) = 0;
      FUN_0012251c(uVar29);
      FUN_0013ee68(puVar28,&uStack_20,puVar28 + 0x16,&lStack_48,0,0,0,&local_58);
      if (*(int *)(puVar28 + 1) != 0) break;
      if ((cVar11 == '\0') || (-1 < *(int *)(puVar28 + 0x1a))) {
        FUN_0013bd4c(*(undefined8 *)(puVar28[0x1d] + 0x28));
        FUN_0012257c(*(undefined8 *)(extraout_x10 + 0x18));
        break;
      }
      *(undefined1 *)((long)puVar28 + 0x134) = 1;
      cVar11 = '\0';
    }
  }
  FUN_00139d70(puVar28 + 1,0);
  if (*(int *)(puVar28 + 1) == 0) {
    uVar17 = 0;
    if (*(char *)(puVar28[0x1d] + 0x5c) == '\0') {
      **(long **)(puVar28[0x1d] + 0x430) = (long)(short)((uint)(local_58 + 0x8000) >> 0x10);
    }
  }
  else {
    uVar17 = 3;
  }
  return uVar17;
}

