// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00122990
// address: 0x122990
// body: available
// range: 0x122990-0x122b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122990(long param_1,long *param_2,uint param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  ulong uVar21;
  byte *pbVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  byte *pbVar26;
  
  lVar17 = 0;
  lVar14 = *(long *)(param_1 + 0x278);
  lVar12 = *(long *)(lVar14 + 0x20);
  lVar3 = *(long *)(lVar14 + 0x28);
  lVar2 = *(long *)(lVar14 + 0x30);
  lVar14 = *(long *)(lVar14 + 0x38);
  pbVar19 = *(byte **)(*param_2 + (ulong)(param_3 * 2) * 8);
  puVar20 = (undefined1 *)param_4[1];
  pbVar18 = *(byte **)(*param_2 + (ulong)(param_3 * 2 + 1) * 8);
  lVar13 = *(long *)(param_1 + 0x1b0);
  lVar23 = *(long *)(param_2[1] + (ulong)param_3 * 8);
  lVar24 = *(long *)(param_2[2] + (ulong)param_3 * 8);
  puVar8 = (undefined1 *)*param_4;
  uVar21 = (ulong)(*(uint *)(param_1 + 0x88) >> 1);
  lVar15 = uVar21 * 6;
  puVar1 = puVar8 + lVar15;
  puVar16 = puVar20;
  pbVar22 = pbVar19;
  pbVar26 = pbVar18;
  for (; puVar8 != puVar1; puVar8 = puVar8 + 6) {
    uVar9 = (ulong)*(byte *)(lVar23 + lVar17);
    uVar11 = (ulong)*(byte *)(lVar24 + lVar17);
    lVar17 = lVar17 + 1;
    lVar10 = *(long *)(lVar14 + uVar9 * 8);
    iVar4 = *(int *)(lVar12 + uVar11 * 4);
    lVar25 = *(long *)(lVar2 + uVar11 * 8);
    iVar5 = *(int *)(lVar3 + uVar9 * 4);
    bVar6 = *pbVar22;
    *puVar8 = *(undefined1 *)(lVar13 + (int)(iVar4 + (uint)bVar6));
    iVar7 = (int)((ulong)(lVar10 + lVar25) >> 0x10);
    puVar8[1] = *(undefined1 *)(lVar13 + (int)((uint)bVar6 + iVar7));
    puVar8[2] = *(undefined1 *)(lVar13 + (int)(iVar5 + (uint)bVar6));
    bVar6 = pbVar22[1];
    puVar8[3] = *(undefined1 *)(lVar13 + (int)(iVar4 + (uint)bVar6));
    puVar8[4] = *(undefined1 *)(lVar13 + (int)((uint)bVar6 + iVar7));
    puVar8[5] = *(undefined1 *)(lVar13 + (int)(iVar5 + (uint)bVar6));
    bVar6 = *pbVar26;
    *puVar16 = *(undefined1 *)(lVar13 + (int)(iVar4 + (uint)bVar6));
    puVar16[1] = *(undefined1 *)(lVar13 + (int)((uint)bVar6 + iVar7));
    puVar16[2] = *(undefined1 *)(lVar13 + (int)(iVar5 + (uint)bVar6));
    bVar6 = pbVar26[1];
    puVar16[3] = *(undefined1 *)(lVar13 + (int)(iVar4 + (uint)bVar6));
    puVar16[4] = *(undefined1 *)(lVar13 + (int)((uint)bVar6 + iVar7));
    puVar16[5] = *(undefined1 *)(lVar13 + (int)(iVar5 + (uint)bVar6));
    puVar16 = puVar16 + 6;
    pbVar22 = pbVar22 + 2;
    pbVar26 = pbVar26 + 2;
  }
  if ((*(uint *)(param_1 + 0x88) & 1) != 0) {
    uVar9 = (ulong)*(byte *)(lVar23 + uVar21);
    uVar11 = (ulong)*(byte *)(lVar24 + uVar21);
    lVar17 = *(long *)(lVar14 + uVar9 * 8);
    iVar4 = *(int *)(lVar12 + uVar11 * 4);
    lVar12 = *(long *)(lVar2 + uVar11 * 8);
    iVar5 = *(int *)(lVar3 + uVar9 * 4);
    bVar6 = pbVar19[uVar21 * 2];
    *puVar8 = *(undefined1 *)(lVar13 + (int)(iVar4 + (uint)bVar6));
    iVar7 = (int)((ulong)(lVar17 + lVar12) >> 0x10);
    puVar8[1] = *(undefined1 *)(lVar13 + (int)((uint)bVar6 + iVar7));
    puVar8[2] = *(undefined1 *)(lVar13 + (int)(iVar5 + (uint)bVar6));
    bVar6 = pbVar18[uVar21 * 2];
    puVar20[lVar15] = *(undefined1 *)(lVar13 + (int)(iVar4 + (uint)bVar6));
    puVar20[lVar15 + 1] = *(undefined1 *)(lVar13 + (int)((uint)bVar6 + iVar7));
    puVar20[lVar15 + 2] = *(undefined1 *)(lVar13 + (int)(iVar5 + (uint)bVar6));
  }
  return;
}

