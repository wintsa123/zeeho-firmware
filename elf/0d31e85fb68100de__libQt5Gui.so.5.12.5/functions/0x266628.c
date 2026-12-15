// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: FUN_00266628
// address: 0x266628
// body: available
// range: 0x266628-0x26670b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00266628(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == 1) {
    DAT_0049e021 = '\0';
  }
  else {
    if (param_1 == 2) {
      DAT_0049e022 = '\0';
    }
    else {
      if (param_1 == 3) {
        DAT_0049e023 = '\0';
      }
      else {
        uVar1 = param_2 & 0x3f;
        if (-1 < (int)-param_2) {
          uVar1 = -(-param_2 & 0x3f);
        }
        DAT_0049e023 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                       [(int)uVar1];
        param_2 = (int)param_2 / 0x40;
      }
      uVar1 = param_2 & 0x3f;
      if (-1 < (int)-param_2) {
        uVar1 = -(-param_2 & 0x3f);
      }
      DAT_0049e022 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[(int)uVar1];
      param_2 = (int)param_2 / 0x40;
    }
    if (param_2 == 0) {
      param_2 = 0xb15;
    }
    else if (param_2 == 0xb15) {
      param_2 = 0;
    }
    uVar1 = param_2 & 0x3f;
    if (-1 < (int)-param_2) {
      uVar1 = -(-param_2 & 0x3f);
    }
    DAT_0049e021 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[(int)uVar1];
    param_2 = (int)param_2 / 0x40;
  }
  DAT_0049e020 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[(int)param_2];
  return &DAT_0049e020;
}

