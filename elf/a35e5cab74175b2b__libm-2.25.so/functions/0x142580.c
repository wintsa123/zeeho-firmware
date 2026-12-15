// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: clog10
// address: 0x142580
// body: available
// range: 0x142580-0x1428cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double clog10(double __z)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double in_d1;
  double dVar6;
  
  dVar6 = ABS(__z);
  if (NAN(dVar6)) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  if (dVar6 <= 1.79769313486232e+308) {
    dVar4 = ABS(in_d1);
    if ((2.2250738585072014e-308 <= dVar6) || (__z != 0.0)) {
      if (NAN(dVar4)) {
        return NAN;
      }
    }
    else {
      if (NAN(dVar4)) {
        return NAN;
      }
      if (((dVar4 <= 1.79769313486232e+308) && (dVar4 < 2.2250738585072014e-308)) && (in_d1 == 0.0))
      {
        return -1.0 / dVar6;
      }
    }
  }
  else if (NAN(ABS(in_d1))) {
    return INFINITY;
  }
  dVar4 = ABS(in_d1);
  dVar5 = dVar6;
  if (dVar4 <= dVar6) {
    dVar5 = dVar4;
    dVar4 = dVar6;
  }
  if (8.988465674311579e+307 < dVar4) {
    dVar4 = (double)FUN_0013e5e0(dVar4,0xffffffff);
    if (4.450147717014403e-308 <= dVar5) {
      iVar3 = -1;
      dVar5 = (double)FUN_0013e5e0(dVar5);
    }
    else {
      dVar5 = 0.0;
      iVar3 = -1;
    }
  }
  else if ((2.2250738585072014e-308 <= dVar4) || (2.2250738585072014e-308 <= dVar5)) {
    if (dVar4 == 1.0) {
      dVar6 = (double)FUN_00134ea8(dVar5 * dVar5);
      dVar6 = dVar6 * 0.2171472409516259;
      goto LAB_00142638;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = 0x35;
    dVar4 = (double)FUN_0013e5e0(dVar4);
    dVar5 = (double)FUN_0013e5e0(dVar5,0x35);
  }
  if ((dVar4 <= 1.0) || (2.0 <= dVar4)) {
LAB_00142754:
    if (dVar4 < 1.0) {
      if (0.5 <= dVar4) {
        bVar1 = false;
        if ((iVar3 == 0) && (bVar1 = false, !NAN(dVar5))) {
          bVar1 = dVar5 < 1.1102230246251565e-16;
        }
        if (bVar1) {
          dVar6 = (dVar4 - 1.0) * (dVar4 + 1.0);
          goto LAB_001428ac;
        }
      }
      bVar1 = false;
      bVar2 = true;
      if (iVar3 == 0) {
        bVar1 = false;
        bVar2 = true;
        if (!NAN(dVar4)) {
          bVar1 = dVar4 < 0.5;
          bVar2 = false;
        }
      }
      if ((bVar1 == bVar2) && (0.5 <= dVar5 * dVar5 + dVar4 * dVar4)) {
        FUN_0013e7e0(dVar4,dVar5);
        dVar6 = (double)FUN_00134ea8();
        dVar6 = dVar6 * 0.2171472409516259;
        goto LAB_00142638;
      }
    }
    __hypot_finite(dVar4,dVar5);
    dVar6 = (double)__log10_finite();
    dVar6 = dVar6 - (double)iVar3 * 0.3010299956639812;
  }
  else {
    bVar1 = false;
    if ((iVar3 == 0) && (bVar1 = false, !NAN(dVar5))) {
      bVar1 = dVar5 < 1.0;
    }
    if (!bVar1) goto LAB_00142754;
    dVar6 = (dVar4 - 1.0) * (dVar4 + 1.0);
    if (2.220446049250313e-16 <= dVar5) {
      dVar6 = dVar6 + dVar5 * dVar5;
    }
LAB_001428ac:
    dVar6 = (double)FUN_00134ea8(dVar6);
    dVar6 = dVar6 * 0.2171472409516259;
  }
LAB_00142638:
  __atan2_finite();
  return dVar6;
}

