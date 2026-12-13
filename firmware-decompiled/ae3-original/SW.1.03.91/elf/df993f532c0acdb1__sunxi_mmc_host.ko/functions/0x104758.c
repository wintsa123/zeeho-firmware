// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00104758
// address: 0x104758
// body: available
// range: 0x104758-0x1047fb inclusive
// range: 0x104800-0x10489f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104758(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = param_1 + -0x2e4;
  _mcount();
  uVar1 = _raw_spin_lock_irqsave(lVar2);
  dev_err(**(undefined8 **)(param_1 + -800),"timer timout\n");
  queue_delayed_work_on(4,_system_wq,param_1,0x4e2);
  if ((((*(long *)(param_1 + -0x2a8) == 0) || (*(long *)(param_1 + -0x290) != 0)) ||
      (*(long *)(param_1 + -0x2a0) != 0)) || (*(long *)(param_1 + -0x298) != 0)) {
    dev_err(**(undefined8 **)(param_1 + -800),"no request running\n");
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,1,0);
    if (((*(uint *)(*(long *)(param_1 + -0x310) + 0x38) & 0xffce) == 0) &&
       ((*(uint *)(*(long *)(param_1 + -0x310) + 0x88) & 3) == 0)) {
      _dev_info(**(undefined8 **)(param_1 + -800),"timeout retry\n");
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + -0x310) + 0x30) =
           *(uint *)(param_1 + -0x2d8) | *(uint *)(param_1 + -0x13c);
      *(undefined8 *)(param_1 + -0x298) = *(undefined8 *)(param_1 + -0x2a8);
      _raw_spin_unlock_irqrestore(lVar2,uVar1);
      FUN_00104190(param_1 + -800);
      return;
    }
    _dev_info(**(undefined8 **)(param_1 + -800),"transfering\n");
  }
  _raw_spin_unlock_irqrestore(lVar2,uVar1);
  return;
}

