// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3000 处的操作。
// rea decompile_all
// name: rc_init_gop_params
// address: 0x13b1f0
// body: available
// range: 0x13b1f0-0x13b533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rc_init_gop_params(long param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  long lVar6;
  
  pfVar2 = (float *)(param_1 + 0x670);
  iVar1 = *(int *)(param_1 + 0xf74) + 1;
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = (*(int *)(param_1 + 0xf70) + -2) / iVar1;
  }
  iVar1 = iVar3 + 1;
  iVar4 = (*(int *)(param_1 + 0xf70) - iVar1) + -1;
  *(int *)(param_1 + 0xc00) =
       (int)((float)*(long *)(param_1 + 0xc30) + *pfVar2 / *(float *)(param_1 + 0x674));
  *(int *)(param_1 + 0xbf8) = (int)((float)*(long *)(param_1 + 0xc30) + *pfVar2 * 2.048);
  if (((float)(iVar3 + 2 + iVar4) * *pfVar2) / *(float *)(param_1 + 0x674) + 0.5 < 0.0) {
    fVar5 = (((float)(iVar3 + 2 + iVar4) * *pfVar2) / *(float *)(param_1 + 0x674) + 0.5) - 1.0;
  }
  else {
    fVar5 = ((float)(iVar3 + 2 + iVar4) * *pfVar2) / *(float *)(param_1 + 0x674) + 0.5;
  }
  lVar6 = (long)(int)fVar5;
  *(long *)(param_1 + 0xc30) = *(long *)(param_1 + 0xc30) + lVar6;
  if (lVar6 * 2 < *(long *)(param_1 + 0xc30)) {
    *(long *)(param_1 + 0xc30) = lVar6 << 1;
  }
  else if (*(long *)(param_1 + 0xc30) < lVar6 * -2) {
    *(long *)(param_1 + 0xc30) = lVar6 * -2;
  }
  *(int *)(param_1 + 0xbec) = iVar1;
  *(int *)(param_1 + 0xbf0) = iVar4;
  *(int *)(param_1 + 0xc20) = iVar1;
  *(undefined4 *)(param_1 + 3000) = 0;
  *(undefined4 *)(param_1 + 0xbc0) = 0;
  return;
}

