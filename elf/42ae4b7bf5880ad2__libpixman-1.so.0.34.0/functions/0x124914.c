// 功能：功能未能确认；可见对 sqrtf 的调用。
// rea decompile_all
// name: FUN_00124914
// address: 0x124914
// body: available
// range: 0x124914-0x124ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124914(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4,long param_5,
                 int param_6)

{
  int iVar1;
  long lVar2;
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
  
  if (param_5 == 0) {
    for (iVar1 = 0; iVar1 < param_6 * 4; iVar1 = iVar1 + 4) {
      fVar10 = *param_4;
      fVar3 = param_4[1];
      fVar9 = *param_3;
      fVar6 = param_3[1];
      fVar14 = param_4[2];
      fVar11 = param_4[3];
      fVar15 = fVar10 * fVar6;
      fVar5 = param_3[2];
      fVar12 = param_3[3];
      *param_3 = (fVar10 + fVar9) - fVar9 * fVar10;
      fVar8 = 1.0 - fVar9;
      fVar7 = 1.0 - fVar10;
      fVar4 = fVar3 + fVar3;
      if (fVar10 < fVar4) {
        if ((fVar9 <= -1.1754944e-38) || (1.1754944e-38 <= fVar9)) {
          if (fVar9 < fVar6 * 4.0) {
            fVar13 = sqrtf(fVar9 * fVar6);
            fVar15 = fVar15 + (fVar4 - fVar10) * (fVar13 - fVar6);
          }
          else {
            fVar15 = fVar15 + ((((fVar6 * 16.0) / fVar9 - 12.0) * fVar6) / fVar9 + 3.0) *
                              (fVar4 - fVar10) * fVar6;
          }
        }
      }
      else if ((fVar9 <= -1.1754944e-38) || (1.1754944e-38 <= fVar9)) {
        fVar15 = fVar15 - ((fVar9 - fVar6) * fVar6 * (fVar10 - fVar4)) / fVar9;
      }
      fVar13 = fVar14 + fVar14;
      fVar4 = fVar10 * fVar5;
      param_3[1] = fVar3 * fVar8 + fVar7 * fVar6 + fVar15;
      if (fVar10 < fVar13) {
        if ((fVar9 <= -1.1754944e-38) || (1.1754944e-38 <= fVar9)) {
          if (fVar9 < fVar5 * 4.0) {
            fVar3 = sqrtf(fVar9 * fVar5);
            fVar4 = fVar4 + (fVar13 - fVar10) * (fVar3 - fVar5);
          }
          else {
            fVar4 = fVar4 + ((((fVar5 * 16.0) / fVar9 - 12.0) * fVar5) / fVar9 + 3.0) *
                            (fVar13 - fVar10) * fVar5;
          }
        }
      }
      else if ((fVar9 <= -1.1754944e-38) || (1.1754944e-38 <= fVar9)) {
        fVar4 = fVar4 - ((fVar9 - fVar5) * fVar5 * (fVar10 - fVar13)) / fVar9;
      }
      fVar6 = fVar11 + fVar11;
      fVar3 = fVar10 * fVar12;
      param_3[2] = fVar14 * fVar8 + fVar7 * fVar5 + fVar4;
      if (fVar10 < fVar6) {
        if ((fVar9 <= -1.1754944e-38) || (1.1754944e-38 <= fVar9)) {
          if (fVar9 < fVar12 * 4.0) {
            fVar4 = sqrtf(fVar9 * fVar12);
            fVar3 = fVar3 + (fVar6 - fVar10) * (fVar4 - fVar12);
          }
          else {
            fVar3 = fVar3 + ((((fVar12 * 16.0) / fVar9 - 12.0) * fVar12) / fVar9 + 3.0) *
                            (fVar6 - fVar10) * fVar12;
          }
        }
      }
      else if ((fVar9 <= -1.1754944e-38) || (1.1754944e-38 <= fVar9)) {
        fVar3 = fVar3 - ((fVar9 - fVar12) * fVar12 * (fVar10 - fVar6)) / fVar9;
      }
      param_4 = param_4 + 4;
      param_3[3] = fVar11 * fVar8 + fVar7 * fVar12 + fVar3;
      param_3 = param_3 + 4;
    }
  }
  else {
    for (lVar2 = 0; (int)lVar2 < param_6 * 4; lVar2 = lVar2 + 4) {
      fVar3 = *(float *)(param_5 + lVar2 * 4);
      fVar10 = *param_3;
      fVar7 = param_3[1];
      fVar11 = *param_4 * fVar3;
      fVar4 = param_4[1] * fVar3;
      fVar6 = param_3[2];
      fVar14 = param_3[3];
      fVar15 = fVar11 * fVar7;
      fVar12 = param_4[2] * fVar3;
      fVar3 = param_4[3] * fVar3;
      *param_3 = (fVar11 + fVar10) - fVar10 * fVar11;
      fVar9 = 1.0 - fVar10;
      fVar8 = 1.0 - fVar11;
      fVar5 = fVar4 + fVar4;
      if (fVar11 < fVar5) {
        if ((fVar10 <= -1.1754944e-38) || (1.1754944e-38 <= fVar10)) {
          if (fVar10 < fVar7 * 4.0) {
            fVar13 = sqrtf(fVar10 * fVar7);
            fVar15 = fVar15 + (fVar5 - fVar11) * (fVar13 - fVar7);
          }
          else {
            fVar15 = fVar15 + ((((fVar7 * 16.0) / fVar10 - 12.0) * fVar7) / fVar10 + 3.0) *
                              (fVar5 - fVar11) * fVar7;
          }
        }
      }
      else if ((fVar10 <= -1.1754944e-38) || (1.1754944e-38 <= fVar10)) {
        fVar15 = fVar15 - ((fVar10 - fVar7) * fVar7 * (fVar11 - fVar5)) / fVar10;
      }
      fVar13 = fVar12 + fVar12;
      fVar5 = fVar11 * fVar6;
      param_3[1] = fVar4 * fVar9 + fVar8 * fVar7 + fVar15;
      if (fVar11 < fVar13) {
        if ((fVar10 <= -1.1754944e-38) || (1.1754944e-38 <= fVar10)) {
          if (fVar10 < fVar6 * 4.0) {
            fVar4 = sqrtf(fVar10 * fVar6);
            fVar5 = fVar5 + (fVar13 - fVar11) * (fVar4 - fVar6);
          }
          else {
            fVar5 = fVar5 + ((((fVar6 * 16.0) / fVar10 - 12.0) * fVar6) / fVar10 + 3.0) *
                            (fVar13 - fVar11) * fVar6;
          }
        }
      }
      else if ((fVar10 <= -1.1754944e-38) || (1.1754944e-38 <= fVar10)) {
        fVar5 = fVar5 - ((fVar10 - fVar6) * fVar6 * (fVar11 - fVar13)) / fVar10;
      }
      fVar7 = fVar3 + fVar3;
      fVar4 = fVar11 * fVar14;
      param_3[2] = fVar12 * fVar9 + fVar8 * fVar6 + fVar5;
      if (fVar11 < fVar7) {
        if ((fVar10 <= -1.1754944e-38) || (1.1754944e-38 <= fVar10)) {
          if (fVar10 < fVar14 * 4.0) {
            fVar5 = sqrtf(fVar10 * fVar14);
            fVar4 = fVar4 + (fVar7 - fVar11) * (fVar5 - fVar14);
          }
          else {
            fVar4 = fVar4 + ((((fVar14 * 16.0) / fVar10 - 12.0) * fVar14) / fVar10 + 3.0) *
                            (fVar7 - fVar11) * fVar14;
          }
        }
      }
      else if ((fVar10 <= -1.1754944e-38) || (1.1754944e-38 <= fVar10)) {
        fVar4 = fVar4 - ((fVar10 - fVar14) * fVar14 * (fVar11 - fVar7)) / fVar10;
      }
      param_4 = param_4 + 4;
      param_3[3] = fVar3 * fVar9 + fVar8 * fVar14 + fVar4;
      param_3 = param_3 + 4;
    }
  }
  return;
}

