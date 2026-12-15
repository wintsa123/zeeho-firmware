// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usb_stor_host_template_init
// address: 0x100050
// body: available
// range: 0x100050-0x10010b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_stor_host_template_init(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  _mcount();
  memset(param_1,0,0x148);
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[7] = FUN_00100c98;
  param_1[8] = FUN_00100be8;
  param_1[4] = FUN_00100000;
  param_1[9] = FUN_00100b90;
  param_1[0xd] = FUN_00100ae0;
  param_1[0xe] = FUN_00100810;
  param_1[0x17] = FUN_00100228;
  param_1[0x18] = FUN_00100028;
  param_1[0xb] = FUN_00100b50;
  param_1[0x10] = FUN_001007a0;
  *(undefined2 *)(param_1 + 0x1e) = 0x800;
  *(undefined4 *)(param_1 + 0x1d) = 1;
  *(undefined4 *)((long)param_1 + 0xec) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xf4) = 0xf0;
  *(undefined1 *)(param_1 + 0x21) = 0x70;
  param_1[0x23] = &PTR_PTR_0010b150;
  param_1[0x1b] = param_2;
  return;
}

