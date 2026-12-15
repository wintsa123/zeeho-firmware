// 功能：QSettings：设置 ArrayIndex。
// rea decompile_all
// name: QSettings::setArrayIndex
// address: 0x28a71c
// body: available
// range: 0x28a71c-0x28a827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSettings::setArrayIndex(int) */

void __thiscall QSettings::setArrayIndex(QSettings *this,int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long local_20 [3];
  char *local_8;
  
  lVar4 = *(long *)(this + 8);
  if (*(int *)(*(long *)(lVar4 + 0x90) + 4) != 0) {
    lVar3 = FUN_0028fe34(lVar4 + 0x90);
    if (*(int *)(lVar3 + 8) != -1) {
      lVar3 = FUN_0028fe34(lVar4 + 0x90);
      FUN_0028dd60((QString *)local_20);
      iVar2 = *(int *)(local_20[0] + 4);
      FUN_00198570((QString *)local_20);
      if (param_1 < 0) {
        param_1 = 0;
      }
      iVar1 = param_1 + 1;
      *(int *)(lVar3 + 8) = iVar1;
      if ((*(int *)(lVar3 + 0xc) != -1) && (*(int *)(lVar3 + 0xc) < iVar1)) {
        *(int *)(lVar3 + 0xc) = iVar1;
      }
      iVar1 = *(int *)(*(long *)(lVar4 + 0x98) + 4);
      FUN_0028dd60((QString *)local_20,lVar3);
                    /* try { // try from 0028a818 to 0028a81b has its CatchHandler @ 0028a828 */
      QString::replace((QString *)(lVar4 + 0x98),(iVar1 - iVar2) + -1,iVar2,(QString *)local_20);
      FUN_00198570((QString *)local_20);
      return;
    }
  }
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = 0;
  local_8 = "default";
  QMessageLogger::warning((char *)local_20,"QSettings::setArrayIndex: Missing beginArray()");
  return;
}

