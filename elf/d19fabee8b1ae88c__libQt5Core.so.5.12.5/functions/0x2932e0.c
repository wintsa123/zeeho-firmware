// 功能：功能未能确认；可见对 QByteArray::number、QByteArray::append 的调用。
// rea decompile_all
// name: FUN_002932e0
// address: 0x2932e0
// body: available
// range: 0x2932e0-0x293403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002932e0(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  undefined4 *local_90;
  long local_88;
  QByteArray *local_80;
  QByteArray *local_78;
  
  cVar1 = FUN_00294ddc();
  if (cVar1 == '\0') {
    FUN_00278118((QByteArray *)&local_88,param_2);
    lVar5 = *(long *)(local_88 + 0x10);
    iVar2 = FUN_0035c1d0(local_88 + lVar5,&local_80);
    iVar4 = (int)lVar5;
    FUN_00198484((QByteArray *)&local_88);
    if (iVar2 == 0) {
      QByteArray::number(local_80,0x10,iVar4);
                    /* try { // try from 002933c0 to 002933d3 has its CatchHandler @ 0029342c */
      QByteArray::append((QByteArray *)&local_90,':');
      QByteArray::number(local_78,10,iVar4);
                    /* try { // try from 002933dc to 002933df has its CatchHandler @ 00293418 */
      QByteArray::append((QByteArray *)&local_90,(QByteArray *)&local_88);
      FUN_00198484((QByteArray *)&local_88);
      *param_1 = local_90;
      local_90 = &QArrayData::shared_null;
      FUN_00198484((QByteArray *)&local_90);
      return param_1;
    }
    piVar3 = __errno_location();
    if (*piVar3 != 2) {
      FUN_00278118((QByteArray *)&local_88,param_2);
                    /* try { // try from 00293394 to 00293397 has its CatchHandler @ 00293404 */
      qErrnoWarning("stat() failed for \'%s\'",local_88 + *(long *)(local_88 + 0x10));
      FUN_00198484((QByteArray *)&local_88);
    }
  }
  else {
    FUN_00292ddc();
  }
  *param_1 = &QArrayData::shared_null;
  return param_1;
}

