// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrAmFindNewSinkToConfig
// address: 0x510200
// body: available
// range: 0x510200-0x5102e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrAmFindNewSinkToConfig(long param_1,char param_2,undefined2 *param_3)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  
  plVar3 = (long *)CsrCmnListElementGetFirst(param_1 + 0x70);
  while( true ) {
    while( true ) {
      if (plVar3 == (long *)0x0) {
        return 0;
      }
      cVar1 = *(char *)(plVar3 + 4);
      if ((cVar1 != '\0') && (*(int *)(plVar3 + 2) != -1)) break;
      plVar3 = (long *)*plVar3;
    }
    if (param_2 == '\0') break;
    cVar2 = *(char *)((long)plVar3 + 0x33);
    if (cVar2 != '\0') goto joined_r0x0051024c;
    *(char *)(plVar3 + 4) = cVar1 + -1;
    if (cVar1 != '\x01') goto LAB_00510250;
    CsrPmemFree(plVar3[5]);
    plVar3[5] = 0;
    plVar3 = (long *)*plVar3;
  }
  cVar2 = *(char *)((long)plVar3 + 0x33);
joined_r0x0051024c:
  if (cVar2 == '\x01') {
    *param_3 = *(undefined2 *)((long)plVar3 + 0x12);
    *(undefined1 *)((long)plVar3 + 0x33) = 0;
    return (long)plVar3;
  }
LAB_00510250:
  *param_3 = *(undefined2 *)(plVar3 + 2);
  *(undefined1 *)((long)plVar3 + 0x33) = 1;
  return (long)plVar3;
}

