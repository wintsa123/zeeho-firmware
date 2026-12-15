// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00104770
// address: 0x104770
// body: available
// range: 0x104770-0x10480b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1047f4 to 0x103e20 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104770(char *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *__ptr;
  long *plVar4;
  
  plVar1 = DAT_00122358;
  if (DAT_00122358 != (long *)0x0) {
    plVar2 = DAT_00122358;
    plVar4 = (long *)0x0;
    do {
      __ptr = plVar2;
      iVar3 = strcmp((char *)(__ptr + 1),param_1);
      if (iVar3 == 0) {
        if (plVar4 == (long *)0x0) {
          DAT_00122358 = (long *)*plVar1;
        }
        (**(code **)(*(long *)(__ptr[0xc] + 8) + 0x20))(__ptr[0xc]);
        free(__ptr);
        return;
      }
      plVar2 = (long *)*__ptr;
      plVar4 = __ptr;
    } while ((long *)*__ptr != (long *)0x0);
  }
  return;
}

