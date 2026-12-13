// 功能：功能未能确认；可见对 proc_remove、sysfs_remove_group 的调用。
// rea decompile_all
// name: cleanup_module
// address: 0x101130
// body: available
// range: 0x101130-0x1012ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cleanup_module(void)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  
  if (DAT_001022c8 != 0) {
    proc_remove();
    DAT_001022c8 = 0;
  }
  if (DAT_001022c0 != 0) {
    proc_remove();
    DAT_001022c0 = 0;
  }
  if (DAT_001022b8 != 0) {
    sysfs_remove_group(DAT_001022b8,&DAT_00101ed8);
    kobject_put(DAT_001022b8);
    DAT_001022b8 = 0;
  }
  iVar8 = 0;
  iVar7 = 0;
  uVar4 = _raw_spin_lock_irqsave(&DAT_001022a0);
  ppuVar6 = (undefined **)PTR_LOOP_00101ec8;
  ppuVar9 = *(undefined ***)PTR_LOOP_00101ec8;
  while (ppuVar6 != &PTR_LOOP_00101ec8) {
    ppuVar5 = (undefined **)ppuVar6[2];
    ppuVar10 = (undefined **)*ppuVar5;
    while (ppuVar5 != ppuVar6 + 2) {
      puVar1 = *ppuVar5;
      plVar2 = (long *)ppuVar5[1];
      *(long **)(puVar1 + 8) = plVar2;
      iVar7 = iVar7 + 1;
      *plVar2 = (long)puVar1;
      *ppuVar5 = (undefined *)0xdead000000000100;
      ppuVar5[1] = (undefined *)0xdead000000000200;
      iVar8 = iVar8 + (int)ppuVar5[2] + 0x20;
      kfree(ppuVar5);
      ppuVar5 = ppuVar10;
      ppuVar10 = (undefined **)*ppuVar10;
    }
    puVar1 = *ppuVar6;
    plVar2 = (long *)ppuVar6[1];
    *(long **)(puVar1 + 8) = plVar2;
    *plVar2 = (long)puVar1;
    *ppuVar6 = (undefined *)0xdead000000000100;
    ppuVar6[1] = (undefined *)0xdead000000000200;
    kfree(ppuVar6);
    ppuVar6 = ppuVar9;
    ppuVar9 = (undefined **)*ppuVar9;
  }
  _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar4);
  printk(&DAT_00101ca0,iVar7,iVar8);
  uVar4 = _raw_spin_lock_irqsave(&DAT_001022a8);
  lVar3 = DAT_001022b0;
  if (DAT_001022b0 == 0) {
    _raw_spin_unlock_irqrestore(&DAT_001022a8,uVar4);
  }
  else {
    DAT_001022b0 = 0;
    _raw_spin_unlock_irqrestore(&DAT_001022a8,uVar4);
    consume_skb(lVar3);
    printk(&DAT_00101cd8);
  }
  return;
}

