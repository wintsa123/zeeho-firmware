// 功能：功能未能确认；可见对 _mcount、ieee80211_key_alloc 的调用。
// rea decompile_all
// name: FUN_00118d98
// address: 0x118d98
// body: available
// range: 0x118d98-0x118e53 inclusive
// range: 0x118e58-0x118e9b inclusive
// range: 0x118ea0-0x118ed3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00118d98(undefined8 param_1,long param_2,undefined1 param_3,char param_4,long param_5,
                  undefined8 *param_6)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  _mcount();
  lVar1 = param_2 + 0x880;
  if ((*(ulong *)(param_2 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  uVar3 = ieee80211_key_alloc(*(undefined4 *)(param_6 + 3),param_3,(long)*(int *)(param_6 + 2),
                              *param_6,(long)*(int *)((long)param_6 + 0x14),param_6[1]);
  if (0xfffffffffffff000 < uVar3) {
    return uVar3;
  }
  if (param_4 == '\0') {
    mutex_lock(*(long *)(param_2 + 0x9e0) + 0x310);
    if (param_5 != 0) goto LAB_00118e08;
LAB_00118e74:
    uVar2 = ieee80211_key_link(uVar3,lVar1,0);
  }
  else {
    *(byte *)(uVar3 + 0x1ef) = *(byte *)(uVar3 + 0x1ef) | 8;
    mutex_lock(*(long *)(param_2 + 0x9e0) + 0x310);
    if (param_5 == 0) goto LAB_00118e74;
LAB_00118e08:
    lVar4 = sta_info_get_bss(lVar1,param_5);
    if (lVar4 == 0) {
      uVar5 = 0xfffffffe;
      printk(&DAT_002b7f90,atbm_log,"ieee80211_add_key",param_5);
      ieee80211_key_free(*(undefined8 *)(param_2 + 0x9e0),uVar3);
      goto LAB_00118e30;
    }
    uVar2 = ieee80211_key_link(uVar3,lVar1,lVar4);
  }
  uVar5 = (ulong)uVar2;
  if (uVar2 != 0) {
    ieee80211_key_free(*(undefined8 *)(param_2 + 0x9e0),uVar3);
  }
LAB_00118e30:
  mutex_unlock(*(long *)(param_2 + 0x9e0) + 0x310);
  return uVar5;
}

