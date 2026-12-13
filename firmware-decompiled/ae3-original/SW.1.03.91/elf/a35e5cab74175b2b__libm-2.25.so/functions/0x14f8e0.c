// 功能：功能未能确认；可见对 SUB84、SQRT 的调用。
// rea decompile_all
// name: FUN_0014f8e0
// address: 0x14f8e0
// body: available
// range: 0x14f8e0-0x14faf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0014f8e0(double param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  ulong uVar10;
  double dVar11;
  
  dVar9 = -10.0;
  uVar1 = (uint)((ulong)param_1 >> 0x20);
  if (param_2 <= 0.0) {
    if ((((SUB84(param_2,0) == 0) && (SUB84(param_1,0) == 0)) &&
        (((long)param_1 >> 0x20 & 0xfffffU) == 0)) &&
       (dVar9 = -10.0, (double)(int)((uVar1 >> 0x14 & 0x7ff) - 0x3ff) * param_2 == -1075.0)) {
      dVar9 = 0.0;
    }
  }
  else if (SUB84(param_2,0) == 0) {
    dVar11 = (double)((ulong)param_1 & 0xffffffff);
    if (((ulong)param_1 & 0xfffff00000000) == 0 && SUB84(param_1,0) == 0) {
      uVar10 = 0xc024000000000000;
      if ((double)(((int)uVar1 >> 0x14) + -0x3ff) * param_2 == -1075.0) {
        uVar10 = 0;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar10;
      return auVar7;
    }
    uVar1 = (uint)((ulong)param_2 >> 0x20);
    iVar2 = uVar1 << 0xc;
    if (iVar2 == 0) {
      iVar2 = 1;
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        iVar2 = iVar2 << 1;
        iVar3 = iVar3 + 1;
      } while (iVar2 != 0);
      iVar2 = (int)(uVar1 & 0xfffff | 0x100000) >> (0x14U - iVar3 & 0x1f);
    }
    dVar9 = -10.0;
    iVar3 = (((int)uVar1 >> 0x14) + -0x3ff) - iVar3;
    if (iVar3 < 6) {
      if (iVar3 < 1) {
        if ((0x22 < iVar2) || (iVar4 = -iVar3, iVar3 < -5)) goto LAB_0014f978;
        if (iVar3 != 0) {
          dVar11 = SQRT(param_1);
          if ((dVar11 * dVar11 - dVar11 * dVar11) + (dVar11 * dVar11 - param_1) == 0.0) {
            do {
              iVar4 = iVar4 + -1;
              if (iVar4 == 0) {
                param_1 = dVar11;
                goto LAB_0014fa5c;
              }
              dVar9 = SQRT(dVar11);
              dVar8 = dVar9 * dVar9 - dVar11;
              dVar11 = dVar9;
            } while ((dVar9 * dVar9 - dVar9 * dVar9) + dVar8 == 0.0);
            dVar9 = -10.0;
          }
          goto LAB_0014f978;
        }
      }
      else {
        do {
          iVar2 = iVar2 * 2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        dVar9 = -10.0;
        if (0x22 < iVar2) goto LAB_0014f978;
      }
LAB_0014fa5c:
      dVar9 = -10.0;
      if (SUB84(dVar11,0) == 0) {
        uVar1 = (uint)((ulong)param_1 >> 0x20);
        iVar3 = uVar1 << 0xc;
        if (iVar3 == 0) {
          uVar5 = 0x14;
        }
        else {
          iVar4 = 0;
          do {
            iVar3 = iVar3 << 1;
            iVar4 = iVar4 + 1;
          } while (iVar3 != 0);
          uVar5 = 0x14 - iVar4;
        }
        dVar9 = -10.0;
        if (((int)(uVar1 & 0xfffff | 0x100000) >> (uVar5 & 0x1f) <=
             *(int *)(&DAT_0019b1d8 + (long)(iVar2 + -3) * 4)) && (dVar9 = param_1, 1 < iVar2)) {
          iVar3 = 1;
          do {
            iVar3 = iVar3 + 1;
            dVar9 = dVar9 * param_1;
          } while (iVar2 != iVar3);
        }
      }
    }
  }
LAB_0014f978:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar9;
  return auVar6;
}

