// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00475e78
// address: 0x475e78
// body: available
// range: 0x475e78-0x475f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00475e78(long param_1,undefined4 *param_2,undefined1 param_3)

{
  size_t __n;
  void *__src;
  long lVar1;
  void *__dest;
  code *pcVar2;
  size_t local_8;
  
  pcVar2 = *(code **)(*(long *)(param_1 + 0x118) + 8);
  if (pcVar2 == (code *)0x0) {
    __src = (void *)0x0;
    local_8 = 0;
  }
  else {
    __src = (void *)(*pcVar2)(*(undefined8 *)(param_1 + 0x108),&local_8);
  }
  lVar1 = FUN_00494d30(0,1,local_8,1,param_3);
  __n = local_8;
  if (lVar1 == 0) {
    FUN_004161dc(5,"EAP-Identity: Failed to allocate memory for request");
    *param_2 = 2;
  }
  else if (__src != (void *)0x0) {
    __dest = (void *)FUN_00417188(lVar1,local_8);
    memcpy(__dest,__src,__n);
  }
  return lVar1;
}

