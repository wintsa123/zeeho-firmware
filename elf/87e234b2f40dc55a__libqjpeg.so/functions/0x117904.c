// 功能：功能未能确认；函数体调用了 FUN_001173fc。
// rea decompile_all
// name: FUN_00117904
// address: 0x117904
// body: available
// range: 0x117904-0x117a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117904(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long extraout_x8;
  long extraout_x9;
  long extraout_x10;
  long lVar13;
  int extraout_w11;
  long *extraout_x12;
  undefined1 *puVar14;
  byte *pbVar15;
  long lVar16;
  
  FUN_001173fc(param_2,param_3 + -8,*(int *)(param_1 + 0x160) + 2,*(undefined4 *)(param_1 + 0x30),
               *(int *)(param_2 + 0x1c) << 3);
  lVar12 = (0x80 - (long)*(int *)(extraout_x10 + 0x134)) * 0x200;
  lVar9 = (long)(*(int *)(extraout_x10 + 0x134) << 6);
  plVar8 = extraout_x12;
  for (lVar13 = 0; (int)lVar13 < *(int *)(extraout_x8 + 0xc); lVar13 = lVar13 + 1) {
    pbVar4 = (byte *)plVar8[-1];
    pbVar5 = (byte *)*plVar8;
    pbVar15 = (byte *)plVar8[1];
    puVar14 = *(undefined1 **)(extraout_x9 + lVar13 * 8);
    bVar6 = *pbVar5;
    iVar7 = (uint)*pbVar4 + (uint)*pbVar15 + (uint)bVar6;
    iVar11 = (uint)pbVar4[1] + (uint)pbVar15[1] + (uint)pbVar5[1];
    *puVar14 = (char)((((long)iVar7 * 2 - (ulong)bVar6) + (long)iVar11) * lVar9 +
                      lVar12 * (ulong)bVar6 + 0x8000 >> 0x10);
    lVar10 = 0;
    while( true ) {
      lVar2 = lVar10 + 1;
      lVar1 = ((long)iVar11 - (ulong)pbVar5[lVar10 + 1]) + (long)iVar7;
      lVar16 = lVar12 * (ulong)pbVar5[lVar10 + 1];
      if ((ulong)(extraout_w11 - 2) + 1 == lVar2) break;
      iVar3 = (uint)pbVar4[lVar10 + 2] + (uint)pbVar15[lVar10 + 2] + (uint)pbVar5[lVar10 + 2];
      puVar14[lVar2] = (char)((ulong)(lVar16 + (lVar1 + iVar3) * lVar9 + 0x8000) >> 0x10);
      lVar10 = lVar2;
      iVar7 = iVar11;
      iVar11 = iVar3;
    }
    plVar8 = plVar8 + 1;
    puVar14[(ulong)(extraout_w11 - 2) + 1] =
         (char)((ulong)(lVar16 + (iVar11 + lVar1) * lVar9 + 0x8000) >> 0x10);
  }
  return;
}

