// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: clog10f
// address: 0x14dbc8
// body: available
// range: 0x14dbc8-0x14df07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float clog10f(float __z)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  ulong uVar6;
  float in_s1;
  float fVar7;
  
  fVar7 = ABS(__z);
  if (NAN(fVar7)) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  if (fVar7 <= 3.4028235e+38) {
    fVar5 = ABS(in_s1);
    if ((1.1754944e-38 <= fVar7) || (__z != 0.0)) {
      if (NAN(fVar5)) {
        return NAN;
      }
    }
    else {
      if (NAN(fVar5)) {
        return NAN;
      }
      if (((fVar5 <= 3.4028235e+38) && (fVar5 < 1.1754944e-38)) && (in_s1 == 0.0)) {
        return -1.0 / fVar7;
      }
    }
  }
  else if (NAN(ABS(in_s1))) {
    return INFINITY;
  }
  fVar4 = ABS(in_s1);
  fVar5 = fVar7;
  if (fVar4 <= fVar7) {
    fVar5 = fVar4;
    fVar4 = fVar7;
  }
  if (1.7014117e+38 < fVar4) {
    fVar4 = (float)FUN_00149f48(fVar4,0xffffffff);
    if (2.3509887e-38 <= fVar5) {
      iVar3 = -1;
      fVar5 = (float)FUN_00149f48(fVar5);
    }
    else {
      fVar5 = 0.0;
      iVar3 = -1;
    }
  }
  else if ((1.1754944e-38 <= fVar4) || (1.1754944e-38 <= fVar5)) {
    if (fVar4 == 1.0) {
      fVar7 = (float)FUN_00148c60(fVar5 * fVar5);
      fVar7 = fVar7 * 0.21714725;
      goto LAB_0014dc78;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = 0x18;
    fVar4 = (float)FUN_00149f48(fVar4);
    fVar5 = (float)FUN_00149f48(fVar5,0x18);
  }
  if ((fVar4 <= 1.0) || (2.0 <= fVar4)) {
LAB_0014dd98:
    if (fVar4 < 1.0) {
      if (0.5 <= fVar4) {
        bVar1 = false;
        if ((iVar3 == 0) && (bVar1 = false, !NAN(fVar5))) {
          bVar1 = fVar5 < 5.9604645e-08;
        }
        if (bVar1) {
          uVar6 = (ulong)(uint)((fVar4 - 1.0) * (fVar4 + 1.0));
          goto LAB_0014de68;
        }
      }
      bVar1 = false;
      bVar2 = true;
      if (iVar3 == 0) {
        bVar1 = false;
        bVar2 = true;
        if (!NAN(fVar4)) {
          bVar1 = fVar4 < 0.5;
          bVar2 = false;
        }
      }
      if ((bVar1 == bVar2) && (0.5 <= fVar5 * fVar5 + fVar4 * fVar4)) {
        uVar6 = FUN_0014a120(fVar4,fVar5);
        goto LAB_0014de68;
      }
    }
    __hypotf_finite(fVar4,fVar5);
    fVar7 = (float)__log10f_finite();
    fVar7 = fVar7 - (float)iVar3 * 0.30103;
  }
  else {
    bVar1 = false;
    if ((iVar3 == 0) && (bVar1 = false, !NAN(fVar5))) {
      bVar1 = fVar5 < 1.0;
    }
    if (!bVar1) goto LAB_0014dd98;
    fVar7 = (fVar4 - 1.0) * (fVar4 + 1.0);
    uVar6 = (ulong)(uint)fVar7;
    if (1.1920929e-07 <= fVar5) {
      uVar6 = (ulong)(uint)(fVar7 + fVar5 * fVar5);
    }
LAB_0014de68:
    fVar7 = (float)FUN_00148c60(uVar6);
    fVar7 = fVar7 * 0.21714725;
  }
LAB_0014dc78:
  __atan2f_finite(in_s1,__z);
  return fVar7;
}

