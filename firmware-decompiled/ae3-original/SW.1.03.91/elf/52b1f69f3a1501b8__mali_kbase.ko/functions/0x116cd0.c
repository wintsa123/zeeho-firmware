// 功能：功能未能确认；可见对 _mcount、ktime_get 的调用。
// rea decompile_all
// name: kbasep_soft_job_timeout_worker
// address: 0x116cd0
// body: available
// range: 0x116cd0-0x116d63 inclusive
// range: 0x116d68-0x116e0b inclusive
// range: 0x116e10-0x116e73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbasep_soft_job_timeout_worker(long param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar10 = (long *)(param_1 + -0x230);
  bVar4 = false;
  _mcount();
  uVar3 = *(uint *)(*(long *)(param_1 + -0x1fee0) + 0x630);
  lVar6 = ktime_get();
  uVar7 = _raw_spin_lock_irqsave(param_1 + -0x220);
  plVar8 = *(long **)(param_1 + -0x230);
  if (plVar8 != plVar10) {
    plVar9 = (long *)*plVar8;
    do {
      while( true ) {
        if ((long)(ulong)uVar3 <= (lVar6 - plVar8[-0x2f]) / 1000000) break;
        bVar5 = plVar10 == plVar9;
        bVar4 = true;
        plVar8 = plVar9;
        plVar9 = (long *)*plVar9;
        if (bVar5) goto LAB_00116dc4;
      }
      if ((*(uint *)((long)plVar8 + -0xbc) & 0x21f) == 0x205) {
        lVar1 = *plVar8;
        plVar2 = (long *)plVar8[1];
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        *(undefined4 *)(plVar8 + -0x18) = 0x4002;
        *plVar8 = (long)&DAT_dead000000000100;
        plVar8[1] = (long)&DAT_dead000000000200;
        plVar8[-0x33] = 0xfffffffe0;
        plVar8[-0x32] = (long)(plVar8 + -0x32);
        plVar8[-0x31] = (long)(plVar8 + -0x32);
        plVar8[-0x30] = (long)FUN_00115fe0;
        queue_work_on(4,*(undefined8 *)(param_1 + -0x12b0));
      }
      bVar5 = plVar10 != plVar9;
      plVar8 = plVar9;
      plVar9 = (long *)*plVar9;
    } while (bVar5);
LAB_00116dc4:
    if (bVar4) {
      lVar6 = __msecs_to_jiffies(uVar3);
      mod_timer(param_1,_jiffies + lVar6);
    }
  }
  _raw_spin_unlock_irqrestore(param_1 + -0x220,uVar7);
  return;
}

