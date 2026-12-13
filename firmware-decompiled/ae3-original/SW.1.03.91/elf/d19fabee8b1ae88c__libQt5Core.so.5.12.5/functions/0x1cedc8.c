// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001cedc8
// address: 0x1cedc8
// body: available
// range: 0x1cedc8-0x1cee73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cee18 to 0x185580 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cedc8(long param_1,void *param_2,size_t param_3)

{
  ulong uVar1;
  void *__dest;
  uint uVar2;
  void *__dest_00;
  void *__src;
  ulong __n;
  
  uVar2 = (uint)*(long *)(param_1 + 0x18) & 0x3f;
  *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + param_3;
  uVar1 = uVar2 + param_3;
  __dest = (void *)(param_1 + (ulong)uVar2 + 0x20);
  __dest_00 = __dest;
  __src = param_2;
  if (0x3f < uVar1) {
    __n = (ulong)(0x40 - uVar2);
    __dest_00 = (void *)(param_1 + 0x20);
    memcpy(__dest,param_2,__n);
    FUN_001ce3dc(param_1,__dest_00);
    for (; __src = (void *)((long)param_2 + __n), (long)__n < (long)(param_3 - (uVar1 & 0x3f));
        __n = __n + 0x40) {
      FUN_001ce3dc(param_1);
    }
    param_3 = param_3 - __n;
  }
  memcpy(__dest_00,__src,param_3);
  return;
}

