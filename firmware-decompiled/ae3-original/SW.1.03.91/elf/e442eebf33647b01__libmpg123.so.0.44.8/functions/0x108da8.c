// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00108da8
// address: 0x108da8
// body: available
// range: 0x108da8-0x10927f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108da8(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 uStack0000000000000000;
  float local_100 [64];
  
  puVar2 = PTR_DAT_00136710;
  lVar5 = 0;
  do {
    *(float *)((long)local_100 + lVar5) =
         *(float *)((param_3 - lVar5) + 0x7c) + *(float *)(param_3 + lVar5);
    lVar5 = lVar5 + 4;
  } while (lVar5 != 0x40);
  lVar5 = 0x40;
  lVar9 = 0x3c;
  do {
    bVar4 = lVar9 != 0;
    *(float *)((long)local_100 + lVar5) =
         (*(float *)(param_3 + lVar9) - *(float *)(param_3 + lVar5)) * *(float *)(puVar2 + lVar9);
    puVar3 = PTR_DAT_00136718;
    lVar5 = lVar5 + 4;
    lVar9 = lVar9 + -4;
  } while (bVar4);
  lVar5 = 0;
  do {
    lVar9 = lVar5 + 4;
    *(float *)((long)local_100 + lVar5 + 0x80) =
         *(float *)((long)local_100 + (0x3c - lVar5)) + *(float *)((long)local_100 + lVar5);
    lVar5 = lVar9;
  } while (lVar9 != 0x20);
  pfVar7 = local_100 + 8;
  lVar5 = 0x1c;
  do {
    bVar4 = lVar5 != 0;
    pfVar7[0x20] = (*(float *)((long)local_100 + lVar5) - *pfVar7) * *(float *)(puVar3 + lVar5);
    pfVar7 = pfVar7 + 1;
    lVar5 = lVar5 + -4;
  } while (bVar4);
  pfVar7 = local_100 + 0x20;
  pfVar8 = local_100 + 0x10;
  do {
    pfVar6 = pfVar8 + 1;
    pfVar7 = pfVar7 + -1;
    pfVar8[0x20] = *pfVar8 + *pfVar7;
    pfVar8 = pfVar6;
  } while (pfVar6 != local_100 + 0x18);
  lVar5 = 0;
  do {
    bVar4 = lVar5 != -0x1c;
    pfVar6[0x20] = (*pfVar6 - *(float *)((long)local_100 + lVar5 + 0x5c)) *
                   *(float *)(puVar3 + lVar5 + 0x1c);
    puVar2 = PTR_DAT_00136720;
    lVar5 = lVar5 + -4;
    pfVar6 = pfVar6 + 1;
  } while (bVar4);
  pfVar7 = local_100 + 0x20;
  do {
    lVar5 = 0;
    do {
      *(float *)((long)pfVar7 + lVar5 + -0x80) =
           *(float *)((long)pfVar7 + (0x1c - lVar5)) + *(float *)((long)pfVar7 + lVar5);
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x10);
    do {
      *(float *)((long)pfVar7 + lVar5 + -0x80) =
           (*(float *)((long)pfVar7 + -lVar5 + 0x1c) - *(float *)((long)pfVar7 + lVar5)) *
           *(float *)(puVar2 + -lVar5 + 0x1c);
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x20);
    do {
      *(float *)((long)pfVar7 + lVar5 + -0x80) =
           *(float *)((long)pfVar7 + (0x5c - lVar5)) + *(float *)((long)pfVar7 + lVar5);
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x30);
    lVar9 = 0xc;
    lVar5 = 0x30;
    do {
      lVar1 = lVar9 + 0x20;
      pfVar8 = (float *)(puVar2 + lVar9);
      lVar9 = lVar9 + -4;
      *(float *)((long)pfVar7 + lVar5 + -0x80) =
           (*(float *)((long)pfVar7 + lVar5) - *(float *)((long)pfVar7 + lVar1)) * *pfVar8;
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x40);
    pfVar8 = pfVar7 + 0x10;
    pfVar6 = pfVar7 + -0x10;
    pfVar7 = pfVar8;
  } while (pfVar8 != (float *)&uStack0000000000000000);
  fVar10 = *(float *)PTR_DAT_00136728;
  fVar12 = *(float *)(PTR_DAT_00136728 + 4);
  pfVar7 = local_100 + 4;
  do {
    *pfVar6 = pfVar7[-4] + pfVar7[-1];
    pfVar6[1] = pfVar7[-3] + pfVar7[-2];
    pfVar6[2] = (pfVar7[-3] - pfVar7[-2]) * fVar12;
    pfVar6[3] = (pfVar7[-4] - pfVar7[-1]) * fVar10;
    pfVar6[4] = *pfVar7 + pfVar7[3];
    pfVar6[5] = pfVar7[1] + pfVar7[2];
    pfVar6[6] = (pfVar7[2] - pfVar7[1]) * fVar12;
    pfVar8 = pfVar7 + 8;
    pfVar6[7] = (pfVar7[3] - *pfVar7) * fVar10;
    pfVar6 = pfVar6 + 8;
    pfVar7 = pfVar8;
  } while (pfVar8 != local_100 + 0x24);
  fVar10 = *(float *)PTR_DAT_00136730;
  pfVar7 = local_100 + 0x20;
  do {
    pfVar7[-0x20] = *pfVar7 + pfVar7[1];
    pfVar7[-0x1f] = (*pfVar7 - pfVar7[1]) * fVar10;
    pfVar8 = pfVar7 + 4;
    pfVar7[-0x1e] = pfVar7[2] + pfVar7[3];
    pfVar7[-0x1d] = (pfVar7[3] - pfVar7[2]) * fVar10;
    pfVar7 = pfVar8;
  } while (pfVar8 != (float *)&uStack0000000000000000);
  pfVar7 = local_100 + 2;
  do {
    pfVar8 = pfVar7 + 4;
    *pfVar7 = *pfVar7 + pfVar7[1];
    pfVar7 = pfVar8;
  } while (local_100 + 0x22 != pfVar8);
  pfVar7 = local_100 + 4;
  do {
    pfVar8 = pfVar7 + 8;
    fVar10 = pfVar7[1];
    *pfVar7 = *pfVar7 + pfVar7[2];
    pfVar7[1] = pfVar7[3] + fVar10;
    pfVar7[2] = pfVar7[2] + fVar10;
    pfVar7 = pfVar8;
  } while (local_100 + 0x24 != pfVar8);
  pfVar7 = local_100 + 8;
  do {
    pfVar8 = pfVar7 + 0x10;
    fVar10 = pfVar7[1];
    fVar11 = pfVar7[2];
    fVar12 = pfVar7[3];
    *pfVar7 = *pfVar7 + pfVar7[4];
    pfVar7[1] = fVar10 + pfVar7[5];
    pfVar7[2] = fVar11 + pfVar7[6];
    pfVar7[3] = pfVar7[7] + fVar12;
    pfVar7[4] = pfVar7[4] + fVar11;
    pfVar7[5] = pfVar7[5] + fVar12;
    pfVar7[6] = pfVar7[6] + fVar10;
    pfVar7 = pfVar8;
  } while (local_100 + 0x28 != pfVar8);
  param_1[0x100] = local_100[0];
  param_1[0x30] = local_100[0x16] + local_100[0x1e];
  param_1[0x20] = local_100[0xe];
  param_1[0x40] = local_100[6];
  param_1[0x50] = local_100[0x1a] + local_100[0x16];
  param_1[0x60] = local_100[10];
  param_1[0x70] = local_100[0x12] + local_100[0x1a];
  param_1[0x80] = local_100[2];
  param_1[0x90] = local_100[0x1c] + local_100[0x12];
  param_1[0xa0] = local_100[0xc];
  param_1[0xb0] = local_100[0x14] + local_100[0x1c];
  param_1[0xc0] = local_100[4];
  param_1[0xd0] = local_100[0x18] + local_100[0x14];
  param_1[0xe0] = local_100[8];
  param_1[0xf0] = local_100[0x10] + local_100[0x18];
  param_1[0x10] = local_100[0x1e] + local_100[0x11];
  *param_1 = local_100[1];
  *param_2 = local_100[1];
  param_2[0x10] = local_100[0x11] + local_100[0x19];
  param_2[0x20] = local_100[9];
  param_2[0x30] = local_100[0x19] + local_100[0x15];
  param_2[0x40] = local_100[5];
  param_2[0x50] = local_100[0x15] + local_100[0x1d];
  param_2[0x60] = local_100[0xd];
  param_2[0x70] = local_100[0x1d] + local_100[0x13];
  param_2[0x80] = local_100[3];
  param_2[0x90] = local_100[0x13] + local_100[0x1b];
  param_2[0xa0] = local_100[0xb];
  param_2[0xb0] = local_100[0x1b] + local_100[0x17];
  param_2[0xc0] = local_100[7];
  param_2[0xd0] = local_100[0x17] + local_100[0x1f];
  param_2[0xe0] = local_100[0xf];
  param_2[0xf0] = local_100[0x1f];
  return;
}

