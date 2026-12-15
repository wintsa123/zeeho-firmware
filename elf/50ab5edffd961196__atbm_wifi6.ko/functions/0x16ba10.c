// 功能：功能未能确认；可见对 _mcount、atbm_direct_read_reg_32 的调用。
// rea decompile_all
// name: atbm_etf_tx_rx_param_config
// address: 0x16ba10
// body: available
// range: 0x16ba10-0x16bb0b inclusive
// range: 0x16bb10-0x16bb1b inclusive
// range: 0x16bb20-0x16bb33 inclusive
// range: 0x16bb38-0x16bb5b inclusive
// range: 0x16bb60-0x16bb77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016bad0) */

void atbm_etf_tx_rx_param_config
               (long param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7)

{
  _mcount();
  atbm_direct_read_reg_32(g_hw_priv,0xacc017c);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(uint *)(param_1 + 8) = (uint)(param_3 < 1);
  switch(param_3) {
  case 0:
    break;
  case 1:
    *(undefined4 *)(param_1 + 0xc) = 0;
    break;
  default:
    *(undefined4 *)(param_1 + 0xc) = 1;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0xc) = 2;
    *(undefined4 *)(param_1 + 0x1c) = 2;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0xc) = 8;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0xc) = 3;
    *(undefined4 *)(param_1 + 0x1c) = 2;
  }
  *(int *)(param_1 + 0x10) = param_5;
  *(int *)(param_1 + 0x14) = param_6;
  *(int *)(param_1 + 0x18) = param_4;
  *(int *)(param_1 + 0x10c) = param_5;
  if (param_7 != 0 || 9 < param_4) {
    *(undefined4 *)(param_1 + 0xd0) = 1;
  }
  if (param_5 == 0 && param_6 != 0) {
    *(undefined4 *)(param_1 + 0x10c) = 1;
  }
  *(undefined4 *)(param_1 + 0x90) = 3;
  if (*(int *)(param_1 + 0xc) == 2) {
    *(undefined4 *)(param_1 + 0xd4) = 2;
  }
  return;
}

