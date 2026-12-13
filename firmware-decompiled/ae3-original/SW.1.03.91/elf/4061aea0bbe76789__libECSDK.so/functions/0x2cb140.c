// 功能：功能未能确认；可见对 mkcopyinfo、__errno_location 的调用。
// rea decompile_all
// name: sync_ls_build_list_cb
// address: 0x2cb140
// body: available
// range: 0x2cb140-0x2cb26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* sync_ls_build_list_cb(unsigned int, unsigned int, unsigned int, char const*, void*) */

long * sync_ls_build_list_cb(uint param_1,uint param_2,uint param_3,char *param_4,void *param_5)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  int *piVar4;
  long *plVar5;
  
  if ((param_1 & 0xf000) != 0x4000) {
    if ((param_1 & 0xd000) == 0x8000) {
      plVar5 = *(long **)param_5;
      plVar3 = (long *)mkcopyinfo(*(char **)((long)param_5 + 0x10),*(char **)((long)param_5 + 0x18),
                                  param_4,0);
      *plVar3 = *plVar5;
      *(uint *)(plVar3 + 3) = param_3;
      *(uint *)((long)plVar3 + 0x1c) = param_1;
      *(uint *)(plVar3 + 4) = param_2;
      *plVar5 = (long)plVar3;
      return plVar3;
    }
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar4 = iVar1;
    ecLog(2,4,"ERROR","skipping special file \'%s\'",param_4);
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar4 = iVar1;
    return (long *)(ulong)uVar2;
  }
  if (*param_4 == '.') {
    if (param_4[1] == '\0') {
      return (long *)0x0;
    }
    if ((param_4[1] == '.') && (param_4[2] == '\0')) {
      return (long *)0x0;
    }
  }
  plVar3 = *(long **)((long)param_5 + 8);
  plVar5 = (long *)mkcopyinfo(*(char **)((long)param_5 + 0x10),*(char **)((long)param_5 + 0x18),
                              param_4,1);
  *plVar5 = *plVar3;
  *plVar3 = (long)plVar5;
  return plVar5;
}

