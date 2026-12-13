// 功能：功能未能确认；可见对 _mcount、kbase_reg_read 的调用。
// rea decompile_all
// name: kbase_gpu_interrupt
// address: 0x12f408
// body: available
// range: 0x12f408-0x12f52b inclusive
// range: 0x12f530-0x12f5bb inclusive
// range: 0x12f5c0-0x12f60b inclusive
// range: 0x12f610-0x12f637 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void kbase_gpu_interrupt(long param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  _mcount();
  if ((param_2 & 1) != 0) {
    uVar5 = *(uint *)(param_1 + 0x2884);
    uVar4 = kbase_reg_read(param_1,0x3c);
    lVar7 = kbase_reg_read(param_1,0x44);
    uVar8 = kbase_reg_read(param_1,0x40);
    if ((uVar5 & 0xf00f0000) != 0xa0000000) {
      uVar9 = *(undefined8 *)(param_1 + 0x20);
      uVar6 = kbase_exception_name(param_1,uVar4 & 0xff);
      dev_warn(uVar9,"GPU Fault 0x%08x (%s) at 0x%016llx",uVar4,uVar6,
               uVar8 & 0xffffffff | lVar7 << 0x20);
      if ((param_2 >> 7 & 1) != 0) {
        dev_warn(*(undefined8 *)(param_1 + 0x20),
                 "There were multiple GPU faults - some have not been reported\n");
      }
    }
  }
  if ((param_2 >> 8 & 1) != 0) {
    kbase_pm_reset_done(param_1);
  }
  if ((param_2 >> 0x10 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    puVar1 = (uint *)(*(long *)(param_1 + 0x88) + 0x24);
    *puVar1 = param_2;
    cVar3 = *(char *)(param_1 + 0x2ce0);
  }
  else {
    kbase_instr_hwcnt_sample_done(param_1);
    DataSynchronizationBarrier(3,2,0);
    puVar1 = (uint *)(*(long *)(param_1 + 0x88) + 0x24);
    *puVar1 = param_2;
    cVar3 = *(char *)(param_1 + 0x2ce0);
  }
  if (cVar3 != '\0') {
    FUN_0012ed18(param_1 + 0x2ce0,puVar1,param_2,1);
  }
  if ((param_2 >> 0x11 & 1) == 0) {
    if ((param_2 >> 10 & 1) == 0) {
      return;
    }
  }
  else {
    uVar6 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
    if (*(char *)(param_1 + 0x2add) == '\0') {
      uVar5 = kbase_reg_read(param_1,0x28);
      DataSynchronizationBarrier(3,2,0);
      puVar1 = (uint *)(*(long *)(param_1 + 0x88) + 0x28);
      *puVar1 = uVar5 & 0xfffdffff;
      if (*(char *)(param_1 + 0x2ce0) != '\0') {
        FUN_0012ed18(param_1 + 0x2ce0,puVar1,uVar5 & 0xfffdffff,1);
      }
      *(undefined1 *)(param_1 + 0x2add) = 0;
      *(undefined1 *)(param_1 + 0x2adc) = 0;
      __wake_up(param_1 + 0x2ae0,3,1,0);
    }
    else {
      *(undefined1 *)(param_1 + 0x2add) = 0;
      DataSynchronizationBarrier(3,2,0);
      puVar2 = (undefined4 *)(*(long *)(param_1 + 0x88) + 0x30);
      *puVar2 = 8;
      if (*(char *)(param_1 + 0x2ce0) != '\0') {
        FUN_0012ed18(param_1 + 0x2ce0,puVar2,8,1);
      }
    }
    _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar6);
    if (((((param_2 >> 10 & 1) == 0) && (platform_power_down_only == '\0')) &&
        (*(char *)(param_1 + 0x331) == '\0')) && ((*(ulong *)(param_1 + 0x29c8) >> 0x25 & 1) == 0))
    {
      return;
    }
  }
  kbase_pm_power_changed(param_1);
  return;
}

