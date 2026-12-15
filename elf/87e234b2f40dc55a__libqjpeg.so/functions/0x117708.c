// 功能：功能未能确认；函数体调用了 FUN_001173fc。
// rea decompile_all
// name: FUN_00117708
// address: 0x117708
// body: available
// range: 0x117708-0x117903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117708(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long extraout_x8;
  long extraout_x9;
  int extraout_w10;
  long extraout_x11;
  byte *pbVar10;
  long *extraout_x12;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  
  FUN_001173fc(param_2,param_3 + -8,*(int *)(param_1 + 0x160) + 2,*(undefined4 *)(param_1 + 0x30),
               *(int *)(param_2 + 0x1c) << 4);
  iVar1 = *(int *)(extraout_x11 + 0x134) * -0x50 + 0x4000;
  lVar7 = (long)(*(int *)(extraout_x11 + 0x134) << 4);
  plVar8 = extraout_x12;
  for (lVar9 = 0; (int)lVar9 < *(int *)(extraout_x8 + 0xc); lVar9 = lVar9 + 1) {
    pbVar3 = (byte *)plVar8[-1];
    pbVar5 = (byte *)*plVar8;
    pbVar4 = (byte *)plVar8[1];
    pbVar6 = (byte *)plVar8[2];
    puVar15 = *(undefined1 **)(extraout_x9 + lVar9 * 8);
    pbVar11 = pbVar5 + 2;
    pbVar10 = pbVar4 + 2;
    pbVar13 = pbVar3 + 2;
    pbVar12 = pbVar6 + 2;
    *puVar15 = (char)((ulong)(((long)(int)((uint)*pbVar13 + (uint)*pbVar3 + (uint)*pbVar6 +
                                          (uint)*pbVar12) +
                              (long)(int)((uint)pbVar3[1] + (uint)*pbVar3 + (uint)*pbVar6 +
                                          (uint)pbVar6[1] + (uint)*pbVar5 + (uint)*pbVar11 +
                                          (uint)*pbVar4 + (uint)*pbVar10) * 2) * lVar7 +
                              (long)iVar1 *
                              (long)(int)((uint)pbVar5[1] + (uint)*pbVar5 + (uint)*pbVar4 +
                                         (uint)pbVar4[1]) + 0x8000) >> 0x10);
    puVar16 = puVar15 + 1;
    while( true ) {
      iVar2 = (uint)*pbVar13 + (uint)pbVar13[1] + (uint)*pbVar12 + (uint)pbVar12[1] +
              (uint)pbVar11[-1];
      pbVar3 = pbVar10 + -1;
      pbVar4 = pbVar13 + -1;
      pbVar5 = pbVar12 + -1;
      lVar14 = (long)(int)((uint)*pbVar11 + (uint)pbVar11[1] + (uint)*pbVar10 + (uint)pbVar10[1]) *
               (long)iVar1;
      if (puVar16 == puVar15 + (ulong)(extraout_w10 - 2) + 1) break;
      pbVar11 = pbVar11 + 2;
      pbVar10 = pbVar10 + 2;
      pbVar12 = pbVar12 + 2;
      pbVar13 = pbVar13 + 2;
      *puVar16 = (char)((ulong)(lVar14 + ((long)(int)((uint)*pbVar13 + (uint)*pbVar4 + (uint)*pbVar5
                                                     + (uint)*pbVar12) +
                                         (long)(int)((uint)*pbVar11 + iVar2 + (uint)*pbVar3 +
                                                    (uint)*pbVar10) * 2) * lVar7 + 0x8000) >> 0x10);
      puVar16 = puVar16 + 1;
    }
    plVar8 = plVar8 + 2;
    (puVar15 + 1)[extraout_w10 - 2] =
         (char)((ulong)(lVar14 + ((long)(int)((uint)pbVar13[1] + (uint)*pbVar4 + (uint)*pbVar5 +
                                             (uint)pbVar12[1]) +
                                 (long)(int)((uint)pbVar11[1] + iVar2 + (uint)*pbVar3 +
                                            (uint)pbVar10[1]) * 2) * lVar7 + 0x8000) >> 0x10);
  }
  return;
}

