// 功能：功能未能确认；可见对 nl_close、nl_socket_free 的调用。
// rea decompile_all
// name: nl_cache_mngr_free
// address: 0x10d4bc
// body: available
// range: 0x10d4bc-0x10d5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d584 to 0x108460 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl_cache_mngr_free(void *param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(long *)((long)param_1 + 0x10) != 0) {
    nl_close();
  }
  if (*(long *)((long)param_1 + 0x18) != 0) {
    nl_close();
    nl_socket_free(*(undefined8 *)((long)param_1 + 0x18));
  }
  if ((*(uint *)((long)param_1 + 4) >> 1 & 1) != 0) {
    nl_socket_free(*(undefined8 *)((long)param_1 + 0x10));
  }
  lVar3 = 0;
  while( true ) {
    if (*(int *)((long)param_1 + 8) <= (int)lVar3) break;
    if (*(long *)((long)*(void **)((long)param_1 + 0x20) + lVar3 * 0x20) != 0) {
      nl_cache_mngt_unprovide();
      nl_cache_free(*(undefined8 *)(*(long *)((long)param_1 + 0x20) + lVar3 * 0x20));
    }
    lVar3 = lVar3 + 1;
  }
  free(*(void **)((long)param_1 + 0x20));
  if (0 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,"DBG<1>%20s:%-4u %s: Cache manager %p freed\n","lib/cache_mngr.c",0x277,
            "nl_cache_mngr_free",param_1);
    *piVar2 = iVar1;
  }
  free(param_1);
  return;
}

