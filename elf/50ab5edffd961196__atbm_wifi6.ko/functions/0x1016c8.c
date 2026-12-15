// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_special_freq_update
// address: 0x1016c8
// body: available
// range: 0x1016c8-0x10179b inclusive
// range: 0x1017a0-0x1017f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_special_freq_update(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_002b5f18,"drivers/net/wireless/GN340/hal_apollo/mac80211/main.c",0x4fb);
    dump_stack();
  }
  iVar2 = full_name_hash(0,param_2,8);
  uVar1 = (uint)(iVar2 * 0x61c88647) >> 0x1c;
  lVar3 = param_1 + (ulong)uVar1 * 8;
  plVar4 = *(long **)(lVar3 + 0x1528);
  if (plVar4 != (long *)0x0) {
    lVar6 = *param_2;
    lVar5 = plVar4[-2];
    while (lVar5 != lVar6) {
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) goto LAB_00101750;
      lVar5 = plVar4[-2];
    }
    plVar4 = plVar4 + -2;
    if (plVar4 != (long *)0x0) goto LAB_001017a8;
  }
LAB_00101750:
  plVar4 = (long *)atbm_mem_zalloc(0x20,0x2080020);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
  lVar3 = *(long *)(lVar3 + 0x1528);
  plVar4[2] = lVar3;
  if (lVar3 != 0) {
    *(long **)(lVar3 + 8) = plVar4 + 2;
  }
  param_1 = param_1 + ((long)(int)uVar1 + 0x2a4) * 8;
  *(long **)(param_1 + 8) = plVar4 + 2;
  plVar4[3] = param_1 + 8;
  lVar6 = *param_2;
LAB_001017a8:
  *plVar4 = lVar6;
  *(int *)(plVar4 + 1) = (int)param_2[1];
  *(ushort *)(lVar6 + 6) = *(ushort *)(lVar6 + 6) | 0x8000;
  return 1;
}

