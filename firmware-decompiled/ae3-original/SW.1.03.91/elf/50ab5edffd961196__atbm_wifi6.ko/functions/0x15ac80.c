// 功能：功能未能确认；可见对 _mcount、init_timer_key 的调用。
// rea decompile_all
// name: atbm_vif_setup_params
// address: 0x15ac80
// body: available
// range: 0x15ac80-0x15ad6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_vif_setup_params(undefined4 *param_1)

{
  _mcount();
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined4 **)(param_1 + 0x1a2) = param_1 + 0x1a2;
  *(undefined8 *)(param_1 + 0x1a0) = 0xfffffffe0;
  *(undefined2 *)((long)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0x19d) = 0;
  *(undefined2 *)((long)param_1 + 0x676) = 0;
  *(undefined4 **)(param_1 + 0x1a4) = param_1 + 0x1a2;
  *(undefined4 **)(param_1 + 0x1aa) = param_1 + 0x1aa;
  *(code **)(param_1 + 0x1a6) = atbm_set_tim_work;
  *(undefined8 *)(param_1 + 0x1a8) = 0xfffffffe0;
  *(undefined4 **)(param_1 + 0x1ac) = param_1 + 0x1aa;
  *(code **)(param_1 + 0x1ae) = atbm_multicast_start_work;
  *(undefined8 *)(param_1 + 0x1b0) = 0xfffffffe0;
  *(undefined4 **)(param_1 + 0x1b2) = param_1 + 0x1b2;
  *(undefined4 **)(param_1 + 0x1b4) = param_1 + 0x1b2;
  *(code **)(param_1 + 0x1b6) = atbm_multicast_stop_work;
  *(undefined **)(param_1 + 0x1be) = &DAT_00158738;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 **)(param_1 + 0x1c0) = param_1 + 0x1b8;
  init_timer_key(param_1 + 0x1b8,0,0,0);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(code **)(param_1 + 0x1c4) = atbm_mcast_timeout;
  param_1[0x36] = 0;
  *(undefined4 **)(param_1 + 0x1c6) = param_1;
  *(undefined2 *)((long)param_1 + 0x201) = 0xffff;
  *(undefined4 *)((long)param_1 + 0x1fd) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x1fa) = 1;
  *(undefined1 *)(param_1 + 0x7f) = 1;
  *(undefined1 *)((long)param_1 + 0x1fb) = 1;
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  *param_1 = 1;
  param_1[0x90] = 0;
  return;
}

