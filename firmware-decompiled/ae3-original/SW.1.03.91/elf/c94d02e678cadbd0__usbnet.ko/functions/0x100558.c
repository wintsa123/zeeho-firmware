// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00100558
// address: 0x100558
// body: available
// range: 0x100558-0x10063f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00100558(long param_1,long *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  _mcount();
  uVar5 = _raw_spin_lock_irqsave(param_3 + 0x14);
  lVar3 = param_2[7];
  *(undefined4 *)(param_2 + 7) = param_4;
  *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + -1;
  lVar1 = *param_2;
  plVar2 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  _raw_spin_lock(param_1 + 0x184);
  puVar6 = *(undefined8 **)(param_1 + 0x178);
  *param_2 = param_1 + 0x170;
  param_2[1] = (long)puVar6;
  *puVar6 = param_2;
  *(long **)(param_1 + 0x178) = param_2;
  iVar4 = *(int *)(param_1 + 0x180) + 1;
  *(int *)(param_1 + 0x180) = iVar4;
  if (iVar4 == 1) {
    iVar4 = test_and_set_bit(0,param_1 + 0x218);
    if (iVar4 == 0) {
      __tasklet_schedule(param_1 + 0x210);
    }
  }
  _raw_spin_unlock(param_1 + 0x184);
  _raw_spin_unlock_irqrestore(param_3 + 0x14,uVar5);
  return (int)lVar3;
}

