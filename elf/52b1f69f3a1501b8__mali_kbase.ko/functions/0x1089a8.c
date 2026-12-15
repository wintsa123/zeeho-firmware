// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbase_mmu_interrupt_process
// address: 0x1089a8
// body: available
// range: 0x1089a8-0x108a23 inclusive
// range: 0x108a28-0x108a87 inclusive
// range: 0x108a90-0x108b03 inclusive
// range: 0x108b08-0x108b0b inclusive
// range: 0x108b10-0x108b47 inclusive
// range: 0x108b50-0x108b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mmu_interrupt_process(long param_1,long param_2,undefined4 *param_3,undefined8 *param_4)

{
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  
  _mcount();
  if (param_2 == 0) {
    if (param_4 == (undefined8 *)(param_3 + 0x1a)) {
      dev_warn(*(undefined8 *)(param_1 + 0x20),
               "%s in AS%d at 0x%016llx with no context present! Spurious IRQ or SW Design Error?\n"
               ,"Bus error",*param_3,*param_4);
      if (*(long *)(param_3 + 0x20) != 0) goto LAB_00108b44;
      kbase_mmu_hw_clear_fault(param_1,param_3,4);
      kbase_mmu_hw_enable_fault(param_1,param_3,4);
      if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0xb & 1) != 0) {
        dev_err(*(undefined8 *)(param_1 + 0x20),
                "GPU bus error occurred. For this GPU version we now soft-reset as part of bus error recovery\n"
               );
        cVar4 = kbase_prepare_to_reset_gpu_locked(param_1);
        if (cVar4 != '\0') {
          kbase_reset_gpu_locked(param_1);
        }
      }
    }
    else {
      dev_warn(*(undefined8 *)(param_1 + 0x20),
               "%s in AS%d at 0x%016llx with no context present! Spurious IRQ or SW Design Error?\n"
               ,"Page fault",*param_3,*param_4);
      if (*(long *)(param_3 + 0x20) != 0) {
LAB_00108b44:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x108b48);
        (*pcVar3)();
      }
      if (param_4 == (undefined8 *)(param_3 + 0x14)) {
        kbase_mmu_hw_clear_fault(param_1,param_3,3);
        kbase_mmu_hw_enable_fault(param_1,param_3,3);
      }
    }
  }
  else {
    if (param_4 == (undefined8 *)(param_3 + 0x1a)) {
      if ((param_2 == *(long *)(param_1 + 0x29f0)) && (*(int *)(param_1 + 0x2a24) == 2)) {
        *(undefined4 *)(param_1 + 0x2a24) = 4;
      }
      *(ushort *)(param_1 + 0x390) =
           *(ushort *)(param_1 + 0x390) &
           ((ushort)(1 << (ulong)(*(uint *)(param_2 + 0x1fccc) & 0x1f)) ^ 0xffff);
      if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) == 0) {
        dev_warn(*(undefined8 *)(param_1 + 0x20),"Bus error in AS%d at 0x%016llx\n",*param_3,
                 *param_4);
      }
      else {
        dev_warn(*(undefined8 *)(param_1 + 0x20),
                 "Bus error in AS%d at VA=0x%016llx, IPA=0x%016llx\n",*param_3,*param_4,param_4[1]);
      }
      cVar4 = queue_work_on(4,*(undefined8 *)(param_3 + 2),param_3 + 0xc);
      if (cVar4 == '\0') {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x108a88);
        (*pcVar3)();
      }
    }
    else {
      cVar4 = queue_work_on(4,*(undefined8 *)(param_3 + 2),param_3 + 4);
      if (cVar4 == '\0') {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x108b0c);
        (*pcVar3)();
      }
    }
    piVar1 = (int *)(param_1 + 0x2e50);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  return;
}

