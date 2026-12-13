// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0042ea3c
// address: 0x42ea3c
// body: available
// range: 0x42ea3c-0x42ea3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ea3c(undefined1 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [40];
  undefined1 *puStack_108;
  undefined1 *puStack_f8;
  undefined8 uStack_a8;
  undefined *puStack_58;
  undefined1 auStack_40 [64];
  
  uStack_a8 = 0;
  if (param_2 == 0) {
    param_2 = 0x3f;
    param_1 = auStack_40;
  }
  else {
    param_2 = param_2 + -1;
  }
  FUN_00431e90(auStack_130,0x8000,0xffffffff,0,0);
  puStack_58 = &DAT_004f1b28;
  *param_1 = 0;
  FUN_00433238(auStack_130,param_1,param_2,param_1);
  uStack_150 = *param_4;
  uStack_148 = param_4[1];
  uStack_140 = param_4[2];
  uStack_138 = param_4[3];
  FUN_00420780(auStack_130,param_3,&uStack_150);
  if (puStack_f8 != auStack_40) {
    *puStack_108 = 0;
  }
  return;
}

