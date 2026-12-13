// 功能：功能未能确认；可见对 __errno_location、nl_socket_get_fd 的调用。
// rea decompile_all
// name: nl_cache_mngr_data_ready
// address: 0x10cff0
// body: available
// range: 0x10cff0-0x10d163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl_cache_mngr_data_ready(void *param_1)

{
  int iVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  
  if (1 < nl_debug) {
    piVar4 = __errno_location();
    param0 = _stderr;
    iVar3 = *piVar4;
    iVar2 = nl_socket_get_fd(*(undefined8 *)((long)param_1 + 0x10));
    fprintf(param0,"DBG<2>%20s:%-4u %s: Cache manager %p, reading new data from fd %d\n",
            "lib/cache_mngr.c",0x217,"nl_cache_mngr_data_ready",param_1,iVar2);
    *piVar4 = iVar3;
  }
  lVar5 = nl_cb_clone(*(undefined8 *)(*(long *)((long)param_1 + 0x10) + 0x30));
  if (lVar5 == 0) {
    iVar3 = -5;
  }
  else {
    iVar2 = 0;
    nl_cb_set(lVar5,0,3,FUN_0010c8d8,param_1);
    while (iVar3 = nl_recvmsgs_report(*(undefined8 *)((long)param_1 + 0x10),lVar5), 0 < iVar3) {
      if (1 < nl_debug) {
        piVar4 = __errno_location();
        iVar1 = *piVar4;
        fprintf(_stderr,"DBG<2>%20s:%-4u %s: Cache manager %p, recvmsgs read %d messages\n",
                "lib/cache_mngr.c",0x221,"nl_cache_mngr_data_ready",param_1,iVar3);
        *piVar4 = iVar1;
      }
      iVar2 = iVar2 + iVar3;
    }
    nl_cb_put(lVar5);
    if (-1 < iVar3 || iVar3 == -4) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

