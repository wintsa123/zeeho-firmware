// 功能：功能未能确认；可见对 strcmp、enumeratorOffset 的调用。
// rea decompile_all
// name: QMetaObject::indexOfEnumerator
// address: 0x2cf21c
// body: available
// range: 0x2cf21c-0x2cf363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::indexOfEnumerator(char const*) const */

int __thiscall QMetaObject::indexOfEnumerator(QMetaObject *this,char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  QMetaObject *this_00;
  int iVar5;
  int *piVar6;
  
  this_00 = this;
  do {
    piVar6 = *(int **)(this_00 + 0x10);
    iVar4 = piVar6[8] + -1;
    iVar2 = (7 < *piVar6) + 4;
    iVar5 = iVar2 * iVar4;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      pcVar3 = (char *)FUN_002cde70(this_00,*(undefined4 *)
                                             (*(long *)(this_00 + 0x10) +
                                             (long)(iVar5 + piVar6[9]) * 4));
      if ((*param_1 == *pcVar3) && (iVar1 = strcmp(param_1 + 1,pcVar3 + 1), iVar1 == 0))
      goto LAB_002cf2a4;
      iVar5 = iVar5 - iVar2;
    }
    this_00 = *(QMetaObject **)this_00;
  } while (this_00 != (QMetaObject *)0x0);
  this_00 = this;
  do {
    piVar6 = *(int **)(this_00 + 0x10);
    iVar4 = piVar6[8] + -1;
    iVar2 = (7 < *piVar6) + 4;
    iVar5 = iVar2 * iVar4;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      pcVar3 = (char *)FUN_002cde70(this_00,*(undefined4 *)
                                             (*(long *)(this_00 + 0x10) +
                                             ((long)(iVar5 + piVar6[9]) + 1) * 4));
      if ((*param_1 == *pcVar3) && (iVar1 = strcmp(param_1 + 1,pcVar3 + 1), iVar1 == 0)) {
LAB_002cf2a4:
        iVar2 = enumeratorOffset(this_00);
        return iVar4 + iVar2;
      }
      iVar5 = iVar5 - iVar2;
    }
    this_00 = *(QMetaObject **)this_00;
    if (this_00 == (QMetaObject *)0x0) {
      return -1;
    }
  } while( true );
}

