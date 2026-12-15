// 功能：功能未能确认；可见对 munmap 的调用。
// rea decompile_all
// name: FUN_0034a0f8
// address: 0x34a0f8
// body: available
// range: 0x34a0f8-0x34a20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34a1e8 to 0x188050 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034a0f8(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *__addr;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00506f80);
  lVar3 = param_1[-2];
  __addr = param_1 + -2;
  DAT_00506fb0 = DAT_00506fb0 - lVar3;
  plVar2 = (long *)((long)__addr + -param_1[-1]);
  if (*(long *)((long)__addr + -param_1[-1]) == 0) {
    lVar3 = lVar3 + plVar2[4];
    plVar2[4] = lVar3;
    *(long *)((long)plVar2 + lVar3 + 8) = lVar3;
    __addr = plVar2;
  }
  else {
    param_1[-2] = 0;
    param_1[1] = 0;
    param_1[2] = lVar3;
    *param_1 = (long)DAT_00506f70;
    if (DAT_00506f70 != (long *)0x0) {
      DAT_00506f70[3] = (long)__addr;
    }
    DAT_00506f70 = __addr;
  }
  lVar3 = __addr[4];
  plVar2 = (long *)((long)__addr + lVar3);
  if (*(long *)((long)__addr + lVar3) == 0) {
    __addr[4] = plVar2[4] + lVar3;
    FUN_003336b8();
    plVar2 = (long *)((long)__addr + __addr[4]);
    plVar2[1] = __addr[4];
  }
  if ((__addr[1] == 0) && (*plVar2 == 1)) {
    if ((ulong)(DAT_00506fb0 * 3) >> 1 < DAT_00506fb8 - __addr[4]) {
      DAT_00506fb8 = DAT_00506fb8 - __addr[4];
      FUN_003336b8(__addr);
      munmap(__addr,__addr[4] + 0x10);
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00506f80);
  return iVar1;
}

