// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001c140c
// address: 0x1c140c
// body: available
// range: 0x1c140c-0x1c1697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c140c(long param_1,long param_2,long param_3,long param_4,uint *param_5)

{
  long lVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(int *)(param_1 + 0xdc34) == 0) {
    pfVar3 = (float *)(&UNK_0021cb50 + (long)(*(int *)(param_1 + 0xd8c4) + -1) * 8);
  }
  else {
    pfVar3 = (float *)(&DAT_0021cb40 + (long)(*(int *)(param_1 + 0xd8c4) + -1) * 8);
  }
  fVar11 = 0.0;
  fVar10 = 0.0;
  for (iVar2 = 0; iVar2 < 0x41; iVar2 = iVar2 + 1) {
    lVar4 = (long)iVar2;
    lVar1 = param_1 + (lVar4 + 0x351c) * 4;
    fVar7 = *(float *)(param_3 + (long)iVar2 * 4);
    fVar6 = *(float *)(param_3 + 0x104 + (long)iVar2 * 4);
    fVar9 = *pfVar3 * *(float *)(lVar1 + 4) + pfVar3[1] * (fVar7 * fVar7 + fVar6 * fVar6);
    *(float *)(lVar1 + 4) = fVar9;
    lVar1 = param_1 + (lVar4 + 0x355c) * 4;
    fVar7 = *(float *)(param_2 + (long)iVar2 * 4);
    fVar6 = *(float *)(param_2 + 0x104 + (long)iVar2 * 4);
    fVar8 = *pfVar3 * *(float *)(lVar1 + 8) + pfVar3[1] * (fVar7 * fVar7 + fVar6 * fVar6);
    *(float *)(lVar1 + 8) = fVar8;
    fVar6 = *(float *)(param_4 + (long)iVar2 * 4);
    fVar7 = *(float *)(param_4 + 0x104 + (long)iVar2 * 4);
    fVar7 = fVar6 * fVar6 + fVar7 * fVar7;
    if (fVar7 <= 15.0) {
      fVar7 = 15.0;
    }
    lVar5 = (long)iVar2;
    *(float *)(param_1 + (lVar5 + 0x34dc) * 4) =
         *pfVar3 * *(float *)(param_1 + (lVar4 + 0x34dc) * 4) + pfVar3[1] * fVar7;
    lVar4 = (lVar5 + 0x11cc) * 8;
    lVar1 = param_3 + 0x104;
    *(float *)(param_1 + lVar4) =
         *pfVar3 * *(float *)(param_1 + lVar4) +
         pfVar3[1] *
         (*(float *)(param_3 + (long)iVar2 * 4) * *(float *)(param_2 + (long)iVar2 * 4) +
         *(float *)(lVar1 + (long)iVar2 * 4) * *(float *)(param_2 + 0x104 + (long)iVar2 * 4));
    lVar4 = param_1 + lVar5 * 8;
    *(float *)(lVar4 + 0x8e64) =
         *pfVar3 * *(float *)(lVar4 + 0x8e64) +
         pfVar3[1] *
         (*(float *)(param_3 + (long)iVar2 * 4) * *(float *)(param_2 + 0x104 + (long)iVar2 * 4) -
         *(float *)(lVar1 + (long)iVar2 * 4) * *(float *)(param_2 + (long)iVar2 * 4));
    lVar5 = param_1 + (lVar5 + 0x120c) * 8;
    *(float *)(lVar5 + 8) =
         *pfVar3 * *(float *)(lVar5 + 8) +
         pfVar3[1] *
         (*(float *)(param_3 + (long)iVar2 * 4) * *(float *)(param_4 + (long)iVar2 * 4) +
         *(float *)(lVar1 + (long)iVar2 * 4) * *(float *)(param_4 + 0x104 + (long)iVar2 * 4));
    *(float *)(lVar4 + 0x906c) =
         *pfVar3 * *(float *)(lVar4 + 0x906c) +
         pfVar3[1] *
         (*(float *)(param_3 + (long)iVar2 * 4) * *(float *)(param_4 + 0x104 + (long)iVar2 * 4) -
         *(float *)(lVar1 + (long)iVar2 * 4) * *(float *)(param_4 + (long)iVar2 * 4));
    fVar10 = fVar10 + fVar9;
    fVar11 = fVar11 + fVar8;
  }
  if (*(short *)(param_1 + 0xd8a8) == 0) {
    fVar7 = 1.0;
  }
  else {
    fVar7 = 1.05;
  }
  *(ushort *)(param_1 + 0xd8a8) = (ushort)(fVar10 < fVar7 * fVar11);
  *param_5 = (uint)(fVar10 * 19.95 < fVar11);
  return;
}

