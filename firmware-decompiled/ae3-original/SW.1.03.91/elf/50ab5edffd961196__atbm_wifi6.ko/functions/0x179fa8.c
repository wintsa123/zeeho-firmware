// 功能：功能未能确认；可见对 _mcount、atbm_get_platform_data 的调用。
// rea decompile_all
// name: cleanup_module
// address: 0x179fa8
// body: available
// range: 0x179fa8-0x17a027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cleanup_module(void)

{
  long lVar1;
  
  _mcount();
  lVar1 = atbm_get_platform_data();
  sdio_unregister_driver(&PTR_s_atbm_wlan_002d08c0);
  if (*(code **)(lVar1 + 0x28) != (code *)0x0) {
    (**(code **)(lVar1 + 0x28))(lVar1,0);
  }
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))(lVar1,0);
  }
  if (*(code **)(lVar1 + 0x20) != (code *)0x0) {
    (**(code **)(lVar1 + 0x20))(lVar1,0);
  }
  atbm_ieee80211_exit();
  atbm_release_firmware();
  ieee80211_ble_platform_exit();
  atbm_mem_man_dump_stats();
  return;
}

