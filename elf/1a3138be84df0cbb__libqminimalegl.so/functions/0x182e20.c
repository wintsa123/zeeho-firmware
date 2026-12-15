// 功能：功能未能确认；检查 uVar2 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00182e20
// address: 0x182e20
// body: available
// range: 0x182e20-0x182ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00182e20(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong extraout_x8;
  long extraout_x9;
  long extraout_x10;
  undefined8 extraout_x11;
  undefined8 uVar12;
  undefined8 extraout_x12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  int iVar18;
  
  puVar6 = (undefined8 *)*param_1;
  uVar2 = *(uint *)((long)puVar6 + 0x14);
  uVar16 = *(undefined8 *)*puVar6;
  iVar1 = *(int *)((long)puVar6 + 0xc);
  iVar18 = *(int *)(puVar6 + 2);
  iVar5 = 3;
  if ((uVar2 & 2) == 0) {
    iVar5 = 1;
  }
  lVar14 = param_1[5];
  uVar15 = param_1[7];
  if ((uVar2 & 1) == 0) {
    for (; iVar18 != 0; iVar18 = iVar18 + -1) {
      for (lVar17 = 0; uVar15 + lVar17 < uVar15 + (uint)(iVar5 * iVar1); lVar17 = lVar17 + 1) {
        uVar2 = (uint)*(ushort *)(lVar14 + lVar17 * 2) * 0xff;
        uVar7 = (ulong)(uVar2 >> 0xf);
        *(char *)(uVar15 + lVar17) =
             (char)((uint)*(ushort *)(&DAT_0019f664 + uVar7 * 2) +
                    ((uVar2 & 0x7fff) * (uint)(byte)(&DAT_0019f464)[uVar7] >> 0xc) >> 8);
      }
      FUN_00182a34(uVar16,uVar15);
      lVar14 = lVar14 + ((ulong)*(ushort *)(param_1 + 6) & 0xfffe);
    }
  }
  else {
    if ((uVar2 >> 5 & 1) == 0) {
      lVar17 = (long)iVar5;
    }
    else {
      lVar14 = lVar14 + 2;
      uVar15 = uVar15 + 1;
      lVar17 = -1;
    }
    for (; iVar18 != 0; iVar18 = iVar18 + -1) {
      uVar12 = 0xff;
      uVar13 = 0x807f;
      lVar9 = lVar14;
      for (uVar7 = uVar15; uVar7 < uVar15 + (uint)(iVar1 + iVar5 * iVar1);
          uVar7 = uVar7 + extraout_x10) {
        uVar3 = *(ushort *)(lVar9 + lVar17 * 2);
        uVar10 = (ulong)uVar3;
        uVar2 = (int)uVar13 + (uint)uVar3 * (int)uVar12;
        *(char *)(uVar7 + lVar17) = (char)(uVar2 >> 0x10);
        if (((uVar2 >> 0x10 & 0xff) - 1 & 0xff) < 0xfe) {
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = ((uVar3 >> 1) + 0x7f7f8080) / (uint)uVar3;
          }
          uVar11 = (ulong)uVar2;
        }
        else {
          uVar11 = 0;
        }
        lVar8 = 0;
        do {
          uVar4 = FUN_00181e94(*(undefined2 *)(lVar9 + lVar8 * 2),uVar10 & 0xffffffff,
                               uVar11 & 0xffffffff);
          *(undefined1 *)(uVar7 + lVar8) = uVar4;
          lVar8 = lVar8 + 1;
          uVar11 = extraout_x8;
        } while (lVar8 != (ulong)(iVar5 - 1) + 1);
        lVar9 = lVar9 + extraout_x9;
        uVar12 = extraout_x11;
        uVar13 = extraout_x12;
      }
      FUN_00182a34(uVar16,param_1[7]);
      lVar14 = lVar14 + ((ulong)*(ushort *)(param_1 + 6) & 0xfffe);
    }
  }
  return 1;
}

