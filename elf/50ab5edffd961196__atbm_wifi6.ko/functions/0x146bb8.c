// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_enable_keys
// address: 0x146bb8
// body: available
// range: 0x146bb8-0x146c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_enable_keys(long param_1)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  
  _mcount();
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_002bed78,"drivers/net/wireless/GN340/hal_apollo/mac80211/key.c",0x234);
    dump_stack();
    uVar3 = *(ulong *)(param_1 + 0x170);
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x170);
  }
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x146c90);
    (*pcVar1)();
  }
  mutex_lock(*(long *)(param_1 + 0x160) + 0xe30);
  plVar4 = *(long **)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x150) = 0;
  if ((long *)(param_1 + 0x140) != plVar4) {
    iVar2 = 0;
    while( true ) {
      *(int *)(param_1 + 0x150) = iVar2 + 1;
      if (iVar2 == 0) {
        synchronize_net();
        FUN_001463e0(plVar4 + -3);
        plVar4 = (long *)*plVar4;
      }
      else {
        FUN_001463e0(plVar4 + -3);
        plVar4 = (long *)*plVar4;
      }
      if ((long *)(param_1 + 0x140) == plVar4) break;
      iVar2 = *(int *)(param_1 + 0x150);
    }
  }
  mutex_unlock(*(long *)(param_1 + 0x160) + 0xe30);
  return;
}

