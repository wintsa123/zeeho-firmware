// 功能：功能未能确认；可见调用方 _nettle_umac_poly128。
// rea decompile_all
// name: FUN_00120b84
// address: 0x120b84
// body: available
// range: 0x120b84-0x120c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120b84(uint *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar5 = (ulong)*param_1;
  uVar2 = (ulong)param_1[1];
  uVar13 = param_2[1] & 0xffffffff;
  uVar1 = (ulong)param_1[2];
  uVar3 = (ulong)param_1[3];
  uVar12 = *param_2 & 0xffffffff;
  uVar11 = param_2[1] >> 0x20;
  uVar6 = *param_2 >> 0x20;
  uVar14 = uVar2 * uVar6 + uVar5 * uVar12;
  uVar4 = uVar2 * uVar12 + uVar5 * uVar11 + uVar1 * uVar6;
  uVar7 = uVar2 * uVar11 + uVar5 * uVar13 + uVar1 * uVar12 + uVar3 * uVar6 +
          (uVar5 * uVar6 >> 0x20) * 0x9f;
  uVar9 = uVar3 * uVar11 + uVar1 * uVar13 + ((uVar14 & 0xffffffff) + (uVar4 >> 0x20)) * 0x9f;
  uVar8 = uVar7 << 0x20;
  uVar10 = uVar9 << 0x20;
  uVar4 = ((uVar7 >> 0x20) + (uVar4 & 0xffffffff)) * 0x9f + uVar3 * uVar13 + uVar10;
  uVar5 = uVar8 + ((uVar14 >> 0x20) + (uVar5 * uVar6 & 0xffffffff)) * 0x9f +
          uVar1 * uVar11 + uVar2 * uVar13 + (uVar9 >> 0x20) + uVar3 * uVar12;
  if (uVar4 < uVar10) {
    uVar5 = uVar5 + 1;
  }
  if ((uVar5 < uVar8) && (uVar4 = uVar4 + 0x9f, uVar4 < 0x9f)) {
    uVar5 = uVar5 + 1;
  }
  *param_2 = uVar5;
  param_2[1] = uVar4;
  return;
}

