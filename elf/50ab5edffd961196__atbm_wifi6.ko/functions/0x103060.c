// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00103060
// address: 0x103060
// body: available
// range: 0x103060-0x10319b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103060(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x18);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  lVar2 = lVar3 + 0x338;
  uVar6 = _raw_spin_lock_irqsave(lVar2);
  lVar7 = sta_info_get_bss_rx(uVar8,param_1 + 0x1008);
  if (lVar7 == 0) {
    uVar8 = 0;
  }
  else if ((param_1 != lVar7) || (uVar8 = 1, *(char *)(param_1 + 0xfc8) == '\0')) {
    _raw_spin_unlock_irqrestore(lVar2,uVar6);
    mutex_unlock(lVar3 + 0x310);
    __rcu_read_lock();
    printk(&DAT_002b60c8,atbm_log,"sta_info_insert_non_ibss",0x24f,0);
    return -0x11;
  }
  _raw_spin_unlock_irqrestore(lVar2,uVar6);
  iVar5 = FUN_00102cd0(param_1,uVar8);
  puVar4 = atbm_log;
  if (iVar5 == 0) {
    __rcu_read_lock();
    mutex_unlock(lVar3 + 0x310);
    iVar5 = 0;
  }
  else {
    if (iVar5 == -1) {
      iVar1 = *(int *)(lVar3 + 0x1a58) + 1;
      *(int *)(lVar3 + 0x1a58) = iVar1;
      printk(&DAT_002b60e0,puVar4,iVar1);
    }
    mutex_unlock(lVar3 + 0x310);
    __rcu_read_lock();
    printk(&DAT_002b60c8,atbm_log,"sta_info_insert_non_ibss",0x25f,iVar5);
  }
  return iVar5;
}

