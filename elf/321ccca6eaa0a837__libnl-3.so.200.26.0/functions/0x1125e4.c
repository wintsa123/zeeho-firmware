// 功能：功能未能确认；可见对 entry、__errno_location 的调用。
// rea decompile_all
// name: nl_object_free
// address: 0x1125e4
// body: available
// range: 0x1125e4-0x1126fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1126f4 to 0x108460 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl_object_free(int *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  long lVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  lVar4 = *(long *)(param_1 + 2);
  piVar2 = param_1;
  if (lVar4 == 0) {
    piVar2 = (int *)entry();
  }
  if ((0 < *piVar2) && (0 < nl_debug)) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,"DBG<1>%20s:%-4u %s: Warning: Freeing object in use...\n","lib/object.c",0xb4,
            "nl_object_free");
    *piVar2 = iVar1;
  }
  if (*(long *)(param_1 + 4) != 0) {
    nl_cache_remove(param_1);
  }
  pcVar3 = *(code **)(lVar4 + 0x20);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1);
  }
  if (3 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,"DBG<4>%20s:%-4u %s: Freed object %p\n","lib/object.c",0xbc,"nl_object_free",
            param_1);
    *piVar2 = iVar1;
  }
  free(param_1);
  return;
}

