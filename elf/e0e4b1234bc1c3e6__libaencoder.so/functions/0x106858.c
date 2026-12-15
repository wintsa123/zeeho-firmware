// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x240 处的操作。
// rea decompile_all
// name: AudioAACENCSortForGrouping
// address: 0x106858
// body: available
// range: 0x106858-0x106b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioAACENCSortForGrouping
          (long param_1,undefined8 param_2,undefined8 param_3,int *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
  
  iVar18 = *(int *)(param_1 + 0x238);
  *(int *)(param_1 + 0x23c) = iVar18;
  *(undefined4 *)(param_1 + 0x240) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x317d8);
  lVar2 = param_1 + 0x218;
  iVar3 = *(int *)(param_1 + 0x214);
  if (0 < iVar18) {
    iVar19 = 0;
    iVar12 = 1;
    piVar13 = (int *)(param_1 + 0x244);
    piVar15 = param_4;
    do {
      iVar12 = iVar12 + 1;
      iVar19 = iVar19 + *piVar15;
      *piVar13 = iVar19;
      iVar18 = *(int *)(param_1 + 0x23c);
      piVar13 = piVar13 + 1;
      piVar15 = piVar15 + 1;
    } while (iVar12 <= iVar18);
  }
  lVar22 = 0;
  iVar12 = 0;
  uVar17 = 0;
  if (0 < iVar3) {
    do {
      while (iVar18 < 1) {
        lVar16 = lVar22 * 4;
        lVar22 = lVar22 + 1;
        iVar12 = iVar12 + *(int *)(lVar2 + lVar16) * 0x80;
        if (iVar3 <= (int)lVar22) goto LAB_00106974;
      }
      iVar19 = *(int *)(lVar2 + lVar22 * 4);
      lVar16 = 0;
      do {
        iVar7 = iVar19;
        if (0 < iVar19) {
          iVar14 = param_4[lVar16];
          iVar18 = 0;
          do {
            if (0 < iVar14) {
              uVar8 = uVar17 << 2;
              uVar11 = uVar17 >> 0x1f;
              uVar10 = (ulong)((int)uVar17 + 1);
              lVar6 = uVar10 * -4;
              iVar19 = 0;
              do {
                uVar17 = uVar10 & 0xffffffff;
                iVar7 = iVar19 + *(int *)(param_1 + 0x240 + lVar16 * 4);
                iVar19 = iVar19 + 1;
                *(undefined4 *)
                 ((long)puVar1 + uVar10 * 4 + (-uVar11 & 0xfffffffc00000000 | uVar8) + lVar6) =
                     param_5[iVar7 + iVar18 * 0x80 + iVar12];
                uVar10 = uVar10 + 1;
                iVar14 = param_4[lVar16];
              } while (iVar19 < iVar14);
              iVar19 = *(int *)(lVar2 + lVar22 * 4);
              iVar7 = iVar19;
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iVar19);
          iVar18 = *(int *)(param_1 + 0x23c);
        }
        iVar14 = (int)lVar16;
        lVar16 = lVar16 + 1;
      } while (iVar14 + 1 < iVar18);
      lVar22 = lVar22 + 1;
      iVar12 = iVar12 + iVar7 * 0x80;
    } while ((int)lVar22 < iVar3);
  }
LAB_00106974:
  if (puVar1 < param_5 + 4 && param_5 < (undefined4 *)(param_1 + 0x317e8U)) {
    lVar22 = 0;
    do {
      *(undefined4 *)((long)param_5 + lVar22) = *(undefined4 *)((long)puVar1 + lVar22);
      lVar22 = lVar22 + 4;
    } while (lVar22 != 0x1000);
  }
  else {
    uVar21 = (uint)-((ulong)puVar1 >> 2) & 3;
    if ((-((ulong)puVar1 >> 2) & 3) == 0) {
      uVar9 = 0;
      iVar12 = 0x400;
      iVar18 = 0x400;
      iVar19 = 0x400;
      uVar17 = 0;
      uVar21 = 0x100;
    }
    else {
      *param_5 = *(undefined4 *)(param_1 + 0x317d8);
      uVar9 = uVar21;
      if (uVar21 == 1) {
        iVar12 = 0x3ff;
      }
      else {
        param_5[1] = *(undefined4 *)(param_1 + 0x317dc);
        if (uVar21 == 3) {
          iVar12 = 0x3fd;
          param_5[2] = *(undefined4 *)(param_1 + 0x317e0);
        }
        else {
          iVar12 = 0x3fe;
          uVar9 = 2;
        }
      }
      iVar18 = 0x400 - uVar21;
      uVar17 = (ulong)uVar21;
      uVar21 = 0xff;
      iVar19 = 0x3fc;
    }
    lVar16 = (uVar17 + 0xc5f6) * 4;
    lVar22 = 0;
    uVar20 = 0;
    do {
      puVar4 = (undefined8 *)(param_1 + lVar16 + lVar22);
      uVar23 = *puVar4;
      uVar20 = uVar20 + 1;
      puVar5 = (undefined8 *)((long)param_5 + lVar22 + lVar16 + -0x317d8);
      puVar5[1] = puVar4[1];
      *puVar5 = uVar23;
      lVar22 = lVar22 + 0x10;
    } while (uVar20 < uVar21);
    if (iVar18 != iVar19) {
      lVar22 = (long)(int)(iVar19 + uVar9);
      param_5[lVar22] = puVar1[lVar22];
      if ((iVar12 - iVar19 != 1) && (param_5[lVar22 + 1] = puVar1[lVar22 + 1], iVar12 - iVar19 != 2)
         ) {
        param_5[lVar22 + 2] = puVar1[lVar22 + 2];
      }
    }
  }
  *(undefined4 *)(param_1 + 0x240) = 0;
  iVar18 = *(int *)(param_1 + 0x23c);
  if (0 < iVar3) {
    lVar22 = 0;
    uVar17 = 1;
    do {
      if (0 < iVar18) {
        uVar11 = -(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
        iVar19 = (int)uVar17;
        uVar8 = (ulong)(iVar19 + 1);
        iVar12 = *(int *)(param_1 + uVar11 + 0x23c);
        uVar10 = uVar8;
        do {
          iVar7 = (int)uVar10;
          uVar17 = uVar10 & 0xffffffff;
          iVar12 = iVar12 + param_4[uVar10 - uVar8] * *(int *)(lVar2 + lVar22 * 4);
          *(int *)(param_1 + 0x240 + uVar8 * -4 + uVar11 + uVar10 * 4) = iVar12;
          uVar10 = uVar10 + 1;
          iVar18 = *(int *)(param_1 + 0x23c);
        } while (iVar7 - iVar19 < iVar18);
      }
      lVar22 = lVar22 + 1;
    } while ((int)lVar22 < iVar3);
  }
  *(int *)(param_1 + 0x23c) = iVar3 * iVar18;
  return 0;
}

