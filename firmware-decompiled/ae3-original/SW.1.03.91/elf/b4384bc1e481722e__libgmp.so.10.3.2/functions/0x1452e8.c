// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_invert_limb
// address: 0x1452e8
// body: available
// range: 0x1452e8-0x145363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_invert_limb(ulong param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  ulong uVar7;
  
  uVar7 = (ulong)*(ushort *)(&DAT_00154df8 + (param_1 >> 0x36 & 0x1fe));
  lVar1 = (param_1 >> 0x18) + 1;
  lVar6 = (uVar7 * 0x800 + -1) - (uVar7 * uVar7 * lVar1 >> 0x28);
  uVar7 = lVar6 * 0x2000 + ((ulong)((lVar6 << 0x3c) - lVar6 * lVar6 * lVar1) >> 0x2f);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (-(param_1 & 1) & uVar7 >> 1) - uVar7 * ((param_1 & 1) + (param_1 >> 1));
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar7;
  uVar7 = uVar7 * 0x80000000 + (SUB168(auVar2 * auVar4,8) >> 1);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar7;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return uVar7 - (SUB168(auVar3 * auVar5,8) + param_1 + (ulong)CARRY8(uVar7 * param_1,param_1));
}

