// 功能：功能未能确认；可见对 setpriority、prctl 的调用。
// rea decompile_all
// name: thread_data_t::trampoline
// address: 0x1129dc
// body: available
// range: 0x1129dc-0x112b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t thread_data_t::trampoline(thread_data_t *t)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int32_t iVar4;
  thread_func_t p_Var5;
  void *pvVar6;
  char *__ptr;
  thread_data_t *t_local;
  int32_t len;
  char *name;
  int32_t prio;
  void *u;
  thread_func_t f;
  char *s;
  int32_t hasDot;
  int32_t hasAt;
  
  p_Var5 = t->entryFunction;
  pvVar6 = t->userData;
  iVar3 = t->priority;
  __ptr = t->threadName;
  operator_delete(t,0x20);
  setpriority(PRIO_PROCESS,0,iVar3);
  if (__ptr != (char *)0x0) {
    bVar1 = false;
    bVar2 = false;
    for (s = __ptr; *s != '\0'; s = s + 1) {
      if (*s == '.') {
        bVar2 = true;
      }
      else if (*s == '@') {
        bVar1 = true;
      }
    }
    iVar3 = (int)s - (int)__ptr;
    if (((iVar3 < 0xf) || (bVar1)) || (!bVar2)) {
      s = __ptr;
    }
    else {
      s = __ptr + (long)iVar3 + -0xf;
    }
    prctl(0xf,s,0,0,0);
    free(__ptr);
  }
  iVar4 = (*p_Var5)(pvVar6);
  return iVar4;
}

