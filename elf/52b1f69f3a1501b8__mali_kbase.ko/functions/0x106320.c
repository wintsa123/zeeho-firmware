// 功能：功能未能确认；可见对 _mcount、kbase_pm_context_active_handle_suspend 的调用。
// rea decompile_all
// name: FUN_00106320
// address: 0x106320
// body: available
// range: 0x106320-0x10642f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106320(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,char param_5
                 ,char param_6)

{
  long lVar1;
  char cVar2;
  int iVar3;
  
  _mcount();
  iVar3 = kbase_pm_context_active_handle_suspend(param_1,2);
  if (iVar3 != 0) {
    return;
  }
  lVar1 = param_1 + 0x2fb8;
  mutex_lock(lVar1);
  if (param_5 == '\0') {
    iVar3 = kbase_mmu_hw_do_operation(param_1,param_2,param_3,param_4,4,0);
    if (iVar3 != 0) goto LAB_00106408;
LAB_001063dc:
    mutex_unlock(lVar1);
LAB_001063e4:
    if (param_6 == '\0') goto LAB_001063e8;
  }
  else {
    iVar3 = kbase_mmu_hw_do_operation(param_1,param_2,param_3,param_4,5,0);
    if (iVar3 != 0) {
LAB_00106408:
      dev_err(*(undefined8 *)(param_1 + 0x20),
              "Flush for GPU page table update did not complete. Issueing GPU soft-reset to recover\n"
             );
      cVar2 = kbase_prepare_to_reset_gpu(param_1);
      if (cVar2 != '\0') {
        kbase_reset_gpu(param_1);
      }
      goto LAB_001063dc;
    }
    mutex_unlock(lVar1);
    if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 1 & 1) == 0) goto LAB_001063e4;
  }
  kbase_wait_write_flush(param_1);
LAB_001063e8:
  kbase_pm_context_idle(param_1);
  return;
}

