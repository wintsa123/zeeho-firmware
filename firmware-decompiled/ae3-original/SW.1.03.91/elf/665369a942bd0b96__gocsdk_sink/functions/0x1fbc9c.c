// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001fbc9c
// address: 0x1fbc9c
// body: available
// range: 0x1fbc9c-0x1fbe47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fbc9c(long param_1,int param_2,long param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  param_2 = param_2 >> 1;
  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
    iVar3 = *(int *)(param_1 + (long)(iVar5 << 1) * 4);
    iVar2 = *param_4 + ((iVar3 - param_4[1]) + 0x2000 >> 0xe) * 0xbea;
    *param_4 = iVar3;
    iVar3 = iVar2 - param_4[2] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar1 = param_4[1] + iVar3 * 0x2498;
    param_4[1] = iVar2;
    iVar3 = iVar1 - param_4[3] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = param_4[2] + iVar3 * 0x3ad7;
    param_4[3] = iVar3;
    param_4[2] = iVar1;
    *(int *)(param_1 + (long)(iVar5 << 1) * 4) = iVar3 >> 1;
  }
  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
    iVar3 = *(int *)(param_1 + 4 + (long)(iVar5 << 1) * 4);
    iVar2 = param_4[4] + ((iVar3 - param_4[5]) + 0x2000 >> 0xe) * 0x335;
    param_4[4] = iVar3;
    iVar3 = iVar2 - param_4[6] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar1 = param_4[5] + iVar3 * 0x17de;
    param_4[5] = iVar2;
    iVar3 = iVar1 - param_4[7] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = param_4[6] + iVar3 * 0x305e;
    param_4[7] = iVar3;
    param_4[6] = iVar1;
    *(int *)(param_1 + 4 + (long)(iVar5 << 1) * 4) = iVar3 >> 1;
  }
  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 2) {
    lVar4 = (long)(iVar5 << 1);
    iVar3 = *(int *)(param_1 + (long)(iVar5 << 1) * 4) + *(int *)(param_1 + (lVar4 + 1) * 4) >> 0xf;
    iVar2 = *(int *)(param_1 + (lVar4 + 2) * 4) + *(int *)(param_1 + (lVar4 + 3) * 4) >> 0xf;
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    *(short *)(param_3 + (long)iVar5 * 2) = (short)iVar3;
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x8000) {
      iVar2 = -0x8000;
    }
    *(short *)(param_3 + ((long)iVar5 + 1) * 2) = (short)iVar2;
  }
  return;
}

