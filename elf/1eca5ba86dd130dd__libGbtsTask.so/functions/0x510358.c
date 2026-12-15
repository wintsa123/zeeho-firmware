// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// rea decompile_all
// name: CsrAmFindAndRemoveConfigItemFromSinkList
// address: 0x510358
// body: available
// range: 0x510358-0x51040f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmFindAndRemoveConfigItemFromSinkList(long param_1,int param_2,short param_3)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  
  plVar2 = (long *)CsrCmnListElementGetFirst(param_1 + 0x70);
  if (*(char *)(param_1 + 0x98) != '\0') {
    plVar2 = (long *)*plVar2;
    if ((short)plVar2[2] != param_3) {
      cVar3 = '\0';
      do {
        cVar3 = cVar3 + '\x01';
        if (cVar3 == *(char *)(param_1 + 0x98)) {
          return;
        }
        plVar2 = (long *)*plVar2;
      } while (*(short *)(plVar2 + 2) != param_3);
    }
    if (*(byte *)(plVar2 + 4) != 0) {
      lVar1 = (ulong)(uint)*(byte *)(plVar2 + 4) * 8 + -8;
      if (*(int *)(plVar2[5] + lVar1) == param_2) {
        *(undefined4 *)(plVar2[5] + lVar1) = 0xffff;
        *(char *)(plVar2 + 4) = (char)plVar2[4] + -1;
        return;
      }
    }
  }
  return;
}

