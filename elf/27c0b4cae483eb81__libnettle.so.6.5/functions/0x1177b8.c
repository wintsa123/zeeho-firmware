// 功能：功能未能确认。
// rea decompile_all
// name: nettle_poly1305_set_key
// address: 0x1177b8
// body: available
// range: 0x1177b8-0x11781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_poly1305_set_key(uint *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  
  uVar7 = *param_2;
  uVar4 = *param_2;
  uVar5 = *(ulong *)((long)param_2 + 4);
  uVar3 = *(uint *)((long)param_2 + 0xc);
  uVar6 = param_2[1];
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar1 = (uint)(uVar4 >> 0x1a) & 0x3ffff03;
  *param_1 = (uint)uVar7 & 0x3ffffff;
  param_1[1] = uVar1;
  uVar8 = uVar3 >> 8 & 0xfffff;
  uVar3 = (uint)(uVar5 >> 0x14) & 0x3ffc0ff;
  uVar2 = (uint)(uVar6 >> 0xe) & 0x3f03fff;
  param_1[2] = uVar3;
  param_1[3] = uVar2;
  param_1[4] = uVar8;
  param_1[5] = uVar1 * 5;
  param_1[6] = uVar3 * 5;
  param_1[7] = uVar2 * 5;
  param_1[8] = uVar8 * 5;
  param_1[0xd] = 0;
  return;
}

