// 功能：功能未能确认；可见对 QByteArray::mid、memmove 的调用。
// rea decompile_all
// name: FUN_001f5c78
// address: 0x1f5c78
// body: available
// range: 0x1f5c78-0x1f5d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001f5c78(undefined8 *param_1,QByteArray *param_2)

{
  void *__dest;
  int iVar1;
  char cVar2;
  long lVar3;
  
  if ((*(int *)(param_2 + 8) != 0) || (*(int *)(param_2 + 0xc) != *(int *)(*(long *)param_2 + 4))) {
    cVar2 = FUN_001f6810(param_2);
    if (cVar2 != '\0') {
      QByteArray::mid((int)param_2,*(int *)(param_2 + 8));
      return param_1;
    }
    if (*(int *)(param_2 + 8) != 0) {
      FUN_0019d338(param_2);
      __dest = (void *)(*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10));
      memmove(__dest,(void *)((long)__dest + (long)*(int *)(param_2 + 8)),
              (long)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8)));
      iVar1 = *(int *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = 0;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - iVar1;
    }
    cVar2 = FUN_0019a450(*(undefined8 *)param_2);
    lVar3 = *(long *)param_2;
    if ((cVar2 == '\0') && ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0)) {
      *(byte *)(lVar3 + 0xb) = *(byte *)(lVar3 + 0xb) | 0x80;
    }
    else {
      QByteArray::reallocData(param_2,*(int *)(lVar3 + 4) + 1);
    }
    QByteArray::resize(param_2,*(int *)(param_2 + 0xc));
  }
  *param_1 = *(undefined8 *)param_2;
  FUN_001945ac();
  return param_1;
}

