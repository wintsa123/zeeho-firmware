// 功能：功能未能确认；可见对 QByteArray::number、__errno_location 的调用。
// rea decompile_all
// name: FUN_0026591c
// address: 0x26591c
// body: available
// range: 0x26591c-0x265aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0026591c(QFSFileEngine *param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined8 local_40;
  undefined8 local_38;
  QFSFileEngine *local_30;
  undefined8 uStack_28;
  QFSFileEngine *local_20;
  char *local_18;
  undefined8 *puStack_10;
  
  QByteArray::number((QByteArray *)(ulong)*(uint *)(*(long *)(param_1 + 8) + 0x88),10,param_3);
  local_18 = "/proc/self/fd/";
  puStack_10 = &uStack_28;
                    /* try { // try from 00265974 to 00265977 has its CatchHandler @ 00265aa8 */
  FUN_00265f6c(&local_40,(QSystemError *)&local_18);
  FUN_00198484(&uStack_28);
  local_38 = local_40;
  FUN_001945ac();
  uStack_28 = local_38;
  local_30 = param_1;
  FUN_001945ac();
  local_20 = local_30;
  if (param_3 == 2) {
                    /* try { // try from 002659b4 to 002659fb has its CatchHandler @ 00265af8 */
    cVar1 = FUN_00264da8(&uStack_28);
    if (cVar1 != '\0') goto LAB_002659c0;
LAB_00265a74:
    piVar3 = __errno_location();
                    /* try { // try from 00265a84 to 00265a87 has its CatchHandler @ 00265af8 */
    QSystemError::string((QSystemError *)&local_18,2,*piVar3);
                    /* try { // try from 00265a94 to 00265a97 has its CatchHandler @ 00265ae8 */
    QAbstractFileEngine::setError((QAbstractFileEngine *)param_1,10,(QSystemError *)&local_18);
    cVar1 = '\0';
    FUN_00198570((QSystemError *)&local_18);
  }
  else {
    FUN_00277e10((QSystemError *)&local_18,param_2);
                    /* try { // try from 00265a04 to 00265a67 has its CatchHandler @ 00265abc */
    cVar1 = FUN_002649f4(&local_38,(QSystemError *)&local_18);
    if (cVar1 == '\0') {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x11) || (param_3 != 0)) {
        FUN_00254adc((QSystemError *)&local_18);
        goto LAB_00265a74;
      }
      cVar2 = FUN_00264da8(&uStack_28,*(undefined8 *)(param_1 + 0x10));
      cVar1 = '\0';
      if (cVar2 != '\0') {
        QFSFileEngine::close(param_1);
        cVar1 = QFSFileEngine::renameOverwrite((QString *)param_1);
      }
    }
    else {
      cVar1 = FUN_002648f8(&local_30,(QSystemError *)&local_18);
    }
    FUN_00254adc((QSystemError *)&local_18);
  }
LAB_002659c0:
  FUN_00198484(&uStack_28);
  FUN_00198484(&local_38);
  FUN_00198484(&local_40);
  return cVar1;
}

