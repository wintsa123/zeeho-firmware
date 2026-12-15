// 功能：功能未能确认；可见对 AW_MULSHIFT32、AW_FASTABS 的调用。
// rea decompile_all
// name: FUN_0010b03c
// address: 0x10b03c
// body: available
// range: 0x10b03c-0x10b03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b03c(long param_1,int param_2,long param_3,long param_4,long param_5,int param_6,
                 undefined8 param_7,uint *param_8)

{
  long lVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iStack_64;
  long lStack_48;
  int iStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_24;
  int aiStack_20 [4];
  int aiStack_10 [4];
  
  if (*(int *)(param_5 + 0x18) == 0) {
    iVar15 = *(int *)(param_5 + 0x2c) + 1;
    iStack_64 = 0;
    iStack_38 = *(int *)(param_5 + 0x14) + 1;
    lStack_48 = 0;
    sVar4 = *(short *)(*(long *)(param_3 + 0x40) + (long)iVar15 * 2);
    iVar18 = (int)sVar4;
    param_2 = param_2 - sVar4;
    iStack_30 = 0;
  }
  else if (*(int *)(param_5 + 0x18) - 1U < 2) {
    iVar15 = 0;
    iStack_30 = *(int *)(param_5 + 0x28) + 1;
    iStack_38 = 0;
    iStack_64 = *(int *)(param_5 + 0x10) + 1;
    lStack_48 = (long)iStack_30;
    iVar19 = (int)*(short *)(*(long *)(param_3 + 0x40) + lStack_48 * 2 + 0x2e);
    iVar18 = iVar19 * 3;
    param_2 = param_2 + iVar19 * -3;
  }
  else {
    iVar15 = 0;
    iVar18 = 0;
    iStack_64 = 0;
    lStack_48 = 0;
    iStack_38 = 0;
    iStack_30 = 0;
  }
  lVar14 = (long)param_6;
  uVar17 = 0;
  uVar22 = 0;
  lVar1 = lVar14 * 0x1c;
  if (iVar15 < iStack_38 && 0 < param_2) {
    do {
      lVar16 = (long)iVar15;
      if (*(char *)(param_4 + iVar15) == 7) {
        iStack_24 = *(int *)(xmp3_AWISFIIP + lVar14 * 8);
        iStack_28 = *(int *)(xmp3_AWISFIIP + lVar14 * 8 + 4);
      }
      else {
        iStack_24 = *(int *)(xmp3_AWISFMpeg1 + (long)(int)*(char *)(param_4 + iVar15) * 4 + lVar1);
        iStack_28 = *(int *)(xmp3_AWISFMpeg1 + lVar1 + 0x18) - iStack_24;
      }
      iVar15 = iVar15 + 1;
      iVar19 = (int)*(short *)(*(long *)(param_3 + 0x40) + lVar16 * 2 + 2) -
               (int)*(short *)(*(long *)(param_3 + 0x40) + lVar16 * 2);
      if (0 < iVar19) {
        iVar21 = 0;
        do {
          param_2 = param_2 + -1;
          lVar16 = (long)(iVar18 + iVar21);
          iVar7 = AW_MULSHIFT32(iStack_28,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4 + 0x900) = iVar7 << 2;
          uVar8 = AW_FASTABS(iVar7 << 2);
          uVar17 = uVar17 | uVar8;
          iVar7 = AW_MULSHIFT32(iStack_24,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4) = iVar7 << 2;
          uVar8 = AW_FASTABS(iVar7 << 2);
          uVar22 = uVar22 | uVar8;
          iVar7 = iVar21 + 1;
          iVar3 = iVar18 + 1 + iVar21;
          iVar21 = iVar21 + 1;
        } while ((iVar7 < iVar19 && param_2 != 0) && (iVar19 <= iVar7 || -1 < param_2));
        iVar18 = iVar3;
      }
    } while ((iStack_38 > iVar15 && param_2 != 0) && (iStack_38 <= iVar15 || -1 < param_2));
  }
  lStack_48 = param_4 + lStack_48 * 3;
  if (iStack_30 < iStack_64 && 2 < param_2) {
    do {
      lVar16 = 0;
      do {
        iVar15 = (int)*(char *)(lStack_48 + lVar16 + 0x17);
        if (iVar15 == 7) {
          iVar15 = *(int *)(xmp3_AWISFIIP + lVar14 * 8 + 4);
          aiStack_20[lVar16] = *(int *)(xmp3_AWISFIIP + lVar14 * 8);
          aiStack_10[lVar16] = iVar15;
        }
        else {
          iVar19 = *(int *)(xmp3_AWISFMpeg1 + (long)iVar15 * 4 + lVar1);
          iVar15 = *(int *)(xmp3_AWISFMpeg1 + lVar1 + 0x18);
          aiStack_20[lVar16] = iVar19;
          aiStack_10[lVar16] = iVar15 - iVar19;
        }
        iVar6 = aiStack_10[2];
        iVar3 = aiStack_10[1];
        iVar7 = aiStack_10[0];
        iVar21 = aiStack_20[2];
        iVar19 = aiStack_20[1];
        iVar15 = aiStack_20[0];
        lVar16 = lVar16 + 1;
      } while (lVar16 != 3);
      iVar2 = iStack_30 + 1;
      lVar16 = *(long *)(param_3 + 0x40) + (long)iStack_30 * 2;
      iVar5 = (int)*(short *)(lVar16 + 0x30) - (int)*(short *)(lVar16 + 0x2e);
      if (0 < iVar5) {
        iVar20 = 0;
        do {
          lVar16 = (long)iVar18;
          iVar20 = iVar20 + 1;
          param_2 = param_2 + -3;
          iVar9 = AW_MULSHIFT32(iVar7,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4 + 0x900) = iVar9 << 2;
          uVar8 = AW_FASTABS(iVar9 << 2);
          iVar9 = AW_MULSHIFT32(iVar15,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4) = iVar9 << 2;
          uVar10 = AW_FASTABS(iVar9 << 2);
          lVar16 = (long)(iVar18 + 1);
          iVar9 = AW_MULSHIFT32(iVar3,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4 + 0x900) = iVar9 << 2;
          uVar11 = AW_FASTABS(iVar9 << 2);
          iVar9 = AW_MULSHIFT32(iVar19,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4) = iVar9 << 2;
          uVar12 = AW_FASTABS(iVar9 << 2);
          iVar9 = iVar18 + 2;
          iVar18 = iVar18 + 3;
          lVar16 = (long)iVar9;
          iVar9 = AW_MULSHIFT32(iVar6,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4 + 0x900) = iVar9 << 2;
          uVar13 = AW_FASTABS(iVar9 << 2);
          uVar17 = uVar8 | uVar11 | uVar13 | uVar17;
          iVar9 = AW_MULSHIFT32(iVar21,*(undefined4 *)(param_1 + lVar16 * 4));
          *(int *)(param_1 + lVar16 * 4) = iVar9 << 2;
          uVar8 = AW_FASTABS(iVar9 << 2);
          uVar22 = uVar8 | uVar22 | uVar10 | uVar12;
        } while ((iVar20 < iVar5 && param_2 != 2) && (iVar5 <= iVar20 || 1 < param_2));
      }
      lStack_48 = lStack_48 + 3;
      iStack_30 = iVar2;
    } while ((iStack_64 > iVar2 && param_2 != 2) && (iStack_64 <= iVar2 || 1 < param_2));
  }
  *param_8 = uVar22;
  param_8[1] = uVar17;
  return;
}

