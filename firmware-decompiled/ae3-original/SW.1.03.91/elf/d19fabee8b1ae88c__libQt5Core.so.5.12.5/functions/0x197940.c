// 功能：功能未能确认；可见对 QAbstractAnimation::stop、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_00197940
// address: 0x197940
// body: available
// range: 0x197940-0x1979eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00197940(long param_1,QVariant *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  QVariant *pQStack_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    return;
  }
  lVar2 = FUN_00198614(param_1 + 0x108);
  if (lVar2 == 0) {
    QAbstractAnimation::stop(*(QAbstractAnimation **)(param_1 + 8));
  }
  else {
    iVar1 = QVariant::userType(param_2);
    if (*(int *)(param_1 + 0x120) == iVar1) {
      local_28 = 0xffffffff;
      uStack_24 = 0;
      local_20 = QVariant::constData(param_2);
      local_10 = &local_28;
      local_8 = &uStack_24;
      pQStack_18 = param_2;
      QMetaObject::metacall
                (*(undefined8 *)(param_1 + 0x118),2,*(undefined4 *)(param_1 + 0x124),&local_20);
    }
    else {
      QObject::setProperty
                (*(QObject **)(param_1 + 0x118),
                 (char *)(*(long *)(param_1 + 0x128) + *(long *)(*(long *)(param_1 + 0x128) + 0x10))
                 ,param_2);
    }
  }
  return;
}

