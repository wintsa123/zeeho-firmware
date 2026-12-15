// 功能：功能未能确认；检查 uVar9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001237a4
// address: 0x1237a4
// body: available
// range: 0x1237a4-0x123a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001237a4(long param_1,long *param_2,uint param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  
  lVar22 = *(long *)(param_1 + 0x278);
  lVar27 = 2;
  lVar26 = 0;
  lVar3 = *(long *)(lVar22 + 0x20);
  lVar6 = *(long *)(lVar22 + 0x28);
  lVar4 = *(long *)(lVar22 + 0x30);
  lVar7 = *(long *)(lVar22 + 0x38);
  uVar9 = *(uint *)(param_1 + 0x88);
  uVar23 = *(ulong *)(&DAT_0012fb00 + ((ulong)*(uint *)(param_1 + 0xa8) & 3) * 8);
  lVar25 = *(long *)(param_1 + 0x1b0);
  uVar24 = *(ulong *)(&DAT_0012fb00 + ((ulong)(*(uint *)(param_1 + 0xa8) + 1) & 3) * 8);
  uVar30 = (ulong)(uVar9 >> 1);
  lVar29 = *(long *)(*param_2 + (ulong)(param_3 * 2) * 8);
  lVar28 = *(long *)(*param_2 + (ulong)(param_3 * 2 + 1) * 8);
  lVar5 = *param_4;
  lVar8 = param_4[1];
  lVar31 = *(long *)(param_2[1] + (ulong)param_3 * 8);
  lVar32 = *(long *)(param_2[2] + (ulong)param_3 * 8);
  lVar22 = 0;
  while( true ) {
    if (lVar22 == uVar30 << 1) break;
    uVar20 = (ulong)*(byte *)(lVar31 + lVar26);
    uVar21 = (ulong)*(byte *)(lVar32 + lVar26);
    bVar13 = *(byte *)(lVar29 + lVar22);
    lVar2 = lVar25 + (uVar23 & 0xff);
    lVar26 = lVar26 + 1;
    iVar10 = *(int *)(lVar3 + uVar21 * 4);
    iVar11 = *(int *)(lVar6 + uVar20 * 4);
    uVar16 = (uint)uVar23 >> 8;
    uVar19 = uVar23 >> 1;
    uVar17 = (uint)uVar23 << 0x18 | uVar16;
    iVar18 = (int)((ulong)(*(long *)(lVar7 + uVar20 * 8) + *(long *)(lVar4 + uVar21 * 8)) >> 0x10);
    lVar1 = lVar25 + (uVar23 >> 8 & 0xff);
    bVar12 = *(byte *)(lVar29 + lVar22 + 1);
    uVar23 = (ulong)(uVar16 << 0x18 | uVar17 >> 8);
    bVar14 = *(byte *)(lVar1 + (int)(iVar10 + (uint)bVar12));
    bVar15 = *(byte *)(lVar25 + ((ulong)(uVar17 >> 1) & 0x7f) + (long)(int)((uint)bVar12 + iVar18));
    bVar12 = *(byte *)(lVar1 + (int)(iVar11 + (uint)bVar12));
    *(ushort *)(lVar5 + lVar22 * 2) =
         (*(byte *)(lVar25 + (uVar19 & 0x7f) + (long)(int)((uint)bVar13 + iVar18)) & 0xfc) << 3 |
         (*(byte *)(lVar2 + (int)(iVar10 + (uint)bVar13)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar2 + (int)(iVar11 + (uint)bVar13)) >> 3);
    uVar16 = (uint)uVar24 >> 8;
    uVar19 = uVar24 >> 1;
    *(ushort *)(lVar5 + lVar27) =
         (bVar14 & 0xf8) << 8 | (ushort)(bVar12 >> 3) | (bVar15 & 0xfc) << 3;
    uVar17 = (uint)uVar24 << 0x18 | uVar16;
    bVar13 = *(byte *)(lVar28 + lVar22);
    lVar2 = lVar25 + (uVar24 & 0xff);
    lVar1 = lVar25 + (uVar24 >> 8 & 0xff);
    bVar12 = *(byte *)(lVar28 + lVar22 + 1);
    uVar24 = (ulong)(uVar16 << 0x18 | uVar17 >> 8);
    bVar14 = *(byte *)(lVar1 + (int)(iVar10 + (uint)bVar12));
    bVar15 = *(byte *)(lVar25 + ((ulong)(uVar17 >> 1) & 0x7f) + (long)(int)((uint)bVar12 + iVar18));
    bVar12 = *(byte *)(lVar1 + (int)(iVar11 + (uint)bVar12));
    *(ushort *)(lVar8 + lVar22 * 2) =
         (*(byte *)(lVar25 + (uVar19 & 0x7f) + (long)(int)((uint)bVar13 + iVar18)) & 0xfc) << 3 |
         (*(byte *)(lVar2 + (int)(iVar10 + (uint)bVar13)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar2 + (int)(iVar11 + (uint)bVar13)) >> 3);
    lVar22 = lVar22 + 2;
    *(ushort *)(lVar8 + lVar27) =
         (bVar14 & 0xf8) << 8 | (ushort)(bVar12 >> 3) | (bVar15 & 0xfc) << 3;
    lVar27 = lVar27 + 4;
  }
  if ((uVar9 & 1) != 0) {
    uVar19 = (ulong)*(byte *)(lVar31 + uVar30);
    lVar26 = lVar25 + (uVar23 & 0xff);
    uVar20 = (ulong)*(byte *)(lVar32 + uVar30);
    iVar10 = *(int *)(lVar3 + uVar20 * 4);
    iVar11 = *(int *)(lVar6 + uVar19 * 4);
    bVar12 = *(byte *)(lVar29 + lVar22);
    iVar18 = (int)((ulong)(*(long *)(lVar7 + uVar19 * 8) + *(long *)(lVar4 + uVar20 * 8)) >> 0x10);
    lVar27 = lVar25 + (uVar24 & 0xff);
    *(ushort *)(lVar5 + uVar30 * 4) =
         (*(byte *)(lVar26 + (int)(iVar10 + (uint)bVar12)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar26 + (int)(iVar11 + (uint)bVar12)) >> 3) |
         (*(byte *)(lVar25 + (uVar23 >> 1 & 0x7f) + (long)(int)((uint)bVar12 + iVar18)) & 0xfc) << 3
    ;
    bVar12 = *(byte *)(lVar28 + lVar22);
    *(ushort *)(lVar8 + uVar30 * 4) =
         (*(byte *)(lVar27 + (int)(iVar10 + (uint)bVar12)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar27 + (int)(iVar11 + (uint)bVar12)) >> 3) |
         (*(byte *)(lVar25 + (uVar24 >> 1 & 0x7f) + (long)(int)((uint)bVar12 + iVar18)) & 0xfc) << 3
    ;
  }
  return;
}

