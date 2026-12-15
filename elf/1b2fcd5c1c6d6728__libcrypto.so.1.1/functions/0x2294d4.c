// 功能：功能未能确认。
// rea decompile_all
// name: IDEA_encrypt
// address: 0x2294d4
// body: available
// range: 0x2294d4-0x229c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IDEA_encrypt(ulong *param_1,uint *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar10 = *param_1 >> 0x10 & 0xffff;
  uVar1 = (ulong)param_2[1] + *param_1;
  uVar9 = *param_2 * uVar10;
  uVar2 = (ulong)param_2[2] + (param_1[1] >> 0x10);
  uVar5 = param_1[1] & 0xffff;
  uVar7 = (uVar9 & 0xffff) - (uVar9 >> 0x10);
  uVar10 = (ulong)((1 - *param_2) - (int)uVar10);
  if (uVar9 != 0) {
    uVar10 = uVar7 - (uVar7 >> 0x10);
  }
  uVar7 = param_2[3] * uVar5;
  uVar9 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar11 = (uVar10 ^ uVar2) & 0xffff;
  uVar5 = (ulong)((1 - param_2[3]) - (int)uVar5);
  if (uVar7 != 0) {
    uVar5 = uVar9 - (uVar9 >> 0x10);
  }
  uVar6 = param_2[4] * uVar11;
  uVar9 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar7 = (ulong)((1 - param_2[4]) - (int)uVar11);
  if (uVar6 != 0) {
    uVar7 = uVar9 - (uVar9 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar1) + uVar7 & 0xffff;
  uVar6 = param_2[5] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar9 = (ulong)((1 - param_2[5]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar9 = uVar11 - (uVar11 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar11 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar6 = param_2[6] * uVar10;
  uVar1 = (ulong)param_2[8] + (uVar1 ^ uVar7 + uVar9);
  uVar5 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar2 = (ulong)param_2[7] + (uVar9 ^ uVar2);
  uVar10 = (ulong)((1 - param_2[6]) - (int)uVar10);
  if (uVar6 != 0) {
    uVar10 = uVar5 - (uVar5 >> 0x10);
  }
  uVar7 = param_2[9] * uVar11;
  uVar9 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar6 = (uVar10 ^ uVar1) & 0xffff;
  uVar5 = (ulong)((1 - param_2[9]) - (int)uVar11);
  if (uVar7 != 0) {
    uVar5 = uVar9 - (uVar9 >> 0x10);
  }
  uVar9 = param_2[10] * uVar6;
  uVar11 = (uVar9 & 0xffff) - (uVar9 >> 0x10);
  uVar7 = (ulong)((1 - param_2[10]) - (int)uVar6);
  if (uVar9 != 0) {
    uVar7 = uVar11 - (uVar11 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar2) + uVar7 & 0xffff;
  uVar6 = param_2[0xb] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0xb]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar9 = uVar11 - (uVar11 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar1 = (ulong)param_2[0xd] + (uVar9 ^ uVar1);
  uVar11 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar6 = param_2[0xc] * uVar10;
  uVar2 = (ulong)param_2[0xe] + (uVar2 ^ uVar7 + uVar9);
  uVar5 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar10 = (ulong)((1 - param_2[0xc]) - (int)uVar10);
  if (uVar6 != 0) {
    uVar10 = uVar5 - (uVar5 >> 0x10);
  }
  uVar7 = param_2[0xf] * uVar11;
  uVar6 = (uVar10 ^ uVar2) & 0xffff;
  uVar9 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar5 = (ulong)((1 - param_2[0xf]) - (int)uVar11);
  if (uVar7 != 0) {
    uVar5 = uVar9 - (uVar9 >> 0x10);
  }
  uVar11 = param_2[0x10] * uVar6;
  uVar9 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar7 = (ulong)((1 - param_2[0x10]) - (int)uVar6);
  if (uVar11 != 0) {
    uVar7 = uVar9 - (uVar9 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar1) + uVar7 & 0xffff;
  uVar6 = param_2[0x11] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0x11]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar9 = uVar11 - (uVar11 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar2 = (ulong)param_2[0x13] + (uVar9 ^ uVar2);
  uVar11 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar6 = param_2[0x12] * uVar10;
  uVar1 = (ulong)param_2[0x14] + (uVar1 ^ uVar7 + uVar9);
  uVar5 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar10 = (ulong)((1 - param_2[0x12]) - (int)uVar10);
  if (uVar6 != 0) {
    uVar10 = uVar5 - (uVar5 >> 0x10);
  }
  uVar7 = param_2[0x15] * uVar11;
  uVar9 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar6 = (uVar10 ^ uVar1) & 0xffff;
  uVar5 = (ulong)((1 - param_2[0x15]) - (int)uVar11);
  if (uVar7 != 0) {
    uVar5 = uVar9 - (uVar9 >> 0x10);
  }
  uVar9 = param_2[0x16] * uVar6;
  uVar11 = (uVar9 & 0xffff) - (uVar9 >> 0x10);
  uVar7 = (ulong)((1 - param_2[0x16]) - (int)uVar6);
  if (uVar9 != 0) {
    uVar7 = uVar11 - (uVar11 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar2) + uVar7 & 0xffff;
  uVar6 = param_2[0x17] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0x17]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar9 = uVar11 - (uVar11 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar1 = (ulong)param_2[0x19] + (uVar9 ^ uVar1);
  uVar11 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar2 = (ulong)param_2[0x1a] + (uVar2 ^ uVar7 + uVar9);
  uVar7 = param_2[0x18] * uVar10;
  uVar5 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar10 = (ulong)((1 - param_2[0x18]) - (int)uVar10);
  if (uVar7 != 0) {
    uVar10 = uVar5 - (uVar5 >> 0x10);
  }
  uVar7 = param_2[0x1b] * uVar11;
  uVar9 = (uVar10 ^ uVar2) & 0xffff;
  uVar6 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar5 = (ulong)((1 - param_2[0x1b]) - (int)uVar11);
  if (uVar7 != 0) {
    uVar5 = uVar6 - (uVar6 >> 0x10);
  }
  uVar6 = param_2[0x1c] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar7 = (ulong)((1 - param_2[0x1c]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar7 = uVar11 - (uVar11 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar1) + uVar7 & 0xffff;
  uVar6 = param_2[0x1d] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0x1d]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar9 = uVar11 - (uVar11 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar11 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar2 = (ulong)param_2[0x1f] + (uVar9 ^ uVar2);
  uVar1 = (ulong)param_2[0x20] + (uVar1 ^ uVar7 + uVar9);
  uVar7 = param_2[0x1e] * uVar10;
  uVar5 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar10 = (ulong)((1 - param_2[0x1e]) - (int)uVar10);
  if (uVar7 != 0) {
    uVar10 = uVar5 - (uVar5 >> 0x10);
  }
  uVar7 = param_2[0x21] * uVar11;
  uVar9 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar5 = (ulong)((1 - param_2[0x21]) - (int)uVar11);
  if (uVar7 != 0) {
    uVar5 = uVar9 - (uVar9 >> 0x10);
  }
  uVar7 = (uVar10 ^ uVar1) & 0xffff;
  uVar9 = param_2[0x22] * uVar7;
  uVar11 = (uVar9 & 0xffff) - (uVar9 >> 0x10);
  uVar7 = (ulong)((1 - param_2[0x22]) - (int)uVar7);
  if (uVar9 != 0) {
    uVar7 = uVar11 - (uVar11 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar2) + uVar7 & 0xffff;
  uVar6 = param_2[0x23] * uVar9;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0x23]) - (int)uVar9);
  if (uVar6 != 0) {
    uVar9 = uVar11 - (uVar11 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar11 = param_2[0x24] * uVar10;
  uVar5 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar2 = (ulong)param_2[0x26] + (uVar2 ^ uVar7 + uVar9);
  uVar7 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar1 = (ulong)param_2[0x25] + (uVar9 ^ uVar1);
  uVar10 = (ulong)((1 - param_2[0x24]) - (int)uVar10);
  if (uVar11 != 0) {
    uVar10 = uVar7 - (uVar7 >> 0x10);
  }
  uVar7 = param_2[0x27] * uVar5;
  uVar9 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar5 = (ulong)((1 - param_2[0x27]) - (int)uVar5);
  if (uVar7 != 0) {
    uVar5 = uVar9 - (uVar9 >> 0x10);
  }
  uVar7 = (uVar10 ^ uVar2) & 0xffff;
  uVar11 = param_2[0x28] * uVar7;
  uVar9 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar7 = (ulong)((1 - param_2[0x28]) - (int)uVar7);
  if (uVar11 != 0) {
    uVar7 = uVar9 - (uVar9 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar1) + uVar7 & 0xffff;
  uVar11 = param_2[0x29] * uVar9;
  uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0x29]) - (int)uVar9);
  if (uVar11 != 0) {
    uVar9 = uVar6 - (uVar6 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar1 = (ulong)param_2[0x2c] + (uVar1 ^ uVar7 + uVar9);
  uVar6 = param_2[0x2a] * uVar10;
  uVar11 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
  uVar2 = (ulong)param_2[0x2b] + (uVar9 ^ uVar2);
  uVar10 = (ulong)((1 - param_2[0x2a]) - (int)uVar10);
  if (uVar6 != 0) {
    uVar10 = uVar11 - (uVar11 >> 0x10);
  }
  uVar5 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  uVar7 = param_2[0x2d] * uVar5;
  uVar11 = (uVar7 & 0xffff) - (uVar7 >> 0x10);
  uVar9 = (uVar10 ^ uVar1) & 0xffff;
  uVar5 = (ulong)((1 - param_2[0x2d]) - (int)uVar5);
  if (uVar7 != 0) {
    uVar5 = uVar11 - (uVar11 >> 0x10);
  }
  uVar11 = param_2[0x2e] * uVar9;
  uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar7 = (ulong)((1 - param_2[0x2e]) - (int)uVar9);
  if (uVar11 != 0) {
    uVar7 = uVar6 - (uVar6 >> 0x10);
  }
  uVar9 = (uVar5 ^ uVar2) + uVar7 & 0xffff;
  uVar11 = param_2[0x2f] * uVar9;
  uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar9 = (ulong)((1 - param_2[0x2f]) - (int)uVar9);
  if (uVar11 != 0) {
    uVar9 = uVar6 - (uVar6 >> 0x10);
  }
  uVar10 = (uVar10 ^ uVar9) & 0xffff;
  uVar11 = param_2[0x30] * uVar10;
  uVar4 = param_2[0x32];
  uVar5 = (uVar5 ^ uVar7 + uVar9) & 0xffff;
  lVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  iVar3 = (1 - param_2[0x30]) - (int)uVar10;
  if (uVar11 != 0) {
    iVar3 = (int)lVar8 - (int)((ulong)lVar8 >> 0x10);
  }
  uVar11 = param_2[0x33] * uVar5;
  uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
  uVar10 = (ulong)((1 - param_2[0x33]) - (int)uVar5);
  if (uVar11 != 0) {
    uVar10 = uVar6 - (uVar6 >> 0x10);
  }
  *param_1 = (ulong)(uint)(iVar3 << 0x10) | (ulong)param_2[0x31] + (uVar2 ^ uVar7 + uVar9) & 0xffff;
  param_1[1] = (ulong)((uVar4 + ((uint)uVar9 ^ (uint)uVar1)) * 0x10000) | uVar10 & 0xffff;
  return;
}

