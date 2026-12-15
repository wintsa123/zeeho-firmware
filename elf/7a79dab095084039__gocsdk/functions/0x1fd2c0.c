// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: FUN_001fd2c0
// address: 0x1fd2c0
// body: available
// range: 0x1fd2c0-0x1fd583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001fd2c0(float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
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
  
  fVar8 = param_2 * param_4;
  fVar7 = param_1 * param_3;
  fVar9 = param_1 * param_4;
  fVar10 = param_2 * param_3;
  fVar2 = fVar7 - fVar8;
  if (!NAN(fVar2)) {
    return fVar2;
  }
  if (!NAN(fVar9 + fVar10)) {
    return fVar2;
  }
  fVar12 = param_3;
  fVar11 = param_4;
  if ((!NAN(param_1 - param_1)) || (NAN(param_1))) {
    if ((NAN(param_2 - param_2)) && (!NAN(param_2))) {
      fVar13 = -0.0;
      if (-1 < (int)param_1) {
        fVar13 = 0.0;
      }
      fVar4 = 1.0;
      goto LAB_001fd3fc;
    }
    bVar1 = false;
    fVar13 = param_1;
  }
  else {
    fVar13 = 1.0;
    if ((int)param_1 < 0) {
      fVar13 = -1.0;
    }
    if ((!NAN(param_2 - param_2)) || (NAN(param_2))) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = 1.0;
    }
LAB_001fd3fc:
    bVar1 = (int)param_2 < 0;
    param_2 = ABS(fVar4);
    if (bVar1) {
      param_2 = -ABS(fVar4);
    }
    if ((NAN(param_3)) && (fVar12 = -0.0, -1 < (int)param_3)) {
      fVar12 = 0.0;
    }
    bVar1 = true;
    if ((NAN(param_4)) && (fVar11 = -0.0, -1 < (int)param_4)) {
      fVar11 = 0.0;
    }
  }
  fVar4 = param_2;
  fVar6 = fVar13;
  if (NAN(fVar12) < NAN(fVar12 - fVar12)) {
    fVar3 = 1.0;
  }
  else {
    if (NAN(fVar11 - fVar11) <= NAN(fVar11)) {
      fVar3 = fVar12;
      fVar5 = fVar11;
      if (!bVar1) {
        if (((((!NAN(fVar7 - fVar7)) || (NAN(fVar7))) && ((!NAN(fVar8 - fVar8) || (NAN(fVar8))))) &&
            ((!NAN(fVar9 - fVar9) || (NAN(fVar9))))) && ((!NAN(fVar10 - fVar10) || (NAN(fVar10)))))
        {
          return fVar2;
        }
        if ((NAN(fVar13)) && (fVar6 = -0.0, -1 < (int)fVar13)) {
          fVar6 = 0.0;
        }
        if ((NAN(param_2)) && (fVar4 = -0.0, -1 < (int)param_2)) {
          fVar4 = 0.0;
        }
        if ((NAN(fVar12)) && (fVar3 = -0.0, -1 < (int)fVar12)) {
          fVar3 = 0.0;
        }
        if ((NAN(fVar11)) && (fVar5 = -0.0, -1 < (int)fVar11)) {
          fVar5 = 0.0;
        }
      }
      goto LAB_001fd3c4;
    }
    fVar3 = 0.0;
  }
  fVar3 = ABS(fVar3);
  if ((int)fVar12 < 0) {
    fVar3 = -fVar3;
  }
  if ((!NAN(fVar11 - fVar11)) || (NAN(fVar11))) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0;
  }
  fVar5 = ABS(fVar5);
  if ((int)fVar11 < 0) {
    fVar5 = -fVar5;
  }
  if ((NAN(fVar13)) && (fVar6 = -0.0, -1 < (int)fVar13)) {
    fVar6 = 0.0;
  }
  if ((NAN(param_2)) && (fVar4 = -0.0, -1 < (int)param_2)) {
    fVar4 = 0.0;
  }
LAB_001fd3c4:
  return (fVar6 * fVar3 - fVar4 * fVar5) * INFINITY;
}

