// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00110fc8
// address: 0x110fc8
// body: available
// range: 0x110fc8-0x111043 inclusive
// range: 0x111048-0x111157 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110fc8(long param_1,long param_2,int param_3,int param_4,undefined4 *param_5,uint param_6
                 ,undefined4 param_7)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = 1;
  *param_5 = 0;
  param_5[1] = 1;
  uVar4 = 0x11 - (int)LZCOUNT(param_7);
  if (0 < param_3) {
    lVar9 = 0;
    do {
      lVar1 = lVar9 * 2;
      lVar9 = lVar9 + 1;
      iVar6 = (int)*(short *)(param_2 + lVar1);
      uVar13 = uVar13 + (iVar6 * iVar6 >> (param_6 & 0x1f));
    } while ((int)lVar9 < param_3);
  }
  if (param_4 < 1) {
    return;
  }
  iVar11 = -1;
  iVar6 = -1;
  lVar9 = 0;
  uVar12 = 0;
  uVar10 = 0;
  do {
    iVar7 = *(int *)(param_1 + lVar9 * 4);
    if (0 < iVar7) {
      sVar5 = (short)(iVar7 >> (uVar4 & 0x1f));
      if ((int)uVar4 < 1) {
        sVar5 = (short)(iVar7 << (ulong)(-uVar4 & 0x1f));
      }
      iVar7 = (int)(short)(((ulong)(uint)((int)sVar5 * (int)sVar5) << 0x21) >> 0x30);
      if (((int)(iVar6 * (uVar13 & 0xffff)) >> 0xf) + iVar6 * ((int)uVar13 >> 0x10) * 2 <
          ((int)((uVar10 & 0xffff) * iVar7) >> 0xf) + ((int)uVar10 >> 0x10) * iVar7 * 2) {
        if (((int)((uVar13 & 0xffff) * iVar11) >> 0xf) + ((int)uVar13 >> 0x10) * iVar11 * 2 <
            ((int)((uVar12 & 0xffff) * iVar7) >> 0xf) + ((int)uVar12 >> 0x10) * iVar7 * 2) {
          uVar3 = *param_5;
          *param_5 = (int)lVar9;
          param_5[1] = uVar3;
          iVar6 = iVar11;
          uVar10 = uVar12;
          uVar12 = uVar13;
          iVar11 = iVar7;
        }
        else {
          param_5[1] = (int)lVar9;
          iVar6 = iVar7;
          uVar10 = uVar13;
        }
      }
    }
    lVar1 = lVar9 * 2;
    lVar2 = lVar9 * 2;
    lVar9 = lVar9 + 1;
    iVar7 = (int)*(short *)(param_2 + (long)param_3 * 2 + lVar1);
    iVar8 = (int)*(short *)(param_2 + lVar2);
    uVar13 = ((iVar7 * iVar7 >> (param_6 & 0x1f)) - (iVar8 * iVar8 >> (param_6 & 0x1f))) + uVar13;
    if ((int)uVar13 < 1) {
      uVar13 = 1;
    }
  } while ((int)lVar9 < param_4);
  return;
}

