// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: QFSFileEngine::fileName
// address: 0x29208c
// body: available
// range: 0x29208c-0x2921af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFSFileEngine::fileName(QAbstractFileEngine::FileName) const */

undefined8 * QFSFileEngine::fileName(undefined8 *param_1,long param_2,int param_3)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_18 [24];
  
  lVar2 = *(long *)(param_2 + 8);
  switch(param_3) {
  case 1:
    FUN_00278230(lVar2 + 0x20);
    break;
  case 2:
    FUN_00278270(lVar2 + 0x20);
    break;
  case 3:
  case 4:
    FUN_00294578(auStack_18,lVar2 + 0x20);
    if (param_3 == 4) {
                    /* try { // try from 00292114 to 0029211f has its CatchHandler @ 002921b0 */
      FUN_00278270();
    }
    else {
      FUN_00278024(param_1,auStack_18);
    }
    goto LAB_00292188;
  case 5:
    cVar1 = FUN_00291efc(lVar2);
    if (cVar1 == '\0') goto switchD_002920c8_caseD_8;
    FUN_002947f0(auStack_18,lVar2 + 0x20,lVar2 + 0x40);
                    /* try { // try from 00292184 to 00292187 has its CatchHandler @ 002921c8 */
    FUN_00278024(param_1,auStack_18);
    goto LAB_00292188;
  case 6:
  case 7:
    FUN_00293160(auStack_18,lVar2 + 0x20,lVar2 + 0x40);
    if (param_3 == 7) {
                    /* try { // try from 00292148 to 00292153 has its CatchHandler @ 002921c4 */
      FUN_00278270();
    }
    else {
      FUN_00278024(param_1,auStack_18);
    }
LAB_00292188:
    FUN_00254adc(auStack_18);
    break;
  case 8:
switchD_002920c8_caseD_8:
    *param_1 = &QArrayData::shared_null;
    break;
  default:
    FUN_00278024(lVar2 + 0x20);
  }
  return param_1;
}

