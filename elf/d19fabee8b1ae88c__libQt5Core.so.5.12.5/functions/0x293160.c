// 功能：功能未能确认；可见对 realpath、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00293160
// address: 0x293160
// body: available
// range: 0x293160-0x293247 inclusive
// range: 0x29325c-0x2932bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00293160(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  char cVar1;
  char *__ptr;
  int *piVar2;
  QString *extraout_x1;
  QDir aQStack_10 [8];
  long local_8;
  
  cVar1 = FUN_00294ddc();
  if (cVar1 == '\0') {
    cVar1 = FUN_002781c4(param_2);
    if (cVar1 == '\0') {
      FUN_00278118((QByteArray *)&local_8,param_2);
      __ptr = realpath((char *)(local_8 + *(long *)(local_8 + 0x10)),(char *)0x0);
      FUN_00198484((QByteArray *)&local_8);
      if (__ptr != (char *)0x0) {
        *param_3 = *param_3 | 0x400000;
        param_3[1] = param_3[1] | 0x400000;
        QByteArray::QByteArray((QByteArray *)&local_8,__ptr,-1);
                    /* try { // try from 0029322c to 0029322f has its CatchHandler @ 00293248 */
        FUN_00220fdc(aQStack_10,(QByteArray *)&local_8);
        FUN_00198484((QByteArray *)&local_8);
                    /* try { // try from 00293240 to 00293243 has its CatchHandler @ 002932bc */
        QDir::cleanPath(aQStack_10,extraout_x1);
        FUN_00198570(aQStack_10);
        free(__ptr);
                    /* try { // try from 00293274 to 00293277 has its CatchHandler @ 002932d0 */
        FUN_00277e10(param_1,(QByteArray *)&local_8);
        FUN_00198570((QByteArray *)&local_8);
        return param_1;
      }
      piVar2 = __errno_location();
      if (*piVar2 == 2 || *piVar2 == 0x14) {
        *param_3 = *param_3 | 0x400000;
        param_3[1] = param_3[1] & 0xffbfffff;
        FUN_00277df4(param_1);
        return param_1;
      }
    }
  }
  else {
    FUN_00292ddc();
  }
  FUN_00294e04(param_1,param_2);
  return param_1;
}

