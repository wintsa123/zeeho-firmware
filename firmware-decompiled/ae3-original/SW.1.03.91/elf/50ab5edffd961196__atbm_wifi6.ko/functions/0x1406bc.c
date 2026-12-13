// 功能：功能未能确认；可见对 _mcount、set_bit 的调用。
// rea decompile_all
// name: FUN_001406bc
// address: 0x1406bc
// body: available
// range: 0x1406bc-0x1406bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001406bc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long **pplVar3;
  long ***ppplVar4;
  long **pplVar5;
  long lVar6;
  long ***ppplStack_18;
  long ***ppplStack_10;
  int iStack_8;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  lVar6 = param_1 + -0xf28;
  pplVar5 = (long **)(param_1 + -0xec0);
  _mcount();
  set_bit(0x1c,lVar6);
  clear_bit(0x1b,lVar6);
  uStack_4 = 0;
  uStack_2 = 0;
  iStack_8 = 0;
  ppplStack_18 = (long ***)&ppplStack_18;
  ppplStack_10 = (long ***)&ppplStack_18;
  _raw_spin_lock_bh(param_1);
  do {
    uVar2 = _raw_spin_lock_irqsave((long)pplVar5 + 0x14);
    pplVar3 = (long **)*pplVar5;
    if (pplVar5 != pplVar3) {
      ppplVar4 = (long ***)pplVar5[1];
      pplVar3[1] = (long *)ppplStack_10;
      *ppplStack_10 = pplVar3;
      *ppplVar4 = (long **)&ppplStack_18;
      *pplVar5 = (long *)pplVar5;
      pplVar5[1] = (long *)pplVar5;
      iVar1 = *(int *)(pplVar5 + 2);
      *(undefined4 *)(pplVar5 + 2) = 0;
      iStack_8 = iStack_8 + iVar1;
      ppplStack_10 = ppplVar4;
    }
    _raw_spin_unlock_irqrestore((long)pplVar5 + 0x14,uVar2);
    pplVar5 = pplVar5 + 3;
  } while (pplVar5 != (long **)(param_1 + -0xe60));
  ieee80211_add_pending_skbs(*(undefined8 *)(param_1 + -0xfc0),&ppplStack_18);
  clear_bit(0x1c,lVar6);
  _raw_spin_unlock_bh(param_1);
  return;
}

