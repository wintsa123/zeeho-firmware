// 功能：功能未能确认；可见对 __errno_location、memrchr 的调用。
// rea decompile_all
// name: FUN_00107208
// address: 0x107208
// body: available
// range: 0x107208-0x107367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107208(long param_1,void *param_2,size_t param_3,long *param_4)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  long local_18;
  long local_10;
  long lStack_8;
  
  local_18 = 0;
  if (((*(byte *)(param_1 + 2) & 1) == 0) && (*(long *)(*(long *)(param_1 + 0x48) + 0x2088) != 0)) {
    iVar1 = FUN_001070f0(param_1,0,1);
    if ((iVar1 != 0) && (piVar2 = __errno_location(), *piVar2 != 0x1d)) goto LAB_00107308;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x48) + 0x20a0);
  if (iVar1 == 1) {
    local_10 = 0;
    lStack_8 = 0;
    pvVar3 = memrchr(param_2,10,param_3);
    if ((pvVar3 == (void *)0x0) ||
       ((iVar1 = FUN_00106228(param_1), iVar1 == 0 &&
        (iVar1 = FUN_00106a58(param_1 + 0x48,param_2,(long)pvVar3 + (1 - (long)param_2),&local_10),
        iVar1 == 0)))) {
      iVar1 = FUN_00106564(param_1,(long)param_2 + local_10,param_3 - local_10,&lStack_8);
    }
    local_18 = local_10 + lStack_8;
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_00106a58(param_1 + 0x48,param_2,param_3,&local_18);
  }
  else if (iVar1 == 0) {
    iVar1 = FUN_00106564(param_1,param_2,param_3,&local_18);
  }
  else {
    iVar1 = 0;
  }
LAB_00107308:
  if (param_4 != (long *)0x0) {
    *param_4 = local_18;
  }
  return iVar1;
}

