// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001395fc
// address: 0x1395fc
// body: available
// range: 0x1395fc-0x139773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001395fc(ushort *param_1,undefined1 *param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ushort *puVar11;
  int iVar12;
  ulong uVar13;
  
  iVar12 = 0;
  uVar13 = (ulong)*param_3;
  uVar10 = (ulong)param_3[1];
  uVar9 = (ulong)param_3[2];
  uVar7 = (ulong)param_3[3];
  puVar11 = param_1;
  do {
    uVar6 = (uint)uVar7;
    uVar8 = (uint)uVar9;
    uVar1 = (uVar8 & uVar6) + (uint)*puVar11 +
            ((int)uVar13 + ((uint)uVar10 & ((int)(short)uVar7 ^ 0xffffffffU)) & 0xffff) & 0xffff;
    uVar3 = uVar1 >> 0xf;
    uVar1 = uVar1 << 1;
    uVar5 = (uint)(short)((ushort)uVar3 | (ushort)uVar1);
    uVar3 = uVar3 | uVar1 & 0xffff;
    uVar13 = (ulong)uVar3;
    uVar1 = (uVar8 & (uVar5 ^ 0xffffffff)) + (uVar3 & uVar6) +
            ((uint)uVar10 + (uint)puVar11[1] & 0xffff) & 0xffff;
    uVar4 = uVar1 >> 0xe;
    uVar1 = uVar1 << 2;
    uVar2 = uVar4 | uVar1 & 0xffff;
    uVar10 = (ulong)uVar2;
    uVar1 = ((int)(short)uVar7 & ((int)(short)((ushort)uVar4 | (ushort)uVar1) ^ 0xffffffffU)) +
            (uVar3 & uVar2) + (uVar8 + puVar11[2] & 0xffff) & 0xffff;
    uVar8 = uVar1 >> 0xd;
    uVar1 = uVar1 << 3;
    uVar4 = uVar8 | uVar1 & 0xffff;
    uVar9 = (ulong)uVar4;
    uVar1 = (uVar5 & ((int)(short)((ushort)uVar8 | (ushort)uVar1) ^ 0xffffffffU)) + (uVar2 & uVar4)
            + (uVar6 + puVar11[3] & 0xffff);
    uVar1 = (uVar1 & 0xffff) >> 0xb | (uVar1 & 0x7ff) << 5;
    uVar7 = (ulong)uVar1;
    if (iVar12 == 4 || iVar12 == 10) {
      uVar13 = (ulong)(uVar3 + param_1[uVar7 & 0x3f] & 0xffff);
      uVar10 = (ulong)(uVar2 + param_1[uVar13 & 0x3f] & 0xffff);
      uVar9 = (ulong)(uVar4 + param_1[uVar10 & 0x3f] & 0xffff);
      uVar7 = (ulong)(uVar1 + param_1[uVar9 & 0x3f] & 0xffff);
    }
    iVar12 = iVar12 + 1;
    puVar11 = puVar11 + 4;
  } while (iVar12 != 0x10);
  *param_2 = (char)uVar13;
  param_2[1] = (char)(uVar13 >> 8);
  param_2[2] = (char)uVar10;
  param_2[3] = (char)(uVar10 >> 8);
  param_2[4] = (char)uVar9;
  param_2[5] = (char)(uVar9 >> 8);
  param_2[6] = (char)uVar7;
  param_2[7] = (char)(uVar7 >> 8);
  return;
}

