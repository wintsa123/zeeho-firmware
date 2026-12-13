// 功能：功能未能确认；可见对 ABS、atanf 的调用。
// rea decompile_all
// name: __atan2f_finite
// address: 0x1432a8
// body: available
// range: 0x1432a8-0x1434eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1433d0 to 0x147a08 atanf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __atan2f_finite(undefined1 param_1 [16],float param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float __x;
  float fVar4;
  ulong uVar5;
  undefined4 extraout_var_00;
  undefined8 uVar8;
  undefined1 auVar6 [16];
  undefined4 extraout_var;
  undefined8 extraout_var_01;
  undefined1 auVar7 [16];
  undefined8 extraout_var_02;
  
  uVar8 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  __x = param_1._0_4_;
  fVar4 = ABS(param_2);
  fVar1 = ABS(__x);
  if (0x7f800000 < (uint)fVar4 || 0x7f800000 < (uint)fVar1) {
    return ZEXT416((uint)(param_2 + __x));
  }
  if (param_2 == 1.0) {
    auVar7._0_4_ = atanf(__x);
    auVar7._4_4_ = extraout_var;
    auVar7._8_8_ = extraout_var_01;
    return auVar7;
  }
  uVar3 = (int)param_2 >> 0x1e & 2U | (uint)__x >> 0x1f;
  if ((uVar5 & 0x7fffffff) == 0) {
    if (uVar3 == 2) {
LAB_001433d4:
      fVar4 = 3.1415927;
      goto LAB_00143344;
    }
    if (uVar3 != 3) goto LAB_00143320;
LAB_00143304:
    fVar4 = -3.1415927;
  }
  else {
    if (fVar4 != 0.0) {
      if (fVar4 == INFINITY) {
        if (fVar1 != INFINITY) {
          if (uVar3 == 2) goto LAB_001433d4;
          if (uVar3 != 3) {
            uVar5 = 0x80000000;
            if (uVar3 != 1) {
              uVar5 = 0;
            }
            uVar8 = 0;
            goto LAB_00143320;
          }
          goto LAB_00143304;
        }
        if (uVar3 == 2) {
          uVar5 = 0x4016cbe4;
          uVar8 = 0;
          goto LAB_00143320;
        }
        if (uVar3 == 3) {
          uVar5 = 0xc016cbe4;
          uVar8 = 0;
          goto LAB_00143320;
        }
        if (uVar3 != 1) {
          fVar4 = 0.7853982;
          goto LAB_00143344;
        }
        fVar4 = -0.7853982;
        goto LAB_0014330c;
      }
      if (fVar1 != INFINITY) {
        iVar2 = (int)fVar1 - (int)fVar4 >> 0x17;
        if (iVar2 < 0x3d) {
          uVar5 = 0;
          uVar8 = 0;
          if (-1 < (int)param_2 || -0x3d < iVar2) {
            fVar4 = atanf(ABS(__x / param_2));
            uVar5 = CONCAT44(extraout_var_00,fVar4);
            uVar8 = extraout_var_02;
          }
        }
        else {
          uVar5 = 0x3fc90fdb;
          uVar8 = 0;
        }
        fVar4 = (float)uVar5;
        if (uVar3 == 1) {
          uVar5 = (ulong)(uint)-fVar4;
          uVar8 = 0;
        }
        else if (uVar3 == 2) {
          uVar5 = (ulong)(uint)(3.1415927 - (fVar4 + 8.742278e-08));
          uVar8 = 0;
        }
        else if (uVar3 != 0) {
          uVar5 = (ulong)(uint)((fVar4 + 8.742278e-08) - 3.1415927);
          uVar8 = 0;
        }
        goto LAB_00143320;
      }
    }
    if (-1 < (int)__x) {
      fVar4 = 1.5707964;
LAB_00143344:
      return ZEXT416((uint)(fVar4 + 1e-30));
    }
    fVar4 = -1.5707964;
  }
LAB_0014330c:
  uVar5 = (ulong)(uint)(fVar4 - 1e-30);
  uVar8 = 0;
LAB_00143320:
  auVar6._8_8_ = uVar8;
  auVar6._0_8_ = uVar5;
  return auVar6;
}

