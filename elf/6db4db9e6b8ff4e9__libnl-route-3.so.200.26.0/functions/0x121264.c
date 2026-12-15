// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: rtnl_ematch_unlink
// address: 0x121264
// body: available
// range: 0x121264-0x12135f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtnl_ematch_unlink(void *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  
  if (1 < _nl_debug) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: unlinked ematch %p from any lists\n",
            "lib/route/cls/ematch.c",0x97,"rtnl_ematch_unlink",param_1);
    *piVar3 = iVar2;
  }
  if ((*(long *)((long)param_1 + 0x10) != (long)param_1 + 0x10) && (0 < _nl_debug)) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    fprintf(_stderr,"DBG<1>%20s:%-4u %s: warning: ematch %p with childs was unlinked\n",
            "lib/route/cls/ematch.c",0x9b,"rtnl_ematch_unlink",param_1);
    *piVar3 = iVar2;
  }
  lVar1 = *(long *)((long)param_1 + 0x20);
  *(undefined8 *)(lVar1 + 8) = *(undefined8 *)((long)param_1 + 0x28);
  **(long **)((long)param_1 + 0x28) = lVar1;
  *(long *)((long)param_1 + 0x20) = (long)param_1 + 0x20;
  *(long *)((long)param_1 + 0x28) = (long)param_1 + 0x20;
  return;
}

