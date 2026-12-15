// 功能：功能未能确认；可见对 QUrl::scheme、QUrl::path 的调用。
// rea decompile_all
// name: FUN_0026db8c
// address: 0x26db8c
// body: available
// range: 0x26db8c-0x26dce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0026db8c(undefined8 *param_1,QUrl *param_2)

{
  char cVar1;
  undefined8 uVar2;
  QString aQStack_38 [8];
  long local_30;
  QChar *local_28;
  int local_20 [2];
  char *local_18;
  undefined *local_10;
  undefined4 uStack_8;
  int local_4;
  
  QUrl::scheme();
  local_10 = &DAT_0041ab98;
  cVar1 = operator==((QString *)local_20,(QString *)&local_10);
  FUN_00198570((QString *)&local_10);
  FUN_00198570((QString *)local_20);
  if (cVar1 != '\0') {
    QUrl::path(aQStack_38,param_2,0);
    FUN_0019e71c((QString *)&local_10,&DAT_0041ae29);
                    /* try { // try from 0026dc1c to 0026dc67 has its CatchHandler @ 0026dd00 */
    cVar1 = QString::startsWith(aQStack_38,local_10,CONCAT44(local_4,uStack_8),1);
    if (cVar1 != '\0') {
      FUN_0019e71c((QString *)local_20,&DAT_0041adce);
      QString::midRef(aQStack_38,2,-1);
      QString::QString((QString *)&local_30,local_20[0] + local_4,0);
      local_28 = (QChar *)(local_30 + *(long *)(local_30 + 0x10));
      QAbstractConcatenable::appendLatin1To(local_18,local_20[0],local_28);
      local_28 = local_28 + (long)local_20[0] * 2;
      FUN_00227d80((QString *)&local_10);
                    /* try { // try from 0026dcac to 0026dcaf has its CatchHandler @ 0026dce4 */
      QUrl::setPath(param_2,(QString *)&local_30,0);
      FUN_00198570((QString *)&local_30);
    }
    FUN_00198570(aQStack_38);
  }
  uVar2 = *(undefined8 *)param_2;
  *(undefined8 *)param_2 = 0;
  *param_1 = uVar2;
  return param_1;
}

