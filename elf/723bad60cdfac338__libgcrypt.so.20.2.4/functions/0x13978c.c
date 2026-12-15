// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0013978c
// address: 0x13978c
// body: available
// range: 0x13978c-0x13990b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013978c(long param_1,undefined1 *param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ushort *puVar11;
  int iVar12;
  
  puVar11 = (ushort *)(param_1 + 0x78);
  iVar12 = 0xf;
  uVar10 = (ulong)*param_3;
  uVar8 = (ulong)param_3[1];
  uVar6 = (ulong)param_3[2];
  uVar4 = (ulong)param_3[3];
  do {
    uVar9 = (uint)uVar10;
    uVar5 = (uint)uVar6;
    uVar7 = (uint)uVar8;
    uVar2 = ((int)(short)((ushort)((uint)uVar4 << 0xb) | (ushort)((uint)uVar4 >> 5)) -
             ((int)(short)uVar10 & (uVar5 ^ 0xffffffff)) & 0xffff) -
            ((uVar7 & uVar5) + (uint)puVar11[3]);
    uVar1 = uVar2 & 0xffff;
    uVar4 = (ulong)uVar1;
    uVar3 = (uint)(short)uVar2;
    uVar2 = ((int)(short)((ushort)(uVar5 << 0xd) | (ushort)(uVar5 >> 3)) -
             (uVar3 & (uVar7 ^ 0xffffffff)) & 0xffff) - ((uVar9 & uVar7) + (uint)puVar11[2]) &
            0xffff;
    uVar6 = (ulong)uVar2;
    uVar5 = (((int)(short)((ushort)(uVar7 << 0xe) | (ushort)(uVar7 >> 2)) - (uint)puVar11[1]) -
             (uVar1 & uVar9) & 0xffff) - (uVar2 & ((int)(short)uVar10 ^ 0xffffffffU)) & 0xffff;
    uVar8 = (ulong)uVar5;
    uVar3 = (((int)(short)((ushort)(uVar9 << 0xf) | (ushort)(uVar9 >> 1)) - (uint)*puVar11) -
             (uVar1 & uVar2) & 0xffff) - (uVar5 & (uVar3 ^ 0xffffffff)) & 0xffff;
    uVar10 = (ulong)uVar3;
    if (iVar12 == 5 || iVar12 == 0xb) {
      uVar4 = (ulong)(uVar1 - *(ushort *)(param_1 + (uVar6 & 0x3f) * 2) & 0xffff);
      uVar6 = (ulong)(uVar2 - *(ushort *)(param_1 + (uVar8 & 0x3f) * 2) & 0xffff);
      uVar8 = (ulong)(uVar5 - *(ushort *)(param_1 + (uVar10 & 0x3f) * 2) & 0xffff);
      uVar10 = (ulong)(uVar3 - *(ushort *)(param_1 + (uVar4 & 0x3f) * 2) & 0xffff);
    }
    iVar12 = iVar12 + -1;
    puVar11 = puVar11 + -4;
  } while (iVar12 != -1);
  *param_2 = (char)uVar10;
  param_2[1] = (char)(uVar10 >> 8);
  param_2[2] = (char)uVar8;
  param_2[3] = (char)(uVar8 >> 8);
  param_2[4] = (char)uVar6;
  param_2[5] = (char)(uVar6 >> 8);
  param_2[6] = (char)uVar4;
  param_2[7] = (char)(uVar4 >> 8);
  return;
}

