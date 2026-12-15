// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: FUN_00123f38
// address: 0x123f38
// body: available
// range: 0x123f38-0x123fd3 inclusive
// range: 0x123fd8-0x1240fb inclusive
// range: 0x124100-0x12416b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00123f38(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar11 = *(long *)(param_1 + 0x80);
  _dev_info(*(undefined8 *)(lVar11 + 0x20),"fault job seq start:%d",(int)*param_2);
  if ((*param_2 != 0) ||
     (puVar5 = (undefined4 *)kmem_cache_alloc_trace(_DAT_00157780,0x24000c0,0x48),
     puVar5 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  lVar1 = lVar11 + 0x2cd8;
  puVar5[0x10] = 0;
  lVar8 = lVar11 + 0x2cc8;
  uVar6 = _raw_spin_lock_irqsave(lVar1);
  if (lVar8 == *(long *)(lVar11 + 0x2cc8)) {
    lVar2 = lVar11 + 0x2c90;
    do {
      _raw_spin_unlock_irqrestore(lVar1,uVar6);
      uVar6 = _raw_spin_lock_irqsave(lVar1);
      lVar9 = *(long *)(lVar11 + 0x2cc8);
      _raw_spin_unlock_irqrestore(lVar1,uVar6);
      if (lVar8 == lVar9) {
        uVar10 = 500;
        init_wait_entry(auStack_28,0);
        uVar7 = prepare_to_wait_event(lVar2,auStack_28,1);
        uVar6 = _raw_spin_lock_irqsave(lVar1);
        bVar3 = lVar8 != *(long *)(lVar11 + 0x2cc8);
        _raw_spin_unlock_irqrestore(lVar1,uVar6);
        bVar4 = false;
        do {
          if (bVar4 || bVar3) {
            uVar7 = uVar10 & 0xffffffff;
            goto LAB_001240c0;
          }
          if (uVar7 != 0) goto LAB_001240cc;
          uVar10 = schedule_timeout(uVar10);
          uVar7 = prepare_to_wait_event(lVar2,auStack_28,1);
          uVar6 = _raw_spin_lock_irqsave(lVar1);
          bVar3 = lVar8 != *(long *)(lVar11 + 0x2cc8);
          _raw_spin_unlock_irqrestore(lVar1,uVar6);
          bVar4 = uVar10 == 0;
        } while (!bVar4 || !bVar3);
        uVar7 = 1;
LAB_001240c0:
        finish_wait(lVar2,auStack_28);
LAB_001240cc:
        if ((int)uVar7 < 1) {
          kfree(puVar5);
          return (undefined4 *)0x0;
        }
      }
      uVar6 = _raw_spin_lock_irqsave(lVar1);
    } while (lVar8 == *(long *)(lVar11 + 0x2cc8));
  }
  lVar8 = *(long *)(lVar11 + 0x2cc8);
  *puVar5 = *(undefined4 *)(lVar8 + -0x30);
  *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(lVar8 + -0x28);
  _raw_spin_unlock_irqrestore(lVar1,uVar6);
  kbase_backend_cache_clean(lVar11,*(undefined8 *)(puVar5 + 2));
  return puVar5;
}

