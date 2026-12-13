// 功能：功能未能确认；可见将 0xffffffff 写入 DAT_0050460c 的操作。
// rea decompile_all
// name: QAbstractItemModelPrivate::defaultRoleNames
// address: 0x29bcc8
// body: available
// range: 0x29bcc8-0x29be37 inclusive
// range: 0x29be5c-0x29be63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::defaultRoleNames() */

undefined8 * QAbstractItemModelPrivate::defaultRoleNames(void)

{
  int iVar1;
  undefined8 *puVar2;
  QByteArray *pQVar3;
  undefined4 local_4;
  
  iVar1 = FUN_001945a4(&DAT_0050460c);
  if (iVar1 < -1) {
    puVar2 = (undefined8 *)0x0;
  }
  else if (((DAT_00504618 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    local_4 = 0;
    DAT_00504610 = QHashData::shared_null;
                    /* try { // try from 0029bd38 to 0029bdfb has its CatchHandler @ 0029be38 */
    pQVar3 = (QByteArray *)FUN_002a0f18(&DAT_00504610,&local_4);
    QByteArray::operator=(pQVar3,"display");
    local_4 = 1;
    pQVar3 = (QByteArray *)FUN_002a0f18(&DAT_00504610,&local_4);
    QByteArray::operator=(pQVar3,"decoration");
    local_4 = 2;
    pQVar3 = (QByteArray *)FUN_002a0f18(&DAT_00504610,&local_4);
    QByteArray::operator=(pQVar3,"edit");
    local_4 = 3;
    pQVar3 = (QByteArray *)FUN_002a0f18(&DAT_00504610,&local_4);
    QByteArray::operator=(pQVar3,"toolTip");
    local_4 = 4;
    pQVar3 = (QByteArray *)FUN_002a0f18(&DAT_00504610,&local_4);
    QByteArray::operator=(pQVar3,"statusTip");
    local_4 = 5;
    pQVar3 = (QByteArray *)FUN_002a0f18(&DAT_00504610,&local_4);
    QByteArray::operator=(pQVar3,"whatsThis");
    DAT_0050460c = 0xffffffff;
    __cxa_guard_release(&DAT_00504618);
    __cxa_atexit(FUN_0029ad04,&DAT_00504610,&PTR_LOOP_005027c0);
    puVar2 = &DAT_00504610;
  }
  else {
    puVar2 = &DAT_00504610;
  }
  return puVar2;
}

