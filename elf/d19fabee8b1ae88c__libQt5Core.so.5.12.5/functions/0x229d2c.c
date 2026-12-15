// 功能：功能未能确认；可见对 QCoreApplication::translate、QString::resize 的调用。
// rea decompile_all
// name: QRegularExpression::errorString
// address: 0x229d2c
// body: available
// range: 0x229d2c-0x229e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegularExpression::errorString() const */

void QRegularExpression::errorString(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long *in_x0;
  QString *extraout_x1;
  int in_w4;
  undefined4 *local_10;
  long local_8;
  
  FUN_00229b94(*in_x0);
  if (*(int *)(*in_x0 + 0x20) == 0) {
    QCoreApplication::translate
              ((QCoreApplication *)"QRegularExpression","no error",(char *)0x0,(char *)0xffffffff,
               in_w4);
  }
  else {
    local_10 = &QArrayData::shared_null;
    do {
                    /* try { // try from 00229d78 to 00229df7 has its CatchHandler @ 00229e80 */
      QString::resize((QString *)&local_10,local_10[1] + 0x40);
      uVar1 = *(undefined4 *)(*in_x0 + 0x20);
      cVar2 = FUN_0019a450(local_10);
      if ((cVar2 != '\0') || (*(long *)(local_10 + 4) != 0x18)) {
        QString::reallocData((QString *)&local_10,local_10[1] + 1,false);
      }
      iVar3 = FUN_003334c4(uVar1,(long)local_10 + *(long *)(local_10 + 4),(long)(int)local_10[1]);
    } while (iVar3 < 0);
    QString::resize((QString *)&local_10,iVar3);
    QString::toLatin1_helper_inplace((QString *)&local_10,extraout_x1);
                    /* try { // try from 00229e18 to 00229e1b has its CatchHandler @ 00229e64 */
    QCoreApplication::translate
              ((QCoreApplication *)"QRegularExpression",
               (char *)(local_8 + *(long *)(local_8 + 0x10)),(char *)0x0,(char *)0xffffffff,in_w4);
    FUN_00198484(&local_8);
    FUN_00198570((QString *)&local_10);
  }
  return;
}

