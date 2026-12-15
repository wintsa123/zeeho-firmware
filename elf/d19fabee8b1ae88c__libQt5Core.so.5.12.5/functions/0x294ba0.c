// 功能：功能未能确认；可见对 sysconf、getpwuid_r 的调用。
// rea decompile_all
// name: FUN_00294ba0
// address: 0x294ba0
// body: available
// range: 0x294ba0-0x294c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00294ba0(undefined8 *param_1,__uid_t param_2)

{
  int iVar1;
  long lVar2;
  passwd *local_450;
  QByteArray aQStack_448 [8];
  passwd pStack_440;
  undefined1 auStack_410 [4];
  int local_40c;
  char *local_408;
  
  lVar2 = sysconf(0x46);
  iVar1 = (int)lVar2;
  if (iVar1 == -1) {
    iVar1 = 0x400;
  }
  FUN_00294e54(auStack_410,iVar1);
  local_450 = (passwd *)0x0;
                    /* try { // try from 00294bf4 to 00294c13 has its CatchHandler @ 00294c74 */
  getpwuid_r(param_2,&pStack_440,local_408,(long)local_40c,&local_450);
  if (local_450 == (passwd *)0x0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    QByteArray::QByteArray(aQStack_448,local_450->pw_name,-1);
                    /* try { // try from 00294c1c to 00294c1f has its CatchHandler @ 00294c58 */
    FUN_00220fdc(param_1,aQStack_448);
    FUN_00198484(aQStack_448);
  }
  FUN_00294eac(auStack_410);
  return param_1;
}

