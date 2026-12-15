// 功能：功能未能确认；可见对 sysconf、getgrgid_r 的调用。
// rea decompile_all
// name: FUN_00294c7c
// address: 0x294c7c
// body: available
// range: 0x294c7c-0x294db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00294c7c(undefined8 *param_1,__gid_t param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  group *local_440;
  QByteArray aQStack_438 [8];
  group gStack_430;
  uint local_410;
  int local_40c;
  char *local_408;
  
  lVar4 = sysconf(0x46);
  iVar3 = (int)lVar4;
  if (iVar3 == -1) {
    iVar3 = 0x400;
  }
  FUN_00294e54(&local_410,iVar3);
  local_440 = (group *)0x0;
  lVar4 = sysconf(0x45);
  uVar2 = (uint)lVar4;
  if (uVar2 == 0xffffffff) {
    uVar2 = 0x400;
  }
  uVar1 = local_410;
  if ((int)local_410 < (int)uVar2) {
    uVar1 = uVar2;
  }
                    /* try { // try from 00294ce8 to 00294d6b has its CatchHandler @ 00294dd4 */
  FUN_00294ec8(&local_410,uVar2,uVar1);
  for (; uVar2 < 0x3e800; uVar2 = uVar2 << 1) {
    uVar1 = local_410;
    if ((int)local_410 < (int)uVar2) {
      uVar1 = uVar2;
    }
    FUN_00294ec8(&local_410,uVar2,uVar1);
    iVar3 = getgrgid_r(param_2,&gStack_430,local_408,(long)local_40c,&local_440);
    if ((iVar3 == 0) || (piVar5 = __errno_location(), *piVar5 != 0x22)) break;
  }
  if (local_440 == (group *)0x0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    QByteArray::QByteArray(aQStack_438,local_440->gr_name,-1);
                    /* try { // try from 00294d74 to 00294d77 has its CatchHandler @ 00294db8 */
    FUN_00220fdc(param_1,aQStack_438);
    FUN_00198484(aQStack_438);
  }
  FUN_00294eac(&local_410);
  return param_1;
}

