// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x1478 处的操作。
// rea decompile_all
// name: FUN_0044debc
// address: 0x44debc
// body: available
// range: 0x44debc-0x44e29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44e0f4 to 0x44de28 FUN_0044de28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044debc(long *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  ulong uVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  short *psVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long extraout_x13;
  long lVar17;
  long extraout_x13_00;
  long extraout_x13_01;
  short *psVar18;
  short *extraout_x14;
  long extraout_x14_00;
  short *extraout_x14_01;
  int iVar19;
  int extraout_w15;
  ulong extraout_x15;
  long *extraout_x18;
  int iVar20;
  ulong uVar21;
  long lVar22;
  
  lVar17 = DAT_004be038;
  uVar21 = 0xffffffff;
  psVar18 = (short *)*param_1;
  lVar22 = param_1[1];
  iVar3 = *(int *)((long)param_1 + 0x1c);
  *(undefined8 *)(DAT_004be038 + 0x47c) = 0x23d00000000;
  psVar13 = psVar18;
  for (uVar8 = 0; lVar12 = DAT_004be038, (int)uVar8 < iVar3; uVar8 = uVar8 + 1) {
    if (*psVar13 == 0) {
      psVar13[1] = 0;
    }
    else {
      iVar19 = *(int *)(lVar17 + 0x47c) + 1;
      *(int *)(lVar17 + 0x47c) = iVar19;
      *(short *)(lVar17 + (long)iVar19 * 2) = (short)uVar8;
      *(undefined1 *)(lVar17 + uVar8 + 0x1498) = 0;
      uVar21 = uVar8 & 0xffffffff;
    }
    psVar13 = psVar13 + 2;
  }
  while( true ) {
    iVar19 = *(int *)(lVar12 + 0x47c);
    iVar20 = (int)uVar21;
    if (1 < iVar19) break;
    if (iVar20 < 2) {
      uVar21 = (ulong)(iVar20 + 1U);
      uVar8 = (ulong)(iVar20 + 1U & 0xffff);
    }
    else {
      uVar8 = 0;
    }
    *(int *)(lVar12 + 0x47c) = iVar19 + 1;
    *(short *)(lVar12 + (long)(iVar19 + 1) * 2) = (short)uVar8;
    psVar18[uVar8 * 2] = 1;
    *(undefined1 *)(lVar12 + (int)uVar8 + 0x1498) = 0;
    *(int *)(lVar12 + 0x1ed4) = *(int *)(lVar12 + 0x1ed4) + -1;
    if (lVar22 != 0) {
      *(uint *)(lVar12 + 0x1ed8) =
           *(int *)(lVar12 + 0x1ed8) - (uint)*(ushort *)(lVar22 + uVar8 * 4 + 2);
    }
  }
  iVar19 = iVar19 >> 1;
  *(int *)((long)param_1 + 0x24) = iVar20;
  do {
    FUN_0044dd54(psVar18,iVar19);
    iVar19 = extraout_w15 + -1;
    psVar18 = extraout_x14;
  } while (iVar19 != 0);
  lVar22 = 0;
  lVar17 = extraout_x13;
  psVar13 = extraout_x14;
  do {
    *(undefined2 *)(lVar17 + 2) = *(undefined2 *)(lVar17 + (long)*(int *)(lVar17 + 0x47c) * 2);
    *(int *)(lVar17 + 0x47c) = *(int *)(lVar17 + 0x47c) + -1;
    FUN_0044dd54(psVar13,1);
    iVar19 = *(int *)(extraout_x13_00 + 0x480);
    uVar6 = *(ushort *)(extraout_x13_00 + 2);
    lVar17 = extraout_x13_00 + (long)iVar19 * 2;
    *(short *)(lVar17 + -2) = (short)extraout_x15;
    *(int *)(extraout_x13_00 + 0x480) = iVar19 + -2;
    lVar12 = (extraout_x15 & 0xffff) * 4;
    *(ushort *)(lVar17 + -4) = uVar6;
    extraout_x14[(long)iVar3 * 2 + lVar22 * 2] =
         *(short *)(extraout_x14_00 + lVar12) + *(short *)(extraout_x14_00 + (ulong)uVar6 * 4);
    bVar4 = *(byte *)(extraout_x13_00 + (int)extraout_x15 + 0x1498);
    bVar5 = *(byte *)(extraout_x13_00 + (int)(uint)uVar6 + 0x1498);
    if (bVar5 < bVar4) {
      bVar5 = bVar4;
    }
    *(byte *)(extraout_x13_00 + lVar22 + iVar3 + 0x1498) = bVar5 + 1;
    sVar7 = (short)iVar3 + (short)lVar22;
    *(short *)(extraout_x14_00 + (ulong)uVar6 * 4 + 2) = sVar7;
    *(short *)(extraout_x14_00 + lVar12 + 2) = sVar7;
    *(short *)(extraout_x13_00 + 2) = sVar7;
    lVar22 = lVar22 + 1;
    FUN_0044dd54(extraout_x14_00,1);
    lVar17 = extraout_x13_01;
    psVar13 = extraout_x14_01;
  } while (1 < *(int *)(extraout_x13_01 + 0x47c));
  iVar3 = *(int *)(extraout_x13_01 + 0x480);
  lVar22 = 0;
  lVar15 = extraout_x18[3];
  iVar20 = iVar3 + -1;
  iVar19 = *(int *)((long)extraout_x18 + 0x24);
  lVar17 = *extraout_x18;
  lVar12 = extraout_x18[1];
  lVar16 = extraout_x18[2];
  uVar6 = *(ushort *)(extraout_x13_01 + 2);
  *(int *)(extraout_x13_01 + 0x480) = iVar20;
  *(ushort *)(extraout_x13_01 + (long)iVar20 * 2) = uVar6;
  uVar10 = *(uint *)(extraout_x18 + 4);
  do {
    lVar2 = extraout_x13_01 + lVar22;
    lVar22 = lVar22 + 2;
    *(undefined2 *)(lVar2 + 0x1478) = 0;
  } while (lVar22 != 0x20);
  iVar20 = 0;
  *(undefined2 *)(lVar17 + (ulong)uVar6 * 4 + 2) = 0;
  for (lVar22 = (long)iVar3; (int)lVar22 < 0x23d; lVar22 = lVar22 + 1) {
    uVar6 = *(ushort *)(extraout_x13_01 + lVar22 * 2);
    lVar2 = (ulong)uVar6 * 4;
    uVar14 = *(ushort *)(lVar17 + (ulong)*(ushort *)(lVar17 + lVar2 + 2) * 4 + 2) + 1;
    if ((int)uVar10 < (int)uVar14) {
      iVar20 = iVar20 + 1;
      uVar14 = uVar10;
    }
    *(short *)(lVar17 + lVar2 + 2) = (short)uVar14;
    if ((int)(uint)uVar6 <= iVar19) {
      lVar1 = extraout_x13_01 + (long)(int)uVar14 * 2;
      *(short *)(lVar1 + 0x1478) = *(short *)(lVar1 + 0x1478) + 1;
      if ((int)(uint)uVar6 < (int)lVar15) {
        uVar11 = 0;
      }
      else {
        uVar11 = (uint)*(byte *)(lVar16 + (int)((uint)uVar6 - (int)lVar15));
      }
      uVar6 = *(ushort *)(lVar17 + lVar2);
      *(uint *)(extraout_x13_01 + 0x1ed4) =
           *(int *)(extraout_x13_01 + 0x1ed4) + (uVar14 + uVar11) * (uint)uVar6;
      if (lVar12 != 0) {
        *(uint *)(extraout_x13_01 + 0x1ed8) =
             *(int *)(extraout_x13_01 + 0x1ed8) +
             (*(ushort *)(lVar12 + lVar2 + 2) + uVar11) * (uint)uVar6;
      }
    }
  }
  if (iVar20 != 0) {
    lVar12 = extraout_x13_01 + (long)(int)uVar10 * 2;
    do {
      lVar15 = (long)(int)(uVar10 - 1);
      do {
        iVar3 = (int)lVar15;
        lVar15 = lVar15 + -1;
        sVar7 = *(short *)(extraout_x13_01 + lVar15 * 2 + 0x147a);
      } while (sVar7 == 0);
      lVar15 = extraout_x13_01 + (long)iVar3 * 2;
      iVar20 = iVar20 + -2;
      *(short *)(lVar15 + 0x1478) = sVar7 + -1;
      *(short *)(lVar15 + 0x147a) = *(short *)(lVar15 + 0x147a) + 2;
      *(short *)(lVar12 + 0x1478) = *(short *)(lVar12 + 0x1478) + -1;
    } while (0 < iVar20);
    puVar9 = (ushort *)(extraout_x13_01 + ((long)(int)uVar10 + 0xa3c) * 2);
    for (; iVar3 = (int)lVar22, uVar10 != 0; uVar10 = uVar10 - 1) {
      lVar22 = (long)iVar3;
      uVar14 = (uint)*puVar9;
      lVar12 = lVar22 * -2;
      while (uVar14 != 0) {
        uVar6 = *(ushort *)(extraout_x13_01 + lVar12 + (long)(iVar3 + -1) * 2 + lVar22 * 2);
        if ((int)(uint)uVar6 <= iVar19) {
          lVar16 = (ulong)uVar6 * 4;
          lVar15 = lVar17 + lVar16;
          uVar11 = (uint)*(ushort *)(lVar15 + 2);
          if (uVar11 != uVar10) {
            *(uint *)(extraout_x13_01 + 0x1ed4) =
                 *(int *)(extraout_x13_01 + 0x1ed4) +
                 (uVar10 - uVar11) * (uint)*(ushort *)(lVar17 + lVar16);
            *(short *)(lVar15 + 2) = (short)uVar10;
          }
          uVar14 = uVar14 - 1;
        }
        lVar22 = lVar22 + -1;
      }
      puVar9 = puVar9 + -1;
    }
  }
  FUN_0044de28(extraout_x14_01,uVar21);
  return;
}

