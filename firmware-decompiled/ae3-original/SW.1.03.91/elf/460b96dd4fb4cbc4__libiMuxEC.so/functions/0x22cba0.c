// 功能：功能未能确认。
// rea decompile_all
// name: bn_sqr_comba4
// address: 0x22cba0
// body: available
// range: 0x22cba0-0x22cd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_sqr_comba4(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar4 = (ulong)*param_2 * (ulong)*param_2;
  *param_1 = (int)uVar4;
  uVar4 = (ulong)param_2[1] * (ulong)*param_2 + (uVar4 >> 0x20);
  lVar5 = (ulong)param_2[1] * (ulong)*param_2 + (uVar4 & 0xffffffff);
  param_1[1] = (int)lVar5;
  uVar3 = (uint)((ulong)lVar5 >> 0x20);
  uVar11 = (int)(uVar4 >> 0x20) + uVar3;
  if (uVar11 < uVar3) {
    uVar4 = (ulong)uVar11 + (ulong)param_2[1] * (ulong)param_2[1];
    uVar3 = (uint)(uVar4 >> 0x20);
    uVar11 = uVar3 + 1;
    uVar3 = (uint)(uVar11 < uVar3);
  }
  else {
    uVar3 = 0;
    uVar4 = (ulong)uVar11 + (ulong)param_2[1] * (ulong)param_2[1];
    uVar11 = (uint)(uVar4 >> 0x20);
  }
  uVar4 = (ulong)param_2[2] * (ulong)*param_2 + (uVar4 & 0xffffffff);
  lVar5 = (ulong)param_2[2] * (ulong)*param_2 + (uVar4 & 0xffffffff);
  param_1[2] = (int)lVar5;
  uVar1 = (uint)(uVar4 >> 0x20);
  uVar11 = uVar11 + uVar1;
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar7 = uVar11 + uVar2;
  if (uVar11 < uVar1) {
    uVar3 = uVar3 + 1;
  }
  if (uVar7 < uVar2) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = (ulong)param_2[3] * (ulong)*param_2 + (ulong)uVar7;
  uVar8 = (ulong)param_2[3] * (ulong)*param_2 + (uVar4 & 0xffffffff);
  uVar2 = (uint)(uVar4 >> 0x20);
  uVar3 = uVar3 + uVar2;
  uVar4 = (ulong)param_2[2] * (ulong)param_2[1] + (uVar8 & 0xffffffff);
  uVar9 = (uint)(uVar8 >> 0x20);
  uVar11 = uVar3 + uVar9;
  lVar5 = (ulong)param_2[2] * (ulong)param_2[1] + (uVar4 & 0xffffffff);
  param_1[3] = (int)lVar5;
  uVar10 = (uint)(uVar4 >> 0x20);
  uVar7 = uVar11 + uVar10;
  uVar6 = (uint)((ulong)lVar5 >> 0x20);
  uVar1 = uVar7 + uVar6;
  uVar3 = (uint)(uVar3 < uVar2);
  if (uVar11 < uVar9) {
    uVar3 = uVar3 + 1;
  }
  if (uVar7 < uVar10) {
    uVar3 = uVar3 + 1;
  }
  if (uVar1 < uVar6) {
    uVar3 = uVar3 + 1;
  }
  uVar8 = (ulong)uVar1 + (ulong)param_2[2] * (ulong)param_2[2];
  uVar4 = (ulong)param_2[3] * (ulong)param_2[1] + (uVar8 & 0xffffffff);
  uVar1 = (uint)(uVar8 >> 0x20);
  uVar3 = uVar3 + uVar1;
  lVar5 = (ulong)param_2[3] * (ulong)param_2[1] + (uVar4 & 0xffffffff);
  param_1[4] = (int)lVar5;
  uVar6 = (uint)(uVar4 >> 0x20);
  uVar11 = uVar3 + uVar6;
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar7 = uVar11 + uVar2;
  uVar3 = (uint)(uVar3 < uVar1);
  if (uVar11 < uVar6) {
    uVar3 = uVar3 + 1;
  }
  if (uVar7 < uVar2) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = (ulong)param_2[3] * (ulong)param_2[2] + (ulong)uVar7;
  lVar5 = (ulong)param_2[3] * (ulong)param_2[2] + (uVar4 & 0xffffffff);
  param_1[5] = (int)lVar5;
  uVar1 = (uint)(uVar4 >> 0x20);
  uVar3 = uVar3 + uVar1;
  uVar7 = (uint)((ulong)lVar5 >> 0x20);
  uVar11 = uVar3 + uVar7;
  uVar3 = (uint)(uVar3 < uVar1);
  if (uVar11 < uVar7) {
    uVar3 = uVar3 + 1;
  }
  lVar5 = (ulong)uVar11 + (ulong)param_2[3] * (ulong)param_2[3];
  param_1[6] = (int)lVar5;
  param_1[7] = uVar3 + (int)((ulong)lVar5 >> 0x20);
  return;
}

