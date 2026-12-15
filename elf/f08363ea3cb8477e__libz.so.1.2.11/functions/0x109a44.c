// 功能：功能未能确认；可见将 0x23d00000000 写入 param_1 偏移 0x14b4 处的操作。
// rea decompile_all
// name: FUN_00109a44
// address: 0x109a44
// body: available
// range: 0x109a44-0x109ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109a44(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  short sVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  undefined2 *puVar22;
  undefined2 *extraout_x14;
  long extraout_x14_00;
  undefined2 *extraout_x14_01;
  int iVar23;
  int extraout_w15;
  ulong extraout_x15;
  int extraout_w18;
  int iVar24;
  ulong uVar25;
  ushort auStack_20 [16];
  
  uVar25 = 0xffffffff;
  iVar21 = *(int *)(param_2[2] + 0x14);
  lVar17 = *(long *)param_2[2];
  puVar22 = (undefined2 *)*param_2;
  *(undefined8 *)(param_1 + 0x14b4) = 0x23d00000000;
  uVar12 = 0;
  while( true ) {
    if (iVar21 <= (int)uVar12) break;
    if (puVar22[uVar12 * 2] == 0) {
      puVar22[uVar12 * 2 + 1] = 0;
    }
    else {
      iVar23 = *(int *)(param_1 + 0x14b4) + 1;
      *(int *)(param_1 + 0x14b4) = iVar23;
      *(int *)(param_1 + (long)iVar23 * 4 + 0xbc0) = (int)uVar12;
      *(undefined1 *)(param_1 + uVar12 + 0x14bc) = 0;
      uVar25 = uVar12 & 0xffffffff;
    }
    uVar12 = uVar12 + 1;
  }
  while( true ) {
    iVar23 = *(int *)(param_1 + 0x14b4);
    iVar24 = (int)uVar25;
    if (1 < iVar23) break;
    if (iVar24 < 2) {
      uVar25 = (ulong)(iVar24 + 1U);
      lVar15 = (long)(int)(iVar24 + 1U);
    }
    else {
      lVar15 = 0;
    }
    *(int *)(param_1 + 0x14b4) = iVar23 + 1;
    *(int *)(param_1 + (long)(iVar23 + 1) * 4 + 0xbc0) = (int)lVar15;
    puVar22[lVar15 * 2] = 1;
    *(undefined1 *)(param_1 + lVar15 + 0x14bc) = 0;
    *(long *)(param_1 + 0x1718) = *(long *)(param_1 + 0x1718) + -1;
    if (lVar17 != 0) {
      *(ulong *)(param_1 + 0x1720) =
           *(long *)(param_1 + 0x1720) - (ulong)*(ushort *)(lVar17 + lVar15 * 4 + 2);
    }
  }
  iVar23 = iVar23 >> 1;
  *(int *)(param_2 + 1) = iVar24;
  do {
    FUN_00108f7c(param_1,puVar22,iVar23);
    iVar23 = extraout_w15 + -1;
    param_1 = extraout_x13;
    puVar22 = extraout_x14;
  } while (iVar23 != 0);
  lVar17 = 0;
  lVar15 = extraout_x13;
  do {
    iVar23 = iVar21 + (int)lVar17;
    *(undefined4 *)(lVar15 + 0xbc4) =
         *(undefined4 *)(lVar15 + (long)*(int *)(lVar15 + 0x14b4) * 4 + 0xbc0);
    *(int *)(lVar15 + 0x14b4) = *(int *)(lVar15 + 0x14b4) + -1;
    FUN_00108f7c(lVar15,puVar22,1);
    iVar20 = *(int *)(extraout_x13_00 + 0x14b8);
    iVar3 = *(int *)(extraout_x13_00 + 0xbc4);
    lVar15 = extraout_x13_00 + (long)iVar20 * 4;
    *(int *)(lVar15 + 0xbbc) = extraout_w18;
    *(int *)(extraout_x13_00 + 0x14b8) = iVar20 + -2;
    *(int *)(lVar15 + 3000) = iVar3;
    lVar15 = (long)extraout_w18 * 4;
    lVar18 = (long)iVar3 * 4;
    extraout_x14[(long)iVar21 * 2 + lVar17 * 2] =
         *(short *)(extraout_x14_00 + lVar15) + *(short *)(extraout_x14_00 + lVar18);
    bVar4 = *(byte *)(extraout_x13_00 + extraout_w18 + 0x14bc);
    bVar5 = *(byte *)(extraout_x13_00 + iVar3 + 0x14bc);
    if (bVar5 <= bVar4) {
      bVar5 = bVar4;
    }
    lVar1 = iVar21 + lVar17;
    lVar17 = lVar17 + 1;
    *(byte *)(extraout_x13_00 + lVar1 + 0x14bc) = bVar5 + 1;
    uVar8 = (undefined2)iVar23;
    *(undefined2 *)(extraout_x14_00 + lVar18 + 2) = uVar8;
    *(undefined2 *)(extraout_x14_00 + lVar15 + 2) = uVar8;
    *(int *)(extraout_x13_00 + 0xbc4) = iVar23;
    FUN_00108f7c(extraout_x13_00,extraout_x14_00,1);
    lVar15 = extraout_x13_01;
    puVar22 = extraout_x14_01;
  } while (1 < *(int *)(extraout_x13_01 + 0x14b4));
  iVar21 = *(int *)(extraout_x13_01 + 0x14b8);
  lVar17 = 0;
  lVar1 = param_2[1];
  iVar20 = iVar21 + -1;
  lVar19 = *param_2;
  *(int *)(extraout_x13_01 + 0x14b8) = iVar20;
  iVar23 = *(int *)(extraout_x13_01 + 0xbc4);
  *(int *)(extraout_x13_01 + (long)iVar20 * 4 + 0xbc0) = iVar23;
  plVar16 = (long *)param_2[2];
  lVar10 = plVar16[2];
  lVar15 = *plVar16;
  lVar18 = plVar16[1];
  uVar14 = *(uint *)(plVar16 + 3);
  do {
    lVar2 = extraout_x13_01 + lVar17;
    lVar17 = lVar17 + 2;
    *(undefined2 *)(lVar2 + 0xba0) = 0;
  } while (lVar17 != 0x20);
  iVar20 = 0;
  *(undefined2 *)(lVar19 + (long)iVar23 * 4 + 2) = 0;
  for (lVar17 = (long)iVar21; (int)lVar17 < 0x23d; lVar17 = lVar17 + 1) {
    uVar7 = *(uint *)(extraout_x13_01 + lVar17 * 4 + 0xbc0);
    uVar12 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
    uVar11 = *(ushort *)(lVar19 + (ulong)*(ushort *)(lVar19 + uVar12 + 2) * 4 + 2) + 1;
    if ((int)uVar14 < (int)uVar11) {
      iVar20 = iVar20 + 1;
      uVar11 = uVar14;
    }
    *(short *)(lVar19 + uVar12 + 2) = (short)uVar11;
    if ((int)uVar7 <= (int)lVar1) {
      lVar2 = extraout_x13_01 + (long)(int)uVar11 * 2;
      *(short *)(lVar2 + 0xba0) = *(short *)(lVar2 + 0xba0) + 1;
      if ((int)uVar7 < (int)lVar10) {
        iVar21 = 0;
      }
      else {
        iVar21 = *(int *)(lVar18 + (long)(int)(uVar7 - (int)lVar10) * 4);
      }
      uVar6 = *(ushort *)(lVar19 + uVar12);
      *(ulong *)(extraout_x13_01 + 0x1718) =
           *(long *)(extraout_x13_01 + 0x1718) + (ulong)(uVar11 + iVar21) * (ulong)uVar6;
      if (lVar15 != 0) {
        *(ulong *)(extraout_x13_01 + 0x1720) =
             *(long *)(extraout_x13_01 + 0x1720) +
             (ulong)((uint)*(ushort *)(lVar15 + uVar12 + 2) + iVar21) * (ulong)uVar6;
      }
    }
  }
  if (iVar20 != 0) {
    do {
      lVar15 = (long)(int)(uVar14 - 1);
      do {
        iVar21 = (int)lVar15;
        lVar15 = lVar15 + -1;
        sVar13 = *(short *)(extraout_x13_01 + lVar15 * 2 + 0xba2);
      } while (sVar13 == 0);
      lVar15 = extraout_x13_01 + (long)iVar21 * 2;
      iVar20 = iVar20 + -2;
      *(short *)(lVar15 + 0xba0) = sVar13 + -1;
      *(short *)(lVar15 + 0xba2) = *(short *)(lVar15 + 0xba2) + 2;
      lVar18 = (long)(int)uVar14;
      lVar15 = extraout_x13_01 + lVar18 * 2;
      *(short *)(lVar15 + 0xba0) = *(short *)(lVar15 + 0xba0) + -1;
    } while (0 < iVar20);
    for (; iVar21 = (int)lVar17, uVar14 != 0; uVar14 = uVar14 - 1) {
      lVar17 = (long)iVar21;
      lVar15 = lVar17 * -4;
      uVar11 = (uint)*(ushort *)(extraout_x13_01 + lVar18 * 2 + 0xba0);
      while (uVar11 != 0) {
        uVar7 = *(uint *)(extraout_x13_01 + lVar15 + (long)(iVar21 + -1) * 4 + lVar17 * 4 + 0xbc0);
        if ((int)uVar7 <= (int)lVar1) {
          uVar12 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
          lVar10 = lVar19 + uVar12;
          uVar6 = *(ushort *)(lVar10 + 2);
          if (uVar6 != uVar14) {
            *(ulong *)(extraout_x13_01 + 0x1718) =
                 *(long *)(extraout_x13_01 + 0x1718) +
                 (lVar18 - (ulong)uVar6) * (ulong)*(ushort *)(lVar19 + uVar12);
            *(short *)(lVar10 + 2) = (short)uVar14;
          }
          uVar11 = uVar11 - 1;
        }
        lVar17 = lVar17 + -1;
      }
      lVar18 = lVar18 + -1;
    }
  }
  sVar13 = 0;
  lVar17 = 0;
  do {
    lVar15 = lVar17 + 2;
    sVar13 = (*(short *)(extraout_x13_01 + 0xba0 + lVar17) + sVar13) * 2;
    *(short *)((long)auStack_20 + lVar17 + 2) = sVar13;
    lVar17 = lVar15;
    uVar12 = extraout_x15;
  } while (lVar15 != 0x1e);
  for (; (int)uVar12 <= iVar24; uVar12 = (ulong)((int)uVar12 + 1)) {
    uVar25 = (ulong)(ushort)puVar22[1];
    if (puVar22[1] != 0) {
      uVar11 = (uint)auStack_20[uVar25];
      auStack_20[uVar25] = auStack_20[uVar25] + 1;
      uVar14 = 0;
      do {
        uVar9 = (int)uVar25 - 1;
        uVar25 = (ulong)uVar9;
        uVar7 = uVar11 & 1 | uVar14;
        uVar11 = uVar11 >> 1;
        uVar14 = uVar7 << 1;
      } while (uVar9 != 0);
      *puVar22 = (short)uVar7;
    }
    puVar22 = puVar22 + 2;
  }
  return;
}

