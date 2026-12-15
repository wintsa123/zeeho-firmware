// 功能：功能未能确认；可见对 sqrtf 的调用。
// rea decompile_all
// name: FUN_00124344
// address: 0x124344
// body: available
// range: 0x124344-0x124913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124344(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5
                 ,int param_6)

{
  int iVar1;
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
  float fVar14;
  float fVar15;
  
  if (param_5 == (float *)0x0) {
    for (iVar1 = 0; iVar1 < param_6 * 4; iVar1 = iVar1 + 4) {
      fVar9 = *param_4;
      fVar2 = param_4[1];
      fVar8 = *param_3;
      fVar4 = param_3[1];
      fVar12 = param_4[2];
      fVar10 = param_4[3];
      fVar14 = fVar9 * fVar4;
      fVar3 = param_3[2];
      fVar11 = param_3[3];
      *param_3 = (fVar9 + fVar8) - fVar8 * fVar9;
      fVar7 = 1.0 - fVar8;
      fVar6 = 1.0 - fVar9;
      fVar5 = fVar2 + fVar2;
      if (fVar9 < fVar5) {
        if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
          if (fVar8 < fVar4 * 4.0) {
            fVar15 = sqrtf(fVar8 * fVar4);
            fVar14 = fVar14 + (fVar5 - fVar9) * (fVar15 - fVar4);
          }
          else {
            fVar14 = fVar14 + ((((fVar4 * 16.0) / fVar8 - 12.0) * fVar4) / fVar8 + 3.0) *
                              (fVar5 - fVar9) * fVar4;
          }
        }
      }
      else if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
        fVar14 = fVar14 - ((fVar8 - fVar4) * fVar4 * (fVar9 - fVar5)) / fVar8;
      }
      fVar15 = fVar12 + fVar12;
      fVar5 = fVar9 * fVar3;
      param_3[1] = fVar2 * fVar7 + fVar6 * fVar4 + fVar14;
      if (fVar9 < fVar15) {
        if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
          if (fVar8 < fVar3 * 4.0) {
            fVar2 = sqrtf(fVar8 * fVar3);
            fVar5 = fVar5 + (fVar15 - fVar9) * (fVar2 - fVar3);
          }
          else {
            fVar5 = fVar5 + ((((fVar3 * 16.0) / fVar8 - 12.0) * fVar3) / fVar8 + 3.0) *
                            (fVar15 - fVar9) * fVar3;
          }
        }
      }
      else if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
        fVar5 = fVar5 - ((fVar8 - fVar3) * fVar3 * (fVar9 - fVar15)) / fVar8;
      }
      fVar4 = fVar10 + fVar10;
      fVar2 = fVar9 * fVar11;
      param_3[2] = fVar12 * fVar7 + fVar6 * fVar3 + fVar5;
      if (fVar9 < fVar4) {
        if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
          if (fVar8 < fVar11 * 4.0) {
            fVar5 = sqrtf(fVar8 * fVar11);
            fVar2 = fVar2 + (fVar4 - fVar9) * (fVar5 - fVar11);
          }
          else {
            fVar2 = fVar2 + ((((fVar11 * 16.0) / fVar8 - 12.0) * fVar11) / fVar8 + 3.0) *
                            (fVar4 - fVar9) * fVar11;
          }
        }
      }
      else if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
        fVar2 = fVar2 - ((fVar8 - fVar11) * fVar11 * (fVar9 - fVar4)) / fVar8;
      }
      param_4 = param_4 + 4;
      param_3[3] = fVar10 * fVar7 + fVar6 * fVar11 + fVar2;
      param_3 = param_3 + 4;
    }
  }
  else {
    for (iVar1 = 0; iVar1 < param_6 * 4; iVar1 = iVar1 + 4) {
      fVar5 = *param_4;
      fVar2 = param_4[1] * param_5[1];
      fVar12 = fVar5 * param_5[1];
      fVar4 = param_3[1];
      fVar3 = param_3[2];
      fVar10 = param_4[2] * param_5[2];
      fVar9 = param_4[3] * param_5[3];
      fVar14 = fVar5 * param_5[2];
      fVar6 = fVar5 * param_5[3];
      fVar8 = *param_3;
      fVar11 = param_3[3];
      fVar15 = fVar12 * fVar4;
      fVar7 = 1.0 - fVar8;
      *param_3 = (fVar5 * *param_5 + fVar8) - fVar8 * fVar5 * *param_5;
      fVar5 = fVar2 + fVar2;
      if (fVar12 < fVar5) {
        if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
          if (fVar8 < fVar4 * 4.0) {
            fVar13 = sqrtf(fVar8 * fVar4);
            fVar15 = fVar15 + (fVar5 - fVar12) * (fVar13 - fVar4);
          }
          else {
            fVar15 = fVar15 + ((((fVar4 * 16.0) / fVar8 - 12.0) * fVar4) / fVar8 + 3.0) *
                              (fVar5 - fVar12) * fVar4;
          }
        }
      }
      else if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
        fVar15 = fVar15 - ((fVar8 - fVar4) * fVar4 * (fVar12 - fVar5)) / fVar8;
      }
      fVar5 = fVar10 + fVar10;
      fVar13 = fVar14 * fVar3;
      param_3[1] = fVar2 * fVar7 + (1.0 - fVar12) * fVar4 + fVar15;
      if (fVar14 < fVar5) {
        if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
          if (fVar8 < fVar3 * 4.0) {
            fVar2 = sqrtf(fVar8 * fVar3);
            fVar13 = fVar13 + (fVar5 - fVar14) * (fVar2 - fVar3);
          }
          else {
            fVar13 = fVar13 + ((((fVar3 * 16.0) / fVar8 - 12.0) * fVar3) / fVar8 + 3.0) *
                              (fVar5 - fVar14) * fVar3;
          }
        }
      }
      else if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
        fVar13 = fVar13 - ((fVar8 - fVar3) * fVar3 * (fVar14 - fVar5)) / fVar8;
      }
      fVar2 = fVar9 + fVar9;
      fVar5 = fVar6 * fVar11;
      param_3[2] = fVar10 * fVar7 + (1.0 - fVar14) * fVar3 + fVar13;
      if (fVar6 < fVar2) {
        if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
          if (fVar8 < fVar11 * 4.0) {
            fVar3 = sqrtf(fVar8 * fVar11);
            fVar5 = fVar5 + (fVar2 - fVar6) * (fVar3 - fVar11);
          }
          else {
            fVar5 = fVar5 + ((((fVar11 * 16.0) / fVar8 - 12.0) * fVar11) / fVar8 + 3.0) *
                            (fVar2 - fVar6) * fVar11;
          }
        }
      }
      else if ((fVar8 <= -1.1754944e-38) || (1.1754944e-38 <= fVar8)) {
        fVar5 = fVar5 - ((fVar8 - fVar11) * fVar11 * (fVar6 - fVar2)) / fVar8;
      }
      param_4 = param_4 + 4;
      param_5 = param_5 + 4;
      param_3[3] = fVar9 * fVar7 + (1.0 - fVar6) * fVar11 + fVar5;
      param_3 = param_3 + 4;
    }
  }
  return;
}

