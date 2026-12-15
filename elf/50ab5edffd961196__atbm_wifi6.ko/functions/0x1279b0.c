// 功能：功能未能确认；可见对 _mcount、ieee802_11_parse_elems 的调用。
// rea decompile_all
// name: FUN_001279b0
// address: 0x1279b0
// body: available
// range: 0x1279b0-0x127ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001279b0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_1f0 [48];
  undefined1 *local_1c0;
  char local_35;
  
  _mcount();
  lVar1 = *(long *)(param_1 + 0x600);
  lVar2 = *(long *)(param_1 + 0x610);
  *(undefined8 *)(param_1 + 0x600) = 0;
  *(undefined8 *)(param_1 + 0x610) = 0;
  if (lVar1 == 0) {
    ieee802_11_parse_elems
              (**(long **)(param_1 + 0x480) + 0x24,
               (long)(int)(*(long **)(param_1 + 0x480))[2] + -0x24,0,auStack_1f0,0,0);
    if ((local_1c0 != (undefined1 *)0x0) && (local_35 == '\x01')) {
      *local_1c0 = (char)*(undefined2 *)(*(long *)(param_1 + 0x5e8) + 6);
    }
  }
  else {
    lVar3 = *(long *)(param_1 + 0x480);
    *(long *)(param_1 + 0x480) = lVar1;
    synchronize_rcu();
    if (lVar3 != 0) {
      atbm_mem_free(lVar3);
    }
  }
  if (lVar2 == 0) {
    ieee802_11_parse_elems
              (**(long **)(param_1 + 0x488) + 0x24,
               (long)(int)(*(long **)(param_1 + 0x488))[2] + -0x24,0,auStack_1f0,0,0);
    if ((local_1c0 != (undefined1 *)0x0) && (local_35 == '\x01')) {
      *local_1c0 = (char)*(undefined2 *)(*(long *)(param_1 + 0x5e8) + 6);
    }
  }
  else {
    lVar1 = *(long *)(param_1 + 0x488);
    *(long *)(param_1 + 0x488) = lVar2;
    synchronize_rcu();
    if (lVar1 != 0) {
      atbm_mem_free(lVar1);
    }
  }
  ieee80211_bss_info_change_notify(param_1,0x8300);
  return;
}

