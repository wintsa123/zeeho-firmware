// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00112e2c
// address: 0x112e2c
// body: available
// range: 0x112e2c-0x112f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112e68 to 0x112c5c FUN_00112c5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112f18 to 0x1139bc FUN_001139bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112f30 to 0x10bca0 <EXTERNAL>::realloc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00112e2c(void *param_1,size_t param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  ulong __n;
  
  if (DAT_001aa710 == 0) {
    iVar1 = FUN_00113a54();
    if (iVar1 == 0) {
      pvVar2 = realloc(param_1,param_2);
      return pvVar2;
    }
    pvVar2 = (void *)FUN_001139bc(param_1,param_2,param_3);
    return pvVar2;
  }
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)FUN_00112c5c(param_2);
    return pvVar2;
  }
  FUN_00112d5c();
  __n = (long)(int)((uint)*(byte *)((long)param_1 + -2) << 0x10 |
                   (uint)*(byte *)((long)param_1 + -3) << 8) | (ulong)*(byte *)((long)param_1 + -4);
  if (__n < param_2) {
    if (*(char *)((long)param_1 + -1) == -0x34) {
      pvVar2 = (void *)FUN_00112cdc(param_2,param_3);
    }
    else {
      pvVar2 = (void *)FUN_00112c5c(param_2);
    }
    if (pvVar2 != (void *)0x0) {
      memcpy(pvVar2,param_1,__n);
      memset((void *)((long)pvVar2 + __n),0,param_2 - __n);
      FUN_00112dd8(param_1);
    }
  }
  else {
    pvVar2 = param_1;
  }
  return pvVar2;
}

