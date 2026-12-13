// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: ohci_restart
// address: 0x1056d0
// body: available
// range: 0x1056d0-0x105837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ohci_restart(long param_1)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  long *plVar4;
  uint *puVar5;
  long lVar6;
  
  _mcount();
  FUN_00104e28(param_1);
  _raw_spin_lock_irq(param_1);
  plVar4 = *(long **)(param_1 + 0x360);
  *(undefined4 *)(param_1 + 0x380) = 0;
  for (; (long *)(param_1 + 0x360) != plVar4; plVar4 = (long *)*plVar4) {
    puVar5 = (uint *)plVar4[-2];
    lVar6 = *(long *)(plVar4[2] + 0x30);
    if ((char)puVar5[0x14] == '\x02') {
      *(undefined1 *)(puVar5 + 0x14) = 1;
      *puVar5 = *puVar5 | 0x8000000;
      FUN_00100000(param_1,puVar5);
      *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(param_1 + 0x20);
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      *(uint **)(param_1 + 0x20) = puVar5;
    }
    if (*(int *)(lVar6 + 0x18) == 0) {
      *(undefined4 *)(lVar6 + 0x18) = 0xffffff94;
    }
  }
  if ((*(byte *)(param_1 + 0x41c) >> 1 & 1) == 0) {
    FUN_001021d0(param_1);
  }
  else {
    *(byte *)(param_1 + 0x41c) = *(byte *)(param_1 + 0x41c) | 4;
  }
  _raw_spin_unlock_irq(param_1);
  puVar2 = (undefined4 *)(param_1 + 0x388);
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while ((undefined4 *)(param_1 + 0x408) != puVar3);
  iVar1 = 0;
  do {
    *(undefined4 *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  iVar1 = FUN_00105228(param_1);
  if (iVar1 < 0) {
    dev_err(*(undefined8 *)(param_1 + -0x228),"can\'t restart, %d\n",iVar1);
    return iVar1;
  }
  return 0;
}

