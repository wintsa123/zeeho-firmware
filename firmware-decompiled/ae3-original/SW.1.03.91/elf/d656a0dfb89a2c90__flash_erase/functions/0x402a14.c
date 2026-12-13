// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_00402a14
// address: 0x402a14
// body: available
// range: 0x402a14-0x402a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 74f72bb7efc66d8f8b86381e066311d3aeb41f15496900c0447be9669a939670
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00402a14(long param_1,uint param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  char *__s;
  char acStack_130 [128];
  undefined1 auStack_80 [128];
  
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    iVar3 = FUN_004042dc(param_2);
    bVar2 = iVar3 == 1;
  }
  else {
    __s = *(char **)(param_1 + 8);
    sVar4 = strlen(__s);
    lVar1 = -(sVar4 + 0x19 & 0xfffffffffffffff0);
    sprintf(acStack_130 + lVar1 + 0x80,__s,(ulong)param_2);
    iVar3 = FUN_00404b68(acStack_130 + lVar1 + 0x80,auStack_80);
    bVar2 = iVar3 == 0;
  }
  return bVar2;
}

