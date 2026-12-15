// 功能：功能未能确认；可见对 a64_TBL、NEON_urshr 的调用。
// rea decompile_all
// name: FUN_003163b4
// address: 0x3163b4
// body: available
// range: 0x3163b4-0x3163e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003163b4(ulong param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  uVar2 = a64_TBL(ZEXT816(0),auVar1,0x706010003020504);
  uVar3 = NEON_urshr(uVar2,8,2);
  uVar2 = NEON_urshr(CONCAT26((short)((ulong)uVar2 >> 0x30) - (short)((ulong)uVar3 >> 0x30),
                              CONCAT24((short)((ulong)uVar2 >> 0x20) - (short)((ulong)uVar3 >> 0x20)
                                       ,CONCAT22((short)((ulong)uVar2 >> 0x10) -
                                                 (short)((ulong)uVar3 >> 0x10),
                                                 (short)uVar2 - (short)uVar3))),8,2);
  return CONCAT13((char)((ulong)uVar2 >> 0x30),
                  CONCAT12((char)((ulong)uVar2 >> 0x20),
                           CONCAT11((char)((ulong)uVar2 >> 0x10),(char)uVar2)));
}

