// 功能：功能未能确认；可见对 lseek64、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00276f24
// address: 0x276f24
// body: available
// range: 0x276f24-0x277047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00276f24(long param_1,__off64_t param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  __off64_t _Var4;
  int extraout_w1;
  int extraout_w1_00;
  QAbstractFileEngine *pQVar5;
  char local_20 [24];
  char *local_8;
  
  pQVar5 = *(QAbstractFileEngine **)(param_1 + 0x18);
  if (((*(int *)(param_1 + 0x8c) == 0) ||
      (cVar1 = (**(code **)(*(long *)pQVar5 + 0x20))(pQVar5), cVar1 != '\0')) && (-1 < param_2)) {
    if (*(long *)(param_1 + 0x78) == 0) {
      _Var4 = lseek64(*(int *)(param_1 + 0x88),param_2,0);
      if (_Var4 != -1) {
        return 1;
      }
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::warning(local_20,"QFile::at: Cannot set file position %lld",param_2);
      QSystemError::stdString((QSystemError *)0xffffffff,extraout_w1_00);
                    /* try { // try from 00277038 to 0027703b has its CatchHandler @ 0027705c */
      QAbstractFileEngine::setError(pQVar5,0xb,local_20);
    }
    else {
      do {
        iVar2 = fseeko64(*(FILE **)(param_1 + 0x78),param_2,0);
        if (iVar2 == 0) {
          return 1;
        }
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      QSystemError::stdString((QSystemError *)0xffffffff,extraout_w1);
                    /* try { // try from 00276fcc to 00276fcf has its CatchHandler @ 00277048 */
      QAbstractFileEngine::setError(pQVar5,1,local_20);
    }
    FUN_00198570(local_20);
  }
  return 0;
}

