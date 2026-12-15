// 功能：功能未能确认；可见对 __errno_location、nl_object_get 的调用。
// rea decompile_all
// name: nl_cache_move
// address: 0x10b724
// body: available
// range: 0x10b724-0x10b7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b7e4 to 0x10aafc FUN_0010aafc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nl_cache_move(void *param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  if (*(long *)(*(long *)((long)param_1 + 0x30) + 0x88) != *(long *)((long)param_2 + 8)) {
    return 0xffffffe9;
  }
  if (2 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,"DBG<3>%20s:%-4u %s: Moving object %p from cache %p to cache %p\n","lib/cache.c"
            ,0x211,"nl_cache_move",param_2,*(void **)((long)param_2 + 0x10),param_1);
    *piVar2 = iVar1;
  }
  nl_object_get(param_2);
  if (*(long *)((long)param_2 + 0x18) != (long)param_2 + 0x18) {
    nl_cache_remove(param_2);
  }
  uVar3 = FUN_0010aafc(param_1,param_2);
  return uVar3;
}

