// 功能：功能未能确认；检查条件 param_9 != 0。
// rea decompile_all
// name: spreading_decision
// address: 0x108a38
// body: available
// range: 0x108a38-0x108cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
spreading_decision(long param_1,long param_2,int *param_3,int param_4,int *param_5,int *param_6,
                  int param_7,int param_8,int param_9,int param_10)

{
  long lVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  
  psVar16 = *(short **)(param_1 + 0x18);
  if (((int)psVar16[param_8] - (int)psVar16[(long)param_8 + -1]) * param_10 < 9) {
    return false;
  }
  iVar5 = 0;
  iVar7 = 0;
  iVar4 = 0;
  iVar17 = 0;
  iVar6 = 0;
  do {
    if (0 < param_8) {
      iVar15 = 0;
      psVar14 = psVar16;
      do {
        iVar2 = ((int)psVar14[1] - (int)*psVar14) * param_10;
        if (8 < iVar2) {
          lVar10 = 0;
          iVar11 = 0;
          iVar12 = 0;
          iVar13 = 0;
          do {
            lVar1 = lVar10 * 2;
            lVar10 = lVar10 + 1;
            iVar8 = (int)*(short *)(param_2 + ((long)iVar7 + (long)(param_10 * *psVar14)) * 2 +
                                   lVar1);
            iVar8 = (int)(short)(((ulong)(uint)(iVar8 * iVar8) << 0x21) >> 0x30) * (int)(short)iVar2
            ;
            if (((iVar8 < 0x800) && (iVar11 = iVar11 + 1, iVar8 < 0x200)) &&
               (iVar12 = iVar12 + 1, iVar8 < 0x80)) {
              iVar13 = iVar13 + 1;
            }
          } while ((int)lVar10 < iVar2);
          if (*(int *)(param_1 + 8) + -3 <= iVar15) {
            iVar8 = 0;
            if (iVar2 != 0) {
              iVar8 = ((iVar11 + iVar12) * 0x20) / iVar2;
            }
            iVar5 = iVar5 + iVar8;
          }
          iVar4 = iVar4 + 1;
          uVar9 = (uint)(iVar2 <= iVar13 * 2);
          if (iVar2 <= iVar12 * 2) {
            uVar9 = uVar9 + 1;
          }
          if (iVar2 <= iVar11 * 2) {
            uVar9 = uVar9 + 1;
          }
          iVar17 = iVar17 + uVar9 * 0x100;
        }
        iVar15 = iVar15 + 1;
        psVar14 = psVar14 + 1;
      } while (param_8 != iVar15);
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + param_10 * *(int *)(param_1 + 0x28);
  } while (iVar6 < param_9);
  if (param_7 == 0) goto LAB_00108be4;
  if (iVar5 == 0) {
    iVar6 = *param_5 >> 1;
    *param_5 = iVar6;
    iVar5 = *param_6;
    if (iVar5 == 2) goto LAB_00108cb4;
LAB_00108bc0:
    iVar7 = iVar6 + -4;
    if (iVar5 != 0) {
      iVar7 = iVar6;
    }
  }
  else {
    param_9 = ((param_8 - *(int *)(param_1 + 8)) + 4) * param_9;
    iVar6 = 0;
    if (param_9 != 0) {
      iVar6 = iVar5 / param_9;
    }
    iVar6 = iVar6 + *param_5 >> 1;
    *param_5 = iVar6;
    iVar5 = *param_6;
    if (iVar5 != 2) goto LAB_00108bc0;
LAB_00108cb4:
    iVar7 = iVar6 + 4;
  }
  if (iVar7 < 0x17) {
    if (iVar7 < 0x13) {
      *param_6 = 0;
    }
    else {
      *param_6 = 1;
    }
  }
  else {
    *param_6 = 2;
  }
LAB_00108be4:
  iVar6 = 0;
  if (iVar4 != 0) {
    iVar6 = iVar17 / iVar4;
  }
  uVar3 = 3;
  iVar4 = iVar6 + *param_3 >> 1;
  *param_3 = iVar4;
  iVar4 = iVar4 * 3 + (3 - param_4) * 0x80 + 0x42 >> 2;
  if ((iVar4 < 0x50) || (uVar3 = 2, iVar4 < 0x100)) {
    return uVar3;
  }
  return iVar4 < 0x180;
}

