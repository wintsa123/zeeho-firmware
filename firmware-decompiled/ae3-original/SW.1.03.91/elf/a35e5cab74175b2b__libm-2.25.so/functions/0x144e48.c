// 功能：功能未能确认；可见对 ABS、__j0f_finite 的调用。
// rea decompile_all
// name: __jnf_finite
// address: 0x144e48
// body: available
// range: 0x144e48-0x14524b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144e8c to 0x144070 __j0f_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1450c0 to 0x144950 __j1f_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __jnf_finite(float param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar16 = ABS(param_1);
  fVar12 = ABS(param_1);
  if (0x7f800000 < (uint)fVar12) {
    return ZEXT416((uint)(param_1 + param_1));
  }
  if ((int)param_2 < 0) {
    fVar15 = -param_1;
    param_2 = -param_2;
    param_1 = -param_1;
  }
  else {
    fVar15 = param_1;
    if (param_2 == 0) {
      auVar9 = __j0f_finite();
      return auVar9;
    }
  }
  if (param_2 == 1) {
    auVar9 = __j1f_finite(fVar15);
    return auVar9;
  }
  fVar15 = ABS(fVar15);
  uVar1 = param_2 & (uint)param_1 >> 0x1f;
  uVar3 = fpcr;
  if ((uVar3 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar3 & 0xc00000 ^ (uint)uVar3);
  }
  if (fVar16 == 0.0 || 0x7f7fffff < (uint)fVar12) {
    auVar9._0_8_ = 0x80000000;
    if (uVar1 != 1) {
      auVar9._0_8_ = 0;
    }
    if ((uVar3 & 0xc00000) != 0) {
      fpcr = uVar3;
    }
  }
  else {
    fVar16 = (float)(int)param_2;
    if (fVar16 <= fVar15) {
      fVar12 = (float)__j0f_finite(fVar15);
      fVar16 = (float)__j1f_finite(fVar15);
      iVar6 = 1;
      do {
        iVar2 = iVar6 << 1;
        iVar6 = iVar6 + 1;
        fVar8 = fVar16 * ((float)iVar2 / fVar15) - fVar12;
        fVar12 = fVar16;
        fVar16 = fVar8;
      } while (iVar6 < (int)param_2);
    }
    else if ((uint)fVar12 < 0x30800000) {
      fVar8 = 0.0;
      if ((int)param_2 < 0x22) {
        fVar12 = 1.0;
        iVar6 = 2;
        fVar8 = fVar15 * 0.5;
        do {
          fVar16 = (float)iVar6;
          iVar6 = iVar6 + 1;
          fVar8 = fVar8 * fVar15 * 0.5;
          fVar12 = fVar12 * fVar16;
        } while (iVar6 <= (int)param_2);
        fVar8 = fVar8 / fVar12;
      }
    }
    else {
      iVar2 = param_2 * 2;
      fVar13 = 2.0 / fVar15;
      iVar6 = 1;
      fVar12 = (float)iVar2 / fVar15;
      fVar8 = fVar12 + fVar13;
      fVar11 = fVar8 * fVar12 + -1.0;
      while (fVar11 < 1e+09) {
        fVar8 = fVar8 + fVar13;
        iVar6 = iVar6 + 1;
        fVar14 = fVar11 * fVar8 - fVar12;
        fVar12 = fVar11;
        fVar11 = fVar14;
      }
      fVar12 = 0.0;
      iVar7 = (iVar6 + param_2) * 2;
      if ((int)param_2 <= (int)(iVar6 + param_2)) {
        do {
          fVar8 = (float)iVar7;
          iVar7 = iVar7 + -2;
          fVar12 = 1.0 / (fVar8 / fVar15 - fVar12);
        } while (iVar2 <= iVar7);
      }
      iVar6 = param_2 - 1;
      fVar8 = (float)__logf_finite(ABS(fVar16 * fVar13));
      if (88.72168 <= fVar16 * fVar8) {
        fVar11 = (float)(iVar2 + -2);
        fVar16 = fVar12;
        fVar8 = 1.0;
        do {
          fVar13 = fVar8;
          fVar8 = fVar13 * fVar11;
          fVar11 = fVar11 - 2.0;
          fVar8 = fVar8 / fVar15 - fVar16;
          if (1e+10 < fVar8) {
            fVar12 = fVar12 / fVar8;
            fVar13 = fVar13 / fVar8;
            fVar8 = 1.0;
          }
          iVar6 = iVar6 + -1;
          fVar16 = fVar13;
        } while (iVar6 != 0);
      }
      else {
        fVar11 = (float)(iVar2 + -2);
        fVar8 = 1.0;
        fVar16 = fVar12;
        while( true ) {
          fVar13 = fVar8;
          fVar8 = fVar13 * fVar11;
          iVar6 = iVar6 + -1;
          fVar11 = fVar11 - 2.0;
          fVar8 = fVar8 / fVar15 - fVar16;
          if (iVar6 == 0) break;
          fVar16 = fVar13;
        }
      }
      fVar16 = (float)__j0f_finite(fVar15);
      fVar15 = (float)__j1f_finite(fVar15);
      if (ABS(fVar16) < ABS(fVar15)) {
        fVar8 = (fVar12 * fVar15) / fVar13;
      }
      else {
        fVar8 = (fVar12 * fVar16) / fVar8;
      }
    }
    fVar12 = -fVar8;
    if (uVar1 != 1) {
      fVar12 = fVar8;
    }
    auVar9._0_8_ = CONCAT44(0,fVar12);
    if ((uVar3 & 0xc00000) != 0) {
      fpcr = uVar3;
    }
    if (fVar12 == 0.0) {
      puVar5 = PTR_001aef80;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0x22;
      return ZEXT416((uint)((float)((uint)fVar12 & 0x80000000 ^ 0x800000) * 1.1754944e-38));
    }
    if (1.1754944e-38 <= ABS(fVar12)) {
      auVar9._8_8_ = 0;
      return auVar9;
    }
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = auVar9._0_8_;
  return auVar10;
}

