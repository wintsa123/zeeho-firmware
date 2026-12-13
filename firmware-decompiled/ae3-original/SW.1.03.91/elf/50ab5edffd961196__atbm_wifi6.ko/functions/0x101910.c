// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_special_freq_free
// address: 0x101910
// body: available
// range: 0x101910-0x101963 inclusive
// range: 0x101968-0x1019d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_special_freq_free(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  _mcount();
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_002b5f18,"drivers/net/wireless/GN340/hal_apollo/mac80211/main.c",0x544);
    dump_stack();
  }
  puVar5 = (undefined8 *)(param_1 + 0x1528);
  do {
    puVar2 = (undefined8 *)*puVar5;
    if ((undefined8 *)*puVar5 != (undefined8 *)0x0) {
      while( true ) {
        puVar3 = (undefined8 *)puVar2[1];
        puVar4 = (undefined8 *)*puVar2;
        *puVar3 = puVar4;
        if (puVar4 == (undefined8 *)0x0) break;
        puVar4[1] = puVar3;
        *puVar2 = 0xdead000000000100;
        puVar2[1] = &DAT_dead000000000200;
        atbm_mem_free(puVar2 + -2);
        puVar2 = puVar4;
      }
      *puVar2 = 0xdead000000000100;
      puVar2[1] = &DAT_dead000000000200;
      atbm_mem_free(puVar2 + -2);
    }
    puVar5 = puVar5 + 1;
  } while (puVar5 != (undefined8 *)(param_1 + 0x15a8));
  return;
}

