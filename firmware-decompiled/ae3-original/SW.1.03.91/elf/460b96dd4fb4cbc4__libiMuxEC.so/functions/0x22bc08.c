// 功能：功能未能确认。
// rea decompile_all
// name: bn_mul_comba8
// address: 0x22bc08
// body: available
// range: 0x22bc08-0x22c36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_mul_comba8(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar4 = *param_3;
  uVar1 = *param_2;
  *param_1 = (int)((ulong)uVar1 * (ulong)uVar4);
  uVar3 = ((ulong)uVar1 * (ulong)uVar4 >> 0x20) + (ulong)*param_2 * (ulong)param_3[1];
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[1] * (ulong)*param_3;
  param_1[1] = (int)lVar5;
  uVar1 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = (int)(uVar3 >> 0x20) + uVar1;
  if (uVar4 < uVar1) {
    uVar3 = (ulong)uVar4 + (ulong)param_2[2] * (ulong)*param_3;
    uVar1 = (uint)(uVar3 >> 0x20);
    uVar4 = uVar1 + 1;
    uVar1 = (uint)(uVar4 < uVar1);
  }
  else {
    uVar1 = 0;
    uVar3 = (ulong)uVar4 + (ulong)param_2[2] * (ulong)*param_3;
    uVar4 = (uint)(uVar3 >> 0x20);
  }
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[1];
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)*param_2 * (ulong)param_3[2];
  param_1[2] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (ulong)uVar4 + (ulong)*param_2 * (ulong)param_3[3];
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[2];
  uVar6 = (uint)(uVar7 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[2] * (ulong)param_3[1];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)*param_3;
  param_1[3] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar3 = (ulong)uVar4 + (ulong)param_2[4] * (ulong)*param_3;
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[1];
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[2] * (ulong)param_3[2];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[3];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)*param_2 * (ulong)param_3[4];
  param_1[4] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (ulong)uVar4 + (ulong)*param_2 * (ulong)param_3[5];
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[4];
  uVar6 = (uint)(uVar7 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[2] * (ulong)param_3[3];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[2];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[4] * (ulong)param_3[1];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)*param_3;
  param_1[5] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (ulong)uVar4 + (ulong)param_2[6] * (ulong)*param_3;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[1];
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar2 = (uint)(uVar7 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[4] * (ulong)param_3[2];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[3];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[2] * (ulong)param_3[4];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[5];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)*param_2 * (ulong)param_3[6];
  param_1[6] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (ulong)uVar4 + (ulong)*param_2 * (ulong)param_3[7];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (uVar3 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[6];
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar2;
  uVar6 = (uint)(uVar7 >> 0x20);
  uVar4 = uVar1 + uVar6;
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[2] * (ulong)param_3[5];
  uVar1 = (uint)(uVar1 < uVar2);
  if (uVar4 < uVar6) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[4];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[4] * (ulong)param_3[3];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[2];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[6] * (ulong)param_3[1];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[7] * (ulong)*param_3;
  param_1[7] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (ulong)uVar4 + (ulong)param_2[7] * (ulong)param_3[1];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (uVar3 & 0xffffffff) + (ulong)param_2[6] * (ulong)param_3[2];
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar2 = (uint)(uVar7 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[3];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[4] * (ulong)param_3[4];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[5];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[2] * (ulong)param_3[6];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[1] * (ulong)param_3[7];
  param_1[8] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (ulong)uVar4 + (ulong)param_2[2] * (ulong)param_3[7];
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[6];
  uVar6 = (uint)(uVar7 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[4] * (ulong)param_3[5];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar7 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[4];
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar7 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar7 & 0xffffffff) + (ulong)param_2[6] * (ulong)param_3[3];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[7] * (ulong)param_3[2];
  param_1[9] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar3 = (ulong)uVar4 + (ulong)param_2[7] * (ulong)param_3[3];
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar6;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[6] * (ulong)param_3[4];
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[5];
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[4] * (ulong)param_3[6];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[3] * (ulong)param_3[7];
  param_1[10] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  uVar3 = (ulong)uVar4 + (ulong)param_2[4] * (ulong)param_3[7];
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[6];
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar6;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[6] * (ulong)param_3[5];
  uVar1 = (uint)(uVar1 < uVar2);
  if (uVar4 < uVar6) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar4 + uVar2;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[7] * (ulong)param_3[4];
  param_1[0xb] = (int)lVar5;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar3 = (ulong)uVar4 + (ulong)param_2[7] * (ulong)param_3[5];
  uVar2 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar2;
  uVar3 = (uVar3 & 0xffffffff) + (ulong)param_2[6] * (ulong)param_3[6];
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar4 = uVar1 + uVar6;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[5] * (ulong)param_3[7];
  param_1[0xc] = (int)lVar5;
  uVar1 = (uint)(uVar1 < uVar2);
  if (uVar4 < uVar6) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar4 + uVar2;
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  uVar3 = (ulong)uVar4 + (ulong)param_2[6] * (ulong)param_3[7];
  uVar6 = (uint)(uVar3 >> 0x20);
  uVar1 = uVar1 + uVar6;
  lVar5 = (uVar3 & 0xffffffff) + (ulong)param_2[7] * (ulong)param_3[6];
  param_1[0xd] = (int)lVar5;
  uVar2 = (uint)((ulong)lVar5 >> 0x20);
  uVar4 = uVar1 + uVar2;
  uVar1 = (uint)(uVar1 < uVar6);
  if (uVar4 < uVar2) {
    uVar1 = uVar1 + 1;
  }
  lVar5 = (ulong)uVar4 + (ulong)param_2[7] * (ulong)param_3[7];
  param_1[0xe] = (int)lVar5;
  param_1[0xf] = uVar1 + (int)((ulong)lVar5 >> 0x20);
  return;
}

