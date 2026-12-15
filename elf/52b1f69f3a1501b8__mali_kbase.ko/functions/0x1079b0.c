// 功能：功能未能确认；可见对 _mcount、kbase_exception_name 的调用。
// rea decompile_all
// name: FUN_001079b0
// address: 0x1079b0
// body: available
// range: 0x1079b0-0x107b6b inclusive
// range: 0x107b70-0x107b93 inclusive
// range: 0x107b98-0x107c6b inclusive
// range: 0x107c78-0x107c87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001079b0(long param_1,int *param_2,undefined8 param_3,ulong *param_4,uint *param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 8);
  uVar6 = *param_5;
  iVar4 = *param_2;
  uVar11 = *(undefined8 *)(lVar10 + 0x20);
  uVar12 = *param_4;
  if ((uVar6 >> 10 & 1) == 0) {
    pcVar9 = "SLAVE FAULT";
  }
  else {
    pcVar9 = "DECODER FAULT";
  }
  uVar7 = kbase_exception_name(lVar10,uVar6 & 0xff);
  uVar3 = *param_5 & 0x300;
  if (uVar3 == 0x100) {
    pcVar8 = "EXECUTE";
  }
  else if (uVar3 < 0x101) {
    if (uVar3 != 0) {
LAB_00107c68:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x107c6c);
      (*pcVar5)();
    }
    if (((uint)*(undefined8 *)(lVar10 + 0x29d0) >> 0x1a & 1) == 0) {
      pcVar8 = "UNKNOWN";
    }
    else {
      pcVar8 = "ATOMIC";
    }
  }
  else if (uVar3 == 0x200) {
    pcVar8 = "READ";
  }
  else {
    if (uVar3 != 0x300) goto LAB_00107c68;
    pcVar8 = "WRITE";
  }
  dev_err(uVar11,
          "Unhandled Page fault in AS%d at VA 0x%016llX\nReason: %s\nraw fault status: 0x%X\ndecoded fault status: %s\nexception type 0x%X: %s\naccess type 0x%X: %s\nsource id 0x%X\npid: %d\n"
          ,iVar4,uVar12,param_3,*param_5,pcVar9,uVar6 & 0xff,uVar7,uVar6 >> 8 & 3,pcVar8,
          uVar6 >> 0x10,*(undefined4 *)(param_1 + 0x364));
  if (((*(long *)(lVar10 + 0x29f0) != 0) &&
      (iVar4 == *(int *)(*(long *)(lVar10 + 0x29f0) + 0x1fccc))) && (*(int *)(lVar10 + 0x2a24) == 2)
     ) {
    if ((*(ulong *)(lVar10 + 0x29f8) <= *param_4) &&
       (*param_4 < *(ulong *)(lVar10 + 0x29f8) + *(long *)(lVar10 + 0x2a00))) {
      *(undefined4 *)(lVar10 + 0x2a24) = 4;
    }
  }
  lVar1 = lVar10 + 0x2fb0;
  lVar2 = lVar10 + 0x2fb8;
  uVar11 = _raw_spin_lock_irqsave(lVar1);
  *(ushort *)(lVar10 + 0x390) =
       *(ushort *)(lVar10 + 0x390) &
       ((ushort)(1 << (ulong)(*(uint *)(param_1 + 0x1fccc) & 0x1f)) ^ 0xffff);
  kbase_backend_jm_kill_running_jobs_from_kctx(param_1);
  _raw_spin_unlock_irqrestore(lVar1,uVar11);
  mutex_lock(lVar2);
  if (((uint)*(undefined8 *)(lVar10 + 0x29c0) >> 0xb & 1) == 0) {
    uVar11 = _raw_spin_lock_irqsave(lVar1);
    kbase_mmu_disable(param_1);
    _raw_spin_unlock_irqrestore(lVar1,uVar11);
    mutex_unlock(lVar2);
    kbase_mmu_hw_clear_fault(lVar10,param_2,3);
    kbase_mmu_hw_enable_fault(lVar10,param_2,3);
    uVar12 = *(ulong *)(lVar10 + 0x29c0);
  }
  else {
    dev_err(*(undefined8 *)(lVar10 + 0x20),
            "Unhandled page fault. For this GPU version we now soft-reset the GPU as part of page fault recovery."
           );
    uVar6 = kbase_prepare_to_reset_gpu(lVar10);
    uVar11 = _raw_spin_lock_irqsave(lVar1);
    kbase_mmu_disable(param_1);
    _raw_spin_unlock_irqrestore(lVar1,uVar11);
    mutex_unlock(lVar2);
    kbase_mmu_hw_clear_fault(lVar10,param_2,3);
    kbase_mmu_hw_enable_fault(lVar10,param_2,3);
    uVar12 = *(ulong *)(lVar10 + 0x29c0) >> 0xb & 1;
    if ((uVar6 & 0xff & (uint)uVar12) != 0) {
      uVar12 = kbase_reset_gpu(lVar10);
      return uVar12;
    }
  }
  return uVar12;
}

