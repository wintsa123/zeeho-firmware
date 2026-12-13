// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_0010f060
// address: 0x10f060
// body: available
// range: 0x10f060-0x10f0c3 inclusive
// range: 0x10f0c8-0x10f123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010f060(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  
  param_3 = param_3 & 0xffffffff;
  _mcount();
  if ((*(uint *)(param_2 + 0xd8) >> 8 & 1) == 0) {
    *(int *)(param_2 + 0x390 + param_3 * 4 + 0x2c) =
         *(int *)(param_2 + 0x390 + param_3 * 4 + 0x2c) + -1;
    return false;
  }
  lVar1 = param_2 + param_3 * 4;
  iVar5 = *(int *)(lVar1 + 0x3bc);
  if (iVar5 == 1) {
    lVar2 = param_1 + 0x390 + param_3;
    cVar3 = *(char *)(lVar2 + 2) + -1;
    *(char *)(lVar2 + 2) = cVar3;
    bVar4 = cVar3 == '\0';
    iVar5 = *(int *)(lVar1 + 0x3bc);
  }
  else {
    bVar4 = false;
  }
  *(int *)(param_2 + param_3 * 4 + 0x3bc) = iVar5 + -1;
  return bVar4;
}

