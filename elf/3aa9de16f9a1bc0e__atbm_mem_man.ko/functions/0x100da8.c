// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: atbm_mem_free
// address: 0x100da8
// body: available
// range: 0x100da8-0x100ec3 inclusive
// range: 0x100ec8-0x100eff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_mem_free(long param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  if (param_1 == 0) {
    return;
  }
  lVar6 = param_1 + -0x20;
  if (*(int *)(param_1 + -8) != -0x5ef35e10) {
    Hint_Prefetch(0x102294,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x102294,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00102294 = DAT_00102294 + 1;
      }
    } while (cVar1 != '\0');
    kfree(param_1);
    return;
  }
  if ((ulong)DAT_00101ec0 <= *(ulong *)(param_1 + -0x10)) {
    *(undefined4 *)(param_1 + -8) = 0xa10ca1f1;
    uVar3 = _raw_spin_lock_irqsave(&DAT_001022a0);
    lVar4 = FUN_00100a90(*(undefined8 *)(param_1 + -0x10));
    if (lVar4 != 0) {
      lVar5 = *(long *)(lVar4 + 0x10);
      *(long *)(lVar5 + 8) = lVar6;
      *(long *)(param_1 + -0x20) = lVar5;
      *(long **)(param_1 + -0x18) = (long *)(lVar4 + 0x10);
      *(long *)(lVar4 + 0x10) = lVar6;
      *(int *)(lVar4 + 0x2c) = *(int *)(lVar4 + 0x2c) + 1;
      _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar3);
      Hint_Prefetch(0x102290,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x102290,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_00102290 = DAT_00102290 + 1;
        }
      } while (cVar1 != '\0');
      return;
    }
    _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar3);
    Hint_Prefetch(0x102298,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x102298,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00102298 = DAT_00102298 + 1;
      }
    } while (cVar1 != '\0');
  }
  *(undefined4 *)(param_1 + -8) = 0;
  kfree(lVar6);
  return;
}

