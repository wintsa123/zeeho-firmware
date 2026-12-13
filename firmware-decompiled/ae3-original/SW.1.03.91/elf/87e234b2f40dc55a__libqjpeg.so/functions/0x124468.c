// 功能：功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00124468
// address: 0x124468
// body: available
// range: 0x124468-0x12462f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124468(long param_1,long *param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  ushort *puVar22;
  ushort *puVar23;
  ulong uVar24;
  byte *pbVar25;
  long lVar26;
  long lVar27;
  byte *pbVar28;
  
  lVar27 = (param_3 & 0xffffffff) * 8;
  puVar22 = (ushort *)*param_4;
  lVar18 = *(long *)(param_1 + 0x278);
  uVar6 = *(uint *)(param_1 + 0x88);
  lVar20 = *(long *)(param_1 + 0x1b0);
  lVar3 = *(long *)(lVar18 + 0x20);
  lVar5 = *(long *)(lVar18 + 0x28);
  lVar4 = *(long *)(lVar18 + 0x30);
  lVar18 = *(long *)(lVar18 + 0x38);
  uVar19 = *(ulong *)(&DAT_0012fb00 + ((ulong)*(uint *)(param_1 + 0xa8) & 3) * 8);
  pbVar28 = *(byte **)(*param_2 + lVar27);
  lVar26 = *(long *)(param_2[1] + lVar27);
  lVar27 = *(long *)(param_2[2] + lVar27);
  puVar23 = puVar22;
  pbVar25 = pbVar28;
  for (uVar16 = 0; uVar16 != uVar6 >> 1; uVar16 = uVar16 + 1) {
    uVar24 = (ulong)*(byte *)(lVar26 + uVar16);
    uVar15 = (ulong)*(byte *)(lVar27 + uVar16);
    lVar2 = lVar20 + (uVar19 & 0xff);
    bVar9 = *pbVar25;
    iVar7 = *(int *)(lVar3 + uVar15 * 4);
    iVar8 = *(int *)(lVar5 + uVar24 * 4);
    uVar13 = (uint)uVar19 >> 8;
    uVar17 = uVar19 >> 1;
    uVar14 = (uint)uVar19 << 0x18 | uVar13;
    iVar21 = (int)((ulong)(*(long *)(lVar18 + uVar24 * 8) + *(long *)(lVar4 + uVar15 * 8)) >> 0x10);
    bVar12 = pbVar25[1];
    lVar1 = lVar20 + (uVar19 >> 8 & 0xff);
    uVar19 = (ulong)(uVar13 << 0x18 | uVar14 >> 8);
    bVar10 = *(byte *)(lVar20 + ((ulong)(uVar14 >> 1) & 0x7f) + (long)(int)((uint)bVar12 + iVar21));
    bVar11 = *(byte *)(lVar1 + (int)(iVar7 + (uint)bVar12));
    bVar12 = *(byte *)(lVar1 + (int)(iVar8 + (uint)bVar12));
    *puVar23 = (*(byte *)(lVar20 + (uVar17 & 0x7f) + (long)(int)((uint)bVar9 + iVar21)) & 0xfc) << 3
               | (*(byte *)(lVar2 + (int)(iVar7 + (uint)bVar9)) & 0xf8) << 8 |
                 (ushort)(*(byte *)(lVar2 + (int)(iVar8 + (uint)bVar9)) >> 3);
    puVar23[1] = (bVar11 & 0xf8) << 8 | (ushort)(bVar12 >> 3) | (bVar10 & 0xfc) << 3;
    puVar23 = puVar23 + 2;
    pbVar25 = pbVar25 + 2;
  }
  if ((uVar6 & 1) != 0) {
    uVar24 = (ulong)*(byte *)(lVar27 + uVar16);
    lVar27 = lVar20 + (uVar19 & 0xff);
    bVar9 = pbVar28[uVar16 * 2];
    uVar17 = (ulong)*(byte *)(lVar26 + uVar16);
    puVar22[uVar16 * 2] =
         (*(byte *)(lVar27 + (int)((uint)bVar9 + *(int *)(lVar3 + uVar24 * 4))) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar27 + (int)((uint)bVar9 + *(int *)(lVar5 + uVar17 * 4))) >> 3) |
         (*(byte *)(lVar20 + (int)((uint)bVar9 +
                                  (int)((ulong)(*(long *)(lVar18 + uVar17 * 8) +
                                               *(long *)(lVar4 + uVar24 * 8)) >> 0x10)) +
                   (uVar19 >> 1 & 0x7f)) & 0xfc) << 3;
  }
  return;
}

