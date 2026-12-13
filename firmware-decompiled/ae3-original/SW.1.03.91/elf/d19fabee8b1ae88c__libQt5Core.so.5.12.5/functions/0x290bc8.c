// 功能：功能未能确认；可见返回表达式 lVar2 + 0x20。
// rea decompile_all
// name: FUN_00290bc8
// address: 0x290bc8
// body: available
// range: 0x290bc8-0x290ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00290bc8(long *param_1,QString *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  undefined4 *local_8;
  
  FUN_00290b3c();
  lVar2 = FUN_0028e7f4(*param_1,param_2);
  if (lVar2 == 0) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 00290c0c to 00290cbf has its CatchHandler @ 00290cd0 */
    FUN_00290b3c(param_1);
    bVar6 = true;
    lVar3 = *(long *)(*param_1 + 0x10);
    lVar5 = *param_1 + 8;
    while (lVar4 = lVar3, lVar4 != 0) {
      cVar1 = operator<((QString *)(lVar4 + 0x18),param_2);
      if (cVar1 != '\0') {
        lVar3 = *(long *)(lVar4 + 0x10);
      }
      else {
        lVar3 = *(long *)(lVar4 + 8);
        lVar2 = lVar4;
      }
      bVar6 = cVar1 == '\0';
      lVar5 = lVar4;
    }
    if ((lVar2 == 0) || (cVar1 = operator<(param_2,(QString *)(lVar2 + 0x18)), cVar1 != '\0')) {
      lVar2 = FUN_00290620(*param_1,param_2,(QByteArray *)&local_8,lVar5,bVar6);
    }
    else {
      QByteArray::operator=((QByteArray *)(lVar2 + 0x20),(QByteArray *)&local_8);
    }
    FUN_00198484((QByteArray *)&local_8);
  }
  return lVar2 + 0x20;
}

