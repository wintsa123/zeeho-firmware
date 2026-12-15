// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: ieee80211_select_queue
// address: 0x127710
// body: available
// range: 0x127710-0x127763 inclusive
// range: 0x127768-0x1277ab inclusive
// range: 0x1277b0-0x1277e3 inclusive
// range: 0x1277e8-0x1277fb inclusive
// range: 0x127800-0x127823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 ieee80211_select_queue(long param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  
  _mcount();
  if ((*(ushort *)(*(long *)(param_1 + 0x160) + 0x6c) < 4) || (*(uint *)(param_2 + 0x78) < 6)) {
    *(undefined4 *)(param_2 + 0x90) = 0;
    return 0;
  }
  __rcu_read_lock();
  iVar1 = *(int *)(param_1 + 0xc70);
  if (iVar1 == 3) {
LAB_001277b0:
    puVar5 = *(uint **)(param_2 + 200);
LAB_001277b4:
    if ((puVar5 == (uint *)0x0) || ((*puVar5 & 1) != 0)) {
      __rcu_read_unlock();
      goto LAB_00127794;
    }
    lVar4 = sta_info_get(param_1);
    if (lVar4 == 0) {
      __rcu_read_unlock();
      goto LAB_00127794;
    }
LAB_001277d8:
    uVar6 = (uint)(*(ulong *)(lVar4 + 0xb0) >> 6) & 1;
  }
  else {
    if (iVar1 == 4) {
      lVar4 = *(long *)(param_1 + 0x490);
      if (lVar4 == 0) goto LAB_001277b0;
      goto LAB_001277d8;
    }
    uVar6 = 0;
    if (iVar1 == 2) {
      puVar5 = (uint *)(param_1 + 0x578);
      goto LAB_001277b4;
    }
  }
  __rcu_read_unlock();
  if (uVar6 != 0) {
    uVar3 = cfg80211_classify8021d(param_2,0);
    *(undefined4 *)(param_2 + 0x90) = uVar3;
    uVar2 = ieee80211_downgrade_queue(param_1,param_2);
    return uVar2;
  }
LAB_00127794:
  *(undefined4 *)(param_2 + 0x90) = 0;
  return 2;
}

