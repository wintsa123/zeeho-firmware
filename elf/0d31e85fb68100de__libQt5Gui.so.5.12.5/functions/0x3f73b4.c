// 功能：功能未能确认；函数体调用了 FUN_003f6fa8。
// rea decompile_all
// name: FUN_003f73b4
// address: 0x3f73b4
// body: available
// range: 0x3f72b0-0x3f73c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003f73b4(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_003f6fa8();
  if (uVar2 == 0) {
    return 0;
  }
  uVar1 = uVar2 & 0xdfdfdfdf | 0x202020;
  if (uVar1 == 0x51616163) {
    return 0x436f7074;
  }
  if (uVar1 < 0x51616164) {
    if (uVar1 == 0x43797273) {
      return 0x4379726c;
    }
    if ((0x43797272 < uVar1) && (uVar1 + 0xb39e8b9a < 2)) {
      return 0x4c61746e;
    }
  }
  else {
    if (uVar1 == 0x53797265) {
      return 0x53797263;
    }
    if (uVar1 < 0x53797266) {
      if (uVar1 == 0x51616169) {
        return 0x5a696e68;
      }
    }
    else {
      if (uVar1 == 0x5379726a) {
        return 0x53797263;
      }
      if (uVar1 == 0x5379726e) {
        return 0x53797263;
      }
    }
  }
  if ((uVar2 & 0xc0c0c0c0 | 0x202020) != 0x40606060) {
    uVar1 = 0x5a7a7a7a;
  }
  return uVar1;
}

