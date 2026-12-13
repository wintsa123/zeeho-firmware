// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0047ee30
// address: 0x47ee30
// body: available
// range: 0x47ee30-0x47eef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0047ee30(ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_1 == 0) {
    return ZEXT816(0);
  }
  uVar1 = -param_1;
  if (-1 < (long)param_1) {
    uVar1 = param_1;
  }
  uVar2 = -(int)LZCOUNT(uVar1) + 0x403e;
  if (0x406f - (long)(int)uVar2 < 0x40) {
    auVar4._8_8_ = uVar1 >> ((ulong)(-(int)LZCOUNT(uVar1) + 0xf) & 0x3f) & 0xffffffffffff |
                   (ulong)(uVar2 & 0x7fff) << 0x30 | (param_1 >> 0x3f) << 0x3f;
    auVar4._0_8_ = uVar1 << ((ulong)(0x406f - uVar2) & 0x3f);
    return auVar4;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar1 << ((ulong)(0x402f - uVar2) & 0x3f) & 0xffffffffffff |
                 (ulong)(uVar2 & 0x7fff) << 0x30 | (param_1 >> 0x3f) << 0x3f;
  return auVar3 << 0x40;
}

