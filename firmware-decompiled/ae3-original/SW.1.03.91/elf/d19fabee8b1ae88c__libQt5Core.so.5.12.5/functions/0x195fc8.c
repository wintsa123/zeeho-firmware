// 功能：QVariantAnimation：注册 Interpolator。
// rea decompile_all
// name: QVariantAnimation::registerInterpolator
// address: 0x195fc8
// body: available
// range: 0x195fc8-0x1960c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariantAnimation::registerInterpolator(QVariant (*)(void const*, void const*, double), int) */

void QVariantAnimation::registerInterpolator
               (_func_QVariant_void_ptr_void_ptr_double *param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined *local_8;
  
  plVar2 = (long *)FUN_0019513c();
  if (plVar2 != (long *)0x0) {
    local_8 = &DAT_00502f40;
    QMutex::lock((QMutex *)&DAT_00502f40);
    local_8 = (undefined *)((ulong)local_8 | 1);
    if (*(int *)(*plVar2 + 4) <= param_2) {
      uVar1 = param_2 + 1;
      uVar4 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
      if ((int)uVar4 < (int)uVar1) {
        uVar5 = 8;
        uVar4 = uVar1;
      }
      else {
        uVar5 = 0;
      }
                    /* try { // try from 0019603c to 001960c3 has its CatchHandler @ 001960c8 */
      FUN_00196f54(plVar2,uVar1,uVar4,uVar5);
    }
    uVar1 = FUN_001945a4(*plVar2);
    if (1 < uVar1) {
      uVar1 = *(uint *)(*plVar2 + 8);
      if ((uVar1 & 0x7fffffff) == 0) {
        lVar3 = QArrayData::allocate(8,8,0,2);
        *plVar2 = lVar3;
      }
      else {
        FUN_00196f54(plVar2,*(undefined4 *)(*plVar2 + 4),uVar1 & 0x7fffffff,0);
      }
    }
    *(_func_QVariant_void_ptr_void_ptr_double **)
     (*plVar2 + *(long *)(*plVar2 + 0x10) + (long)param_2 * 8) = param_1;
    FUN_0019663c(&local_8);
  }
  return;
}

