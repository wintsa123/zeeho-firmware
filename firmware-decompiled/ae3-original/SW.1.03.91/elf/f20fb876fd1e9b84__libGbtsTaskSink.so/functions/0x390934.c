// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtAvDefragment
// address: 0x390934
// body: available
// range: 0x390934-0x390a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * CsrBtAvDefragment(undefined8 *param_1,int param_2,ushort *param_3,long param_4)

{
  short sVar1;
  undefined1 *__dest;
  ushort *puVar2;
  ushort uVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return (undefined1 *)0x0;
    }
    if (*piVar4 == param_2) break;
    piVar4 = *(int **)(piVar4 + 2);
  }
  sVar1 = (short)piVar4[1] + -1 + *param_3;
  *(short *)(piVar4 + 1) = sVar1;
  __dest = (undefined1 *)CsrPmemAlloc(sVar1);
  puVar2 = *(ushort **)(piVar4 + 4);
  memcpy(__dest,(void *)(*(long *)(puVar2 + 4) + 1),(long)(int)(*puVar2 - 1));
  *__dest = **(undefined1 **)(puVar2 + 4);
  uVar3 = *puVar2 - 1;
  for (puVar2 = *(ushort **)(puVar2 + 8); puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 8)
      ) {
    memcpy(__dest + uVar3,(void *)(*(long *)(puVar2 + 4) + 1),(long)(int)(*puVar2 - 1));
    uVar3 = uVar3 + (*puVar2 - 1);
  }
  memcpy(__dest + uVar3,(void *)(param_4 + 1),(long)(int)(*param_3 - 1));
  *param_3 = *(ushort *)(piVar4 + 1);
  CsrPmemFree(param_4);
  CsrBtAvFreeFragments(param_1,param_2);
  return __dest;
}

