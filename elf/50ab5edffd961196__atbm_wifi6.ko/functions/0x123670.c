// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: ieee80211_add_pending_skb
// address: 0x123670
// body: available
// range: 0x123670-0x123723 inclusive
// range: 0x123728-0x12372b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_add_pending_skb(long param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  _mcount();
  bVar2 = *(byte *)((long)param_2 + 0x2d);
  if (param_2[9] == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x12372c);
    (*pcVar3)();
  }
  uVar4 = _raw_spin_lock_irqsave(param_1 + 0x238);
  FUN_001224e0(param_1,bVar2,7);
  lVar1 = param_1 + (long)(int)(uint)bVar2 * 0x18;
  puVar5 = *(undefined8 **)(lVar1 + 0xc10);
  *param_2 = lVar1 + 0xc08;
  param_2[1] = (long)puVar5;
  *puVar5 = param_2;
  *(long **)(lVar1 + 0xc10) = param_2;
  *(int *)(lVar1 + 0xc18) = *(int *)(lVar1 + 0xc18) + 1;
  FUN_00123418(param_1,(uint)bVar2,7);
  _raw_spin_unlock_irqrestore(param_1 + 0x238,uVar4);
  return;
}

