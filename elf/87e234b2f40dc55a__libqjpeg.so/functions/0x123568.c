// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00123568
// address: 0x123568
// body: available
// range: 0x123568-0x1237a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123568(long param_1,long *param_2,uint param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  
  lVar17 = *(long *)(param_1 + 0x278);
  uVar5 = *(uint *)(param_1 + 0x88);
  lVar1 = *(long *)(lVar17 + 0x20);
  lVar3 = *(long *)(lVar17 + 0x28);
  lVar2 = *(long *)(lVar17 + 0x30);
  lVar4 = *(long *)(lVar17 + 0x38);
  lVar23 = *(long *)(*param_2 + (ulong)(param_3 * 2) * 8);
  lVar22 = *param_4;
  lVar21 = *(long *)(*param_2 + (ulong)(param_3 * 2 + 1) * 8);
  lVar18 = 2;
  lVar20 = param_4[1];
  uVar15 = (ulong)(uVar5 >> 1);
  lVar16 = *(long *)(param_1 + 0x1b0);
  lVar24 = *(long *)(param_2[1] + (ulong)param_3 * 8);
  lVar25 = *(long *)(param_2[2] + (ulong)param_3 * 8);
  lVar17 = 0;
  for (lVar13 = 0; lVar13 != uVar15 * 2; lVar13 = lVar13 + 2) {
    uVar14 = (ulong)*(byte *)(lVar24 + lVar17);
    uVar19 = (ulong)*(byte *)(lVar25 + lVar17);
    lVar17 = lVar17 + 1;
    bVar9 = *(byte *)(lVar23 + lVar13);
    iVar6 = *(int *)(lVar3 + uVar14 * 4);
    iVar7 = *(int *)(lVar1 + uVar19 * 4);
    bVar8 = *(byte *)(lVar23 + lVar13 + 1);
    bVar10 = *(byte *)(lVar16 + (int)(iVar7 + (uint)bVar8));
    iVar12 = (int)((ulong)(*(long *)(lVar4 + uVar14 * 8) + *(long *)(lVar2 + uVar19 * 8)) >> 0x10);
    bVar11 = *(byte *)(lVar16 + (int)(iVar6 + (uint)bVar8));
    bVar8 = *(byte *)(lVar16 + (int)((uint)bVar8 + iVar12));
    *(ushort *)(lVar22 + lVar13 * 2) =
         (*(byte *)(lVar16 + (int)((uint)bVar9 + iVar12)) & 0xfc) << 3 |
         (*(byte *)(lVar16 + (int)(iVar7 + (uint)bVar9)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar16 + (int)(iVar6 + (uint)bVar9)) >> 3);
    *(ushort *)(lVar22 + lVar18) =
         (bVar10 & 0xf8) << 8 | (ushort)(bVar11 >> 3) | (bVar8 & 0xfc) << 3;
    bVar9 = *(byte *)(lVar21 + lVar13);
    bVar8 = *(byte *)(lVar21 + lVar13 + 1);
    bVar10 = *(byte *)(lVar16 + (int)(iVar7 + (uint)bVar8));
    bVar11 = *(byte *)(lVar16 + (int)(iVar6 + (uint)bVar8));
    bVar8 = *(byte *)(lVar16 + (int)((uint)bVar8 + iVar12));
    *(ushort *)(lVar20 + lVar13 * 2) =
         (*(byte *)(lVar16 + (int)((uint)bVar9 + iVar12)) & 0xfc) << 3 |
         (*(byte *)(lVar16 + (int)(iVar7 + (uint)bVar9)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar16 + (int)(iVar6 + (uint)bVar9)) >> 3);
    *(ushort *)(lVar20 + lVar18) =
         (bVar10 & 0xf8) << 8 | (ushort)(bVar11 >> 3) | (bVar8 & 0xfc) << 3;
    lVar18 = lVar18 + 4;
  }
  if ((uVar5 & 1) != 0) {
    uVar14 = (ulong)*(byte *)(lVar24 + uVar15);
    uVar19 = (ulong)*(byte *)(lVar25 + uVar15);
    iVar6 = *(int *)(lVar1 + uVar19 * 4);
    bVar8 = *(byte *)(lVar23 + lVar13);
    iVar7 = *(int *)(lVar3 + uVar14 * 4);
    iVar12 = (int)((ulong)(*(long *)(lVar4 + uVar14 * 8) + *(long *)(lVar2 + uVar19 * 8)) >> 0x10);
    *(ushort *)(lVar22 + uVar15 * 4) =
         (*(byte *)(lVar16 + (int)(iVar6 + (uint)bVar8)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar16 + (int)(iVar7 + (uint)bVar8)) >> 3) |
         (*(byte *)(lVar16 + (int)((uint)bVar8 + iVar12)) & 0xfc) << 3;
    bVar8 = *(byte *)(lVar21 + lVar13);
    *(ushort *)(lVar20 + uVar15 * 4) =
         (*(byte *)(lVar16 + (int)(iVar6 + (uint)bVar8)) & 0xf8) << 8 |
         (ushort)(*(byte *)(lVar16 + (int)(iVar7 + (uint)bVar8)) >> 3) |
         (*(byte *)(lVar16 + (int)((uint)bVar8 + iVar12)) & 0xfc) << 3;
  }
  return;
}

