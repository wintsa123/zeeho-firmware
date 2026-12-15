// 功能：功能未能确认。
// rea decompile_all
// name: _nettle_poly1305_block
// address: 0x117820
// body: available
// range: 0x117820-0x117953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_poly1305_block(uint *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  
  uVar1 = ((uint)*param_2 & 0x3ffffff) + param_1[10];
  uVar2 = ((uint)(*(ulong *)((long)param_2 + 4) >> 0x14) & 0x3ffffff) + param_1[0xc];
  uVar3 = ((uint)(*param_2 >> 0x1a) & 0x3ffffff) + param_1[0xb];
  uVar4 = ((uint)((ulong)(param_3 << 0x20) >> 8) | *(uint *)((long)param_2 + 0xc) >> 8) + param_1[9]
  ;
  uVar10 = param_1[7];
  uVar5 = ((uint)(param_2[1] >> 0xe) & 0x3ffffff) + param_1[0xd];
  uVar11 = param_1[8];
  uVar7 = *param_1;
  uVar9 = param_1[1];
  uVar12 = (ulong)uVar4 * (ulong)param_1[5] + (ulong)uVar3 * (ulong)uVar11 +
           (ulong)uVar2 * (ulong)uVar10 + (ulong)uVar5 * (ulong)param_1[6] +
           (ulong)uVar1 * (ulong)uVar7;
  uVar8 = param_1[2];
  uVar6 = (ulong)param_1[6] * (ulong)uVar4 + (ulong)uVar7 * (ulong)uVar3 +
          (ulong)uVar11 * (ulong)uVar2 + (ulong)uVar5 * (ulong)uVar10 +
          (uVar12 >> 0x1a) + (ulong)uVar1 * (ulong)uVar9;
  param_1[0xb] = (uint)uVar6 & 0x3ffffff;
  uVar6 = (ulong)uVar10 * (ulong)uVar4 + (ulong)uVar3 * (ulong)uVar9 +
          (ulong)uVar7 * (ulong)uVar2 + (ulong)uVar11 * (ulong)uVar5 +
          (uVar6 >> 0x1a & 0xffffffff) + (ulong)uVar1 * (ulong)uVar8;
  param_1[0xc] = (uint)uVar6 & 0x3ffffff;
  uVar6 = (ulong)uVar11 * (ulong)uVar4 + (ulong)uVar3 * (ulong)uVar8 +
          (ulong)uVar2 * (ulong)uVar9 + (ulong)uVar7 * (ulong)uVar5 +
          (uVar6 >> 0x1a & 0xffffffff) + (ulong)uVar1 * (ulong)param_1[3];
  param_1[0xd] = (uint)uVar6 & 0x3ffffff;
  uVar6 = (ulong)uVar7 * (ulong)uVar4 + (ulong)uVar3 * (ulong)param_1[3] +
          (ulong)uVar2 * (ulong)uVar8 + (ulong)uVar5 * (ulong)uVar9 +
          (uVar6 >> 0x1a & 0xffffffff) + (ulong)uVar1 * (ulong)param_1[4];
  param_1[9] = (uint)uVar6 & 0x3ffffff;
  param_1[10] = (int)(uVar6 >> 0x1a) * 5 + ((uint)uVar12 & 0x3ffffff);
  return;
}

