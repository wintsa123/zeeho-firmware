// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QMimeData::formats
// address: 0x2dfd2c
// body: available
// range: 0x2dfd2c-0x2dfe0f inclusive
// range: 0x2dfe24-0x2dfe3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMimeData::formats() const */

void QMimeData::formats(void)

{
  int iVar1;
  char cVar2;
  long in_x0;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  QListData *in_x8;
  int iVar6;
  
  iVar1 = *(int *)(*(long *)(*(long *)(in_x0 + 8) + 0x70) + 4);
  *(undefined4 **)in_x8 = &QListData::shared_null;
  if (0 < iVar1) {
    cVar2 = FUN_0019a450();
    if (cVar2 == '\0') {
      QListData::realloc(in_x8,iVar1);
    }
    else {
      uVar3 = FUN_00194410();
      uVar4 = QListData::detach(in_x8,iVar1);
      uVar5 = FUN_00194410();
      FUN_002df818(uVar5,*(long *)in_x8 + 0x10 + (long)*(int *)(*(long *)in_x8 + 0xc) * 8,uVar3);
      cVar2 = FUN_001945f4(uVar4);
      if (cVar2 == '\0') {
        FUN_002df868(uVar4);
      }
    }
  }
  for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
                    /* try { // try from 002dfd8c to 002dfe03 has its CatchHandler @ 002dfe10 */
    FUN_001a2948();
  }
  return;
}

