// 功能：功能未能确认；可见对 QByteArray::startsWith、QByteArray::endsWith 的调用。
// rea decompile_all
// name: FUN_00294578
// address: 0x294578
// body: available
// range: 0x294578-0x29479b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00294578(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  QString *extraout_x1;
  long local_38;
  undefined4 *local_30;
  QString aQStack_28 [8];
  undefined4 *local_20;
  undefined1 auStack_18 [24];
  
  cVar2 = FUN_00294ddc();
  if (cVar2 == '\0') {
    cVar2 = FUN_0027814c(param_2);
    if ((cVar2 == '\0') || (cVar2 = FUN_002785bc(param_2), cVar2 == '\0')) {
      FUN_00278118((QByteArray *)&local_38,param_2);
      local_30 = &QArrayData::shared_null;
      if ((*(int *)(local_38 + 4) == 0) ||
         (cVar2 = QByteArray::startsWith((QByteArray *)&local_38,'/'), cVar2 == '\0')) {
                    /* try { // try from 00294624 to 0029467b has its CatchHandler @ 002947e8 */
        FUN_00294490(auStack_18);
                    /* try { // try from 0029468c to 0029468f has its CatchHandler @ 0029479c */
        FUN_00278118(&local_20,auStack_18);
        puVar1 = local_30;
        local_30 = local_20;
        local_20 = puVar1;
        FUN_00198484(&local_20);
        FUN_00254adc(auStack_18);
      }
      if ((*(int *)(local_38 + 4) != 0) &&
         ((*(int *)(local_38 + 4) != 1 || (*(char *)(local_38 + *(long *)(local_38 + 0x10)) != '.'))
         )) {
                    /* try { // try from 002946bc to 0029472f has its CatchHandler @ 002947e8 */
        if ((local_30[1] != 0) &&
           (cVar2 = QByteArray::endsWith((QByteArray *)&local_30,'/'), cVar2 == '\0')) {
          QByteArray::append((QByteArray *)&local_30,'/');
        }
        QByteArray::append((QByteArray *)&local_30,(QByteArray *)&local_38);
      }
      if ((local_30[1] == 1) && (*(char *)((long)local_30 + *(long *)(local_30 + 4)) == '/')) {
        FUN_00277e90(param_1,(QByteArray *)&local_30,0);
      }
      else {
        cVar2 = QByteArray::endsWith((QByteArray *)&local_30,'/');
        FUN_00277e90(auStack_18,(QByteArray *)&local_30,0);
                    /* try { // try from 00294740 to 00294743 has its CatchHandler @ 002947e0 */
        FUN_00278024((QDir *)&local_20,auStack_18);
                    /* try { // try from 00294750 to 00294753 has its CatchHandler @ 002947c0 */
        QDir::cleanPath((QDir *)&local_20,extraout_x1);
        FUN_00198570((QDir *)&local_20);
        if (cVar2 != '\0') {
                    /* try { // try from 00294768 to 00294777 has its CatchHandler @ 002947d4 */
          QString::append(aQStack_28,0x2f);
        }
        FUN_00277e10(param_1,aQStack_28);
        FUN_00198570(aQStack_28);
        FUN_00254adc(auStack_18);
      }
      FUN_00198484((QByteArray *)&local_30);
      FUN_00198484((QByteArray *)&local_38);
      return param_1;
    }
  }
  else {
    FUN_00292ddc();
  }
  FUN_00294e04(param_1,param_2);
  return param_1;
}

