// 功能：功能未能确认；可见对 QElapsedTimer::start、QElapsedTimer::elapsed 的调用。
// rea decompile_all
// name: FUN_00284a78
// address: 0x284a78
// body: available
// range: 0x284a78-0x284bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00284a78(long param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  local_38 = 0x8000000000000000;
  uStack_30 = 0x8000000000000000;
  QElapsedTimer::start((QElapsedTimer *)&local_38);
  while( true ) {
    if (*(long *)(param_1 + 0x98) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(param_1 + 0x98) + 8) == 0) {
      return 0;
    }
    FUN_00283ccc(auStack_28,param_1);
    iVar3 = QElapsedTimer::elapsed((QElapsedTimer *)&local_38);
    uVar4 = qt_subtract_from_timeout(param_2,iVar3);
    iVar3 = FUN_00283f78(auStack_28,uVar4);
    if (iVar3 < 0) {
      return 0;
    }
    if (iVar3 == 0) break;
    cVar1 = FUN_00283d44(auStack_8,1);
    if ((cVar1 != '\0') && (cVar1 = FUN_00280d70(param_1), cVar1 == '\0')) {
      return 0;
    }
    cVar1 = FUN_00283d44(auStack_28,4);
    if (cVar1 != '\0') {
      uVar2 = FUN_00280228(param_1);
      return uVar2;
    }
    cVar1 = FUN_00283d44(auStack_20,1);
    if (cVar1 != '\0') {
      FUN_0028248c(param_1);
    }
    cVar1 = FUN_00283d44(auStack_18,1);
    if (cVar1 != '\0') {
      FUN_00282494(param_1);
    }
    if (*(int *)(param_1 + 0xe4) == 0) {
      return 0;
    }
    cVar1 = FUN_00283d44(auStack_10,1);
    if ((cVar1 != '\0') && (cVar1 = FUN_0028249c(param_1), cVar1 != '\0')) {
      return 0;
    }
  }
  local_40 = &QArrayData::shared_null;
                    /* try { // try from 00284b14 to 00284b17 has its CatchHandler @ 00284bf0 */
  FUN_00280c2c(param_1,2,&local_40);
  FUN_00198570(&local_40);
  return 0;
}

