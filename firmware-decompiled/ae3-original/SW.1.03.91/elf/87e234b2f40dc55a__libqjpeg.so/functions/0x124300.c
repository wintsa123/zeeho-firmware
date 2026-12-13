// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00124300
// address: 0x124300
// body: available
// range: 0x124300-0x124467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124300(long param_1,long *param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ushort *puVar16;
  ushort *puVar17;
  byte *pbVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  byte *pbVar22;
  
  lVar20 = (param_3 & 0xffffffff) * 8;
  lVar15 = *(long *)(param_1 + 0x278);
  uVar4 = *(uint *)(param_1 + 0x88);
  puVar16 = (ushort *)*param_4;
  lVar1 = *(long *)(lVar15 + 0x20);
  lVar3 = *(long *)(lVar15 + 0x28);
  lVar2 = *(long *)(lVar15 + 0x30);
  lVar15 = *(long *)(lVar15 + 0x38);
  lVar14 = *(long *)(param_1 + 0x1b0);
  pbVar22 = *(byte **)(*param_2 + lVar20);
  lVar21 = *(long *)(param_2[2] + lVar20);
  lVar20 = *(long *)(param_2[1] + lVar20);
  puVar17 = puVar16;
  pbVar18 = pbVar22;
  for (uVar11 = 0; uVar11 != uVar4 >> 1; uVar11 = uVar11 + 1) {
    uVar12 = (ulong)*(byte *)(lVar20 + uVar11);
    uVar19 = (ulong)*(byte *)(lVar21 + uVar11);
    bVar7 = *pbVar18;
    iVar5 = *(int *)(lVar1 + uVar19 * 4);
    iVar6 = *(int *)(lVar3 + uVar12 * 4);
    bVar10 = pbVar18[1];
    bVar8 = *(byte *)(lVar14 + (int)(iVar5 + (uint)bVar10));
    iVar13 = (int)((ulong)(*(long *)(lVar15 + uVar12 * 8) + *(long *)(lVar2 + uVar19 * 8)) >> 0x10);
    bVar9 = *(byte *)(lVar14 + (int)(iVar6 + (uint)bVar10));
    bVar10 = *(byte *)(lVar14 + (int)((uint)bVar10 + iVar13));
    *puVar17 = (*(byte *)(lVar14 + (int)((uint)bVar7 + iVar13)) & 0xfc) << 3 |
               (*(byte *)(lVar14 + (int)(iVar5 + (uint)bVar7)) & 0xf8) << 8 |
               (ushort)(*(byte *)(lVar14 + (int)(iVar6 + (uint)bVar7)) >> 3);
    puVar17[1] = (bVar8 & 0xf8) << 8 | (ushort)(bVar9 >> 3) | (bVar10 & 0xfc) << 3;
    puVar17 = puVar17 + 2;
    pbVar18 = pbVar18 + 2;
  }
  if ((uVar4 & 1) != 0) {
    uVar19 = (ulong)*(byte *)(lVar21 + uVar11);
    bVar7 = pbVar22[uVar11 * 2];
    uVar12 = (ulong)*(byte *)(lVar20 + uVar11);
    puVar16[uVar11 * 2] =
         (*(byte *)(lVar14 + (int)((uint)bVar7 + *(int *)(lVar1 + uVar19 * 4))) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar14 + (int)((uint)bVar7 + *(int *)(lVar3 + uVar12 * 4))) >> 3) |
         (*(byte *)(lVar14 + (int)((uint)bVar7 +
                                  (int)((ulong)(*(long *)(lVar15 + uVar12 * 8) +
                                               *(long *)(lVar2 + uVar19 * 8)) >> 0x10))) & 0xfc) <<
         3;
  }
  return;
}

