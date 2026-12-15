// 功能：功能未能确认；可见对 _mcount、atbm_get_chip_version 的调用。
// rea decompile_all
// name: etf_param_init
// address: 0x13fc80
// body: available
// range: 0x13fc80-0x13fce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void etf_param_init(undefined8 param_1)

{
  _mcount();
  _etf_config = 0;
  _DAT_002d0d90 = 0;
  gRxs_s = 0;
  DAT_002d0d68 = 0;
  _DAT_002d0d70 = 0;
  _DAT_002d0d78 = 0;
  _DAT_002d0d98 = 0;
  _DAT_002d0da0 = 0;
  _DAT_002d0da8 = 0;
  _DAT_002d0db0 = 0;
  _DAT_002d0db8 = 0;
  _DAT_002d0dc0 = 0;
  _DAT_002d0d80 = 0;
  CodeEnd = 0x7f;
  ucWriteEfuseFlag = 0;
  CodeStart = 0;
  atbm_test_rx_cnt = 0;
  txevm_total = 0;
  chipversion = atbm_get_chip_version(param_1);
  return;
}

