// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00114d74
// address: 0x114d74
// body: available
// range: 0x114d74-0x11511f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114d74(float *param_1,undefined4 *param_2,float *param_3,float *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  *param_5 = *param_2;
  fVar2 = DAT_0013ac94._4_4_;
  param_5[0x20] = param_2[1];
  param_5[0x40] = param_2[2];
  param_5[0x60] = param_2[3];
  param_5[0x80] = param_2[4];
  param_5[0xa0] = param_2[5];
  fVar1 = DAT_0013ac90;
  fVar6 = param_1[9] + param_1[6];
  fVar3 = *param_1;
  fVar5 = param_1[0xc] + param_1[9];
  fVar8 = param_1[3] + fVar3;
  fVar7 = param_1[6] + param_1[3];
  fVar10 = fVar3 - fVar5;
  fVar9 = param_1[0xf] + param_1[0xc] + fVar6;
  fVar6 = fVar6 + fVar8;
  fVar11 = fVar8 - fVar9;
  fVar13 = fVar10 + fVar2 * fVar11;
  fVar10 = fVar10 - fVar2 * fVar11;
  param_5[0x200] = (float)param_2[0x10] + fVar13 * param_4[10];
  param_5[0x1a0] = (float)param_2[0xd] + fVar13 * param_4[7];
  param_5[0xe0] = (float)param_2[7] + fVar10 * param_4[1];
  param_5[0x140] = (float)param_2[10] + fVar10 * param_4[4];
  fVar13 = DAT_0013aca0;
  fVar11 = DAT_0013ac9c;
  fVar10 = (float)DAT_0013ac94;
  fVar8 = fVar8 + fVar9 * DAT_0013aca0;
  fVar3 = fVar3 + fVar5 * DAT_0013aca0;
  fVar9 = fVar8 + fVar6 * fVar1;
  fVar8 = fVar8 - fVar6 * fVar1;
  fVar6 = fVar3 + fVar7 * fVar1;
  fVar3 = fVar3 - fVar7 * fVar1;
  fVar7 = fVar3 + DAT_0013ac9c * fVar8;
  fVar5 = fVar6 + (float)DAT_0013ac94 * fVar9;
  fVar6 = fVar6 - (float)DAT_0013ac94 * fVar9;
  fVar3 = fVar3 - DAT_0013ac9c * fVar8;
  param_5[0x220] = (float)param_2[0x11] + fVar7 * param_4[0xb];
  param_5[0x180] = (float)param_2[0xc] + fVar7 * param_4[6];
  param_5[0x1c0] = (float)param_2[0xe] + fVar5 * param_4[8];
  param_5[0x1e0] = (float)param_2[0xf] + fVar5 * param_4[9];
  param_5[0xc0] = (float)param_2[6] + fVar3 * *param_4;
  param_5[0x160] = (float)param_2[0xb] + fVar3 * param_4[5];
  param_5[0x100] = (float)param_2[8] + fVar6 * param_4[2];
  param_5[0x120] = (float)param_2[9] + fVar6 * param_4[3];
  fVar8 = param_1[10] + param_1[7];
  fVar9 = param_1[1];
  fVar5 = param_1[0xd] + param_1[10];
  fVar3 = param_1[7] + param_1[4];
  fVar12 = param_1[4] + fVar9;
  fVar6 = fVar9 - fVar5;
  fVar9 = fVar9 + fVar5 * fVar13;
  fVar5 = param_1[0x10] + param_1[0xd] + fVar8;
  fVar8 = fVar8 + fVar12;
  fVar7 = fVar9 + fVar3 * fVar1;
  fVar9 = fVar9 - fVar3 * fVar1;
  fVar3 = fVar12 - fVar5;
  fVar12 = fVar12 + fVar5 * fVar13;
  fVar4 = fVar6 + fVar3 * fVar2;
  fVar6 = fVar6 - fVar3 * fVar2;
  fVar3 = fVar12 - fVar8 * fVar1;
  fVar12 = fVar12 + fVar8 * fVar1;
  fVar5 = fVar9 + fVar3 * fVar11;
  fVar8 = fVar7 - fVar12 * fVar10;
  param_3[4] = param_4[10] * fVar4;
  param_3[1] = param_4[7] * fVar4;
  param_5[0x1a0] = (float)param_5[0x1a0] + fVar6 * param_4[1];
  fVar7 = fVar7 + fVar12 * fVar10;
  fVar9 = fVar9 - fVar3 * fVar11;
  param_5[0x200] = (float)param_5[0x200] + fVar6 * param_4[4];
  param_3[5] = param_4[0xb] * fVar5;
  *param_3 = param_4[6] * fVar5;
  param_3[2] = param_4[8] * fVar7;
  param_3[3] = param_4[9] * fVar7;
  param_5[0x180] = (float)param_5[0x180] + fVar9 * *param_4;
  param_5[0x220] = (float)param_5[0x220] + fVar9 * param_4[5];
  param_5[0x1c0] = (float)param_5[0x1c0] + fVar8 * param_4[2];
  param_5[0x1e0] = (float)param_5[0x1e0] + fVar8 * param_4[3];
  param_3[0xc] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0x10] = 0.0;
  param_3[0x11] = 0.0;
  fVar6 = param_1[0xb] + param_1[8];
  fVar9 = param_1[2];
  fVar3 = param_1[0xe] + param_1[0xb];
  fVar5 = param_1[5] + fVar9;
  fVar4 = param_1[8] + param_1[5];
  fVar8 = fVar9 - fVar3;
  fVar9 = fVar9 + fVar3 * fVar13;
  fVar7 = param_1[0x11] + param_1[0xe] + fVar6;
  fVar6 = fVar6 + fVar5;
  fVar12 = fVar9 + fVar4 * fVar1;
  fVar9 = fVar9 - fVar4 * fVar1;
  fVar3 = fVar5 - fVar7;
  fVar5 = fVar5 + fVar7 * fVar13;
  fVar13 = fVar8 + fVar3 * fVar2;
  fVar8 = fVar8 - fVar3 * fVar2;
  fVar2 = fVar5 + fVar6 * fVar1;
  fVar5 = fVar5 - fVar6 * fVar1;
  fVar1 = fVar9 + fVar5 * fVar11;
  fVar9 = fVar9 - fVar5 * fVar11;
  param_3[10] = param_4[10] * fVar13;
  param_3[7] = param_4[7] * fVar13;
  param_3[1] = param_3[1] + fVar8 * param_4[1];
  fVar11 = fVar12 + fVar2 * fVar10;
  fVar12 = fVar12 - fVar2 * fVar10;
  param_3[4] = param_3[4] + fVar8 * param_4[4];
  param_3[0xb] = param_4[0xb] * fVar1;
  param_3[6] = param_4[6] * fVar1;
  param_3[8] = param_4[8] * fVar11;
  param_3[9] = param_4[9] * fVar11;
  *param_3 = *param_3 + fVar9 * *param_4;
  param_3[5] = param_3[5] + fVar9 * param_4[5];
  param_3[2] = param_3[2] + fVar12 * param_4[2];
  param_3[3] = param_3[3] + fVar12 * param_4[3];
  return;
}

