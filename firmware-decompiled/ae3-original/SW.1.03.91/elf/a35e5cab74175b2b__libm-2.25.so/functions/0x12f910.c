// 功能：功能未能确认；可见对 SUB84、__j0_finite 的调用。
// rea decompile_all
// name: __jn_finite
// address: 0x12f910
// body: available
// range: 0x12f910-0x12fdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __jn_finite(double param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double local_10;
  double dStack_8;
  
  uVar10 = SUB84(param_1,0);
  uVar7 = (uint)((ulong)param_1 >> 0x20);
  uVar12 = (ulong)param_1 & 0x7fffffff00000000;
  uVar1 = uVar7 & 0x7fffffff;
  if (0x7ff00000 < (uVar1 | (-uVar10 | uVar10) >> 0x1f)) {
    auVar13._0_8_ = param_1 + param_1;
    auVar13._8_8_ = 0;
    return auVar13;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    param_1 = -param_1;
    uVar7 = uVar7 ^ 0x80000000;
  }
  else if (param_2 == 0) {
    auVar13 = __j0_finite();
    return auVar13;
  }
  if (param_2 == 1) {
    auVar13 = __j1_finite(param_1);
    return auVar13;
  }
  param_1 = ABS(param_1);
  uVar7 = param_2 & uVar7 >> 0x1f;
  uVar3 = fpcr;
  if ((uVar3 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar3 & 0xc00000 ^ (uint)uVar3);
  }
  if (uVar12 == 0 && uVar10 == 0 || 0x7fefffff < uVar1) {
    uVar12 = 0x8000000000000000;
    if (uVar7 != 1) {
      uVar12 = 0;
    }
    if ((uVar3 & 0xc00000) != 0) {
      fpcr = uVar3;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    return auVar6;
  }
  dVar21 = (double)(int)param_2;
  if (param_1 < dVar21) {
    if (uVar1 < 0x3e100000) {
      dVar11 = 0.0;
      if ((int)param_2 < 0x22) {
        dVar21 = 1.0;
        iVar8 = 2;
        dVar11 = param_1 * 0.5;
        do {
          dVar19 = (double)iVar8;
          iVar8 = iVar8 + 1;
          dVar11 = dVar11 * param_1 * 0.5;
          dVar21 = dVar21 * dVar19;
        } while (iVar8 <= (int)param_2);
        dVar11 = dVar11 / dVar21;
      }
    }
    else {
      iVar2 = param_2 * 2;
      dVar11 = 2.0 / param_1;
      iVar8 = 1;
      dVar19 = (double)iVar2 / param_1;
      dVar18 = dVar19 + dVar11;
      dVar17 = dVar18 * dVar19 + -1.0;
      while (dVar17 < 1000000000.0) {
        dVar18 = dVar18 + dVar11;
        iVar8 = iVar8 + 1;
        dVar20 = dVar18 * dVar17 - dVar19;
        dVar19 = dVar17;
        dVar17 = dVar20;
      }
      dVar19 = 0.0;
      iVar9 = (iVar8 + param_2) * 2;
      if ((int)param_2 <= (int)(iVar8 + param_2)) {
        do {
          dVar18 = (double)iVar9;
          iVar9 = iVar9 + -2;
          dVar19 = 1.0 / (dVar18 / param_1 - dVar19);
        } while (iVar2 <= iVar9);
      }
      iVar8 = param_2 - 1;
      dVar18 = (double)__log_finite(ABS(dVar21 * dVar11));
      if (709.782712893384 <= dVar21 * dVar18) {
        dVar17 = (double)(iVar2 + -2);
        dVar21 = 1.0;
        dVar18 = dVar19;
        do {
          dVar11 = dVar21 * dVar17;
          dVar17 = dVar17 - 2.0;
          dVar11 = dVar11 / param_1 - dVar18;
          if (1e+100 < dVar11) {
            dVar19 = dVar19 / dVar11;
            dVar18 = dVar21 / dVar11;
            dVar11 = 1.0;
          }
          else {
            dVar18 = dVar21;
          }
          iVar8 = iVar8 + -1;
          dVar21 = dVar11;
        } while (iVar8 != 0);
      }
      else {
        dVar17 = (double)(iVar2 + -2);
        dVar21 = dVar19;
        dVar18 = 1.0;
        while( true ) {
          dVar11 = dVar18 * dVar17;
          iVar8 = iVar8 + -1;
          dVar17 = dVar17 - 2.0;
          dVar11 = dVar11 / param_1 - dVar21;
          if (iVar8 == 0) break;
          dVar21 = dVar18;
          dVar18 = dVar11;
        }
      }
      dVar21 = (double)__j0_finite(param_1);
      dVar17 = (double)__j1_finite(param_1);
      if (ABS(dVar21) < ABS(dVar17)) {
        dVar11 = (dVar19 * dVar17) / dVar18;
      }
      else {
        dVar11 = (dVar19 * dVar21) / dVar11;
      }
    }
  }
  else if (uVar1 < 0x52d00000) {
    dVar21 = (double)__j0_finite(param_1);
    dVar11 = (double)__j1_finite(param_1);
    iVar8 = 1;
    while( true ) {
      dVar19 = dVar11;
      iVar2 = iVar8 << 1;
      iVar8 = iVar8 + 1;
      dVar11 = ((double)iVar2 / param_1) * dVar19 - dVar21;
      if ((int)param_2 <= iVar8) break;
      dVar21 = dVar19;
    }
  }
  else {
    param_2 = param_2 & 3;
    sincos(param_1,&local_10,&dStack_8);
    if (param_2 == 2) {
      dStack_8 = -dStack_8 - local_10;
    }
    else if (param_2 == 3) {
      dStack_8 = dStack_8 - local_10;
    }
    else if (param_2 == 1) {
      dStack_8 = local_10 - dStack_8;
    }
    else {
      dStack_8 = dStack_8 + local_10;
    }
    dVar11 = (dStack_8 * 0.5641895835477563) / SQRT(param_1);
  }
  dVar21 = -dVar11;
  if (uVar7 != 1) {
    dVar21 = dVar11;
  }
  if ((uVar3 & 0xc00000) != 0) {
    fpcr = uVar3;
  }
  if (dVar21 == 0.0) {
    puVar5 = PTR_001aef80;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar4) = 0x22;
    auVar15._0_8_ =
         (double)((ulong)dVar21 & 0x8000000000000000 ^ 0x10000000000000) * 2.2250738585072014e-308;
    auVar15._8_8_ = 0;
    return auVar15;
  }
  if (ABS(dVar21) < 2.2250738585072014e-308) {
    auVar14._8_8_ = 0;
    auVar14._0_8_ = dVar21;
    return auVar14;
  }
  auVar16._8_8_ = 0;
  auVar16._0_8_ = dVar21;
  return auVar16;
}

