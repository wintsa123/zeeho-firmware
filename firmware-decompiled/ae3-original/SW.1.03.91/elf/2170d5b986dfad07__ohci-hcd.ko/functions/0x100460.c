// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ohci_init_driver
// address: 0x100460
// body: available
// range: 0x100460-0x10052b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ohci_init_driver(undefined8 *param_1,undefined8 *param_2)

{
  _mcount();
  memset(param_1,0,0x160);
  *param_1 = "ohci_hcd";
  param_1[1] = "OHCI Host Controller";
  param_1[2] = 0x4a8;
  param_1[3] = FUN_00106820;
  param_1[5] = ohci_setup;
  param_1[6] = FUN_00106748;
  *(undefined4 *)(param_1 + 4) = 0x11;
  param_1[9] = FUN_00104cf0;
  param_1[10] = FUN_00100b48;
  param_1[0xb] = FUN_001003e0;
  param_1[0xc] = FUN_00103800;
  param_1[0xd] = FUN_00102b28;
  param_1[0x10] = FUN_001029a0;
  param_1[0x12] = ohci_hub_status_data;
  param_1[0x13] = ohci_hub_control;
  param_1[0x14] = FUN_00102910;
  param_1[0x15] = FUN_00106690;
  if (param_2 != (undefined8 *)0x0) {
    param_1[1] = *param_2;
    param_1[2] = param_2[1] + 0x4a8;
    if (param_2[2] != 0) {
      param_1[5] = param_2[2];
    }
  }
  return;
}

