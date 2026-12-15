// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbasep_js_resume
// address: 0x10ec98
// body: available
// range: 0x10ec98-0x10ed4b inclusive
// range: 0x10ed50-0x10ee0b inclusive
// range: 0x10ee10-0x10ee8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbasep_js_resume(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long *local_10;
  
  _mcount();
  mutex_lock(param_1 + 0x498);
  if (*(char *)(param_1 + 0x2783) != '\0') {
    lVar10 = -0x3e0;
    iVar11 = 0;
    lVar1 = param_1 + 0x2fb0;
    local_10 = (long *)(param_1 + 0x598);
    do {
      plVar8 = local_10 + -6;
      lVar9 = ((long)iVar11 + 0x3d) * 0x10;
      do {
        uVar5 = _raw_spin_lock_irqsave(lVar1);
        lVar2 = *plVar8 + lVar10 + lVar9;
        lVar6 = *(long *)(lVar2 + 0x10);
        lVar3 = *plVar8 + lVar10;
        while (plVar8 != (long *)(lVar2 + 0x10)) {
          lVar7 = lVar6 + lVar10;
          _raw_spin_unlock_irqrestore(lVar1,uVar5);
          mutex_lock(lVar3 + 0x390);
          mutex_lock(param_1 + 0x470);
          uVar5 = _raw_spin_lock_irqsave(lVar1);
          if (((*(uint *)(lVar3 + 0xd8) >> 8 & 1) == 0) &&
             (cVar4 = FUN_0010bbf8(lVar3,iVar11,0), cVar4 != '\0')) {
            cVar4 = FUN_0010b708(param_1,lVar3,iVar11);
            _raw_spin_unlock_irqrestore(lVar1,uVar5);
            if (cVar4 != '\0') {
              kbase_backend_ctx_count_changed(param_1);
            }
          }
          else {
            _raw_spin_unlock_irqrestore(lVar1,uVar5);
          }
          lVar2 = lVar7 + lVar9;
          mutex_unlock(param_1 + 0x470);
          mutex_unlock(lVar3 + 0x390);
          uVar5 = _raw_spin_lock_irqsave(lVar1);
          lVar6 = *(long *)(lVar2 + 0x10);
          lVar3 = lVar7;
        }
        plVar8 = plVar8 + 2;
        _raw_spin_unlock_irqrestore(lVar1,uVar5);
      } while (local_10 != plVar8);
      iVar11 = iVar11 + 1;
      lVar10 = lVar10 + -0x10;
      local_10 = local_10 + 6;
    } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x2783));
  }
  mutex_unlock(param_1 + 0x498);
  kbase_js_sched(param_1,(1 << (ulong)(*(byte *)(param_1 + 0x2783) & 0x1f)) + -1);
  return;
}

