// 功能：调用 strlen 计算字符串长度。
// rea decompile_all
// name: FUN_004031ac
// address: 0x4031ac
// body: available
// range: 0x4031ac-0x403207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69954377bb851782305a781a0ada30d3a924b81131b14bbd6a867b875b3298fc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004031ac(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *__s;
  char acStack_120 [128];
  undefined1 auStack_80 [128];
  
  __s = *(char **)(param_1 + 0x20);
  sVar3 = strlen(__s);
  lVar1 = -(sVar3 + 0x41 & 0xfffffffffffffff0);
  sprintf(acStack_120 + lVar1 + 0x80,__s,(ulong)param_2);
  iVar2 = FUN_00403e68(acStack_120 + lVar1 + 0x80,auStack_80);
  return iVar2 == 0;
}

