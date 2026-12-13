// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x4ee4 处的操作。
// rea decompile_all
// name: FUN_00106e30
// address: 0x106e30
// body: available
// range: 0x106e30-0x106f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00106e30(long param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  double dVar4;
  
  lVar1 = *(long *)(param_1 + 0x4ed8);
  lVar2 = *(long *)(param_1 + 0x4ee8);
  *param_3 = 0;
  if (((lVar2 == 0) || (*(long *)(param_1 + 0x4f48) < 1)) || (*(long *)(param_1 + 0x6fa0) < 1)) {
    dVar4 = *(double *)(param_1 + 0x4f58);
    if (dVar4 <= 0.0) {
      return lVar1;
    }
    *(undefined1 *)(param_1 + 0x4ee4) = 1;
    *(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) & 0xfffffffe;
    *param_3 = param_2;
    dVar4 = (double)*(long *)(param_1 + 0x4ed8) + (double)param_2 * dVar4;
  }
  else {
    dVar4 = (double)*(long *)(param_1 + 0x4f48);
    iVar3 = (int)(((double)param_2 * 100.0) / dVar4);
    if (99 < iVar3) {
      iVar3 = 99;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    *param_3 = (long)((double)iVar3 * dVar4 * 0.01);
    *(undefined1 *)(param_1 + 0x4ee4) = 1;
    *(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) & 0xfffffffe;
    dVar4 = (double)*(byte *)(lVar2 + iVar3) * (double)*(long *)(param_1 + 0x6fa0) * 0.00390625;
  }
  return (long)dVar4;
}

