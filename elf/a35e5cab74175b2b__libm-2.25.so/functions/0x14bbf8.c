// 功能：功能未能确认；可见对 ABS、clogf 的调用。
// rea decompile_all
// name: FUN_0014bbf8
// address: 0x14bbf8
// body: available
// range: 0x14bbf8-0x14c18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014bbf8(float param_1,float param_2,int param_3)

{
  uint uVar1;
  undefined4 extraout_var;
  ulong uVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = ABS(param_1);
  uVar4 = (ulong)(uint)param_1;
  fVar3 = ABS(param_2);
  if ((8388608.0 <= fVar5) || (8388608.0 <= fVar3)) {
    if (param_3 == 0) {
      param_2 = fVar5;
    }
    fVar3 = clogf(param_2);
    return (ulong)(uint)(fVar3 + 0.6931472) ^
           (ulong)((uint)(fVar3 + 0.6931472) ^ (uint)param_1) & 0x8000000080000000;
  }
  if ((0.5 <= fVar5) && (fVar3 < 1.4901161e-08)) {
    fVar6 = (float)__hypotf_finite(0x3f800000,fVar5);
    uVar1 = __logf_finite(fVar5 + fVar6);
    uVar2 = (ulong)uVar1;
    if (param_3 == 0) {
      __atan2f_finite(fVar3,fVar6);
      goto LAB_0014bf34;
    }
    __atan2f_finite(fVar6,param_2);
LAB_0014beac:
    return uVar2 ^ (uVar2 ^ uVar4) & 0x8000000080000000;
  }
  if ((fVar5 < 1.4901161e-08) && (1.5 <= fVar3)) {
    fVar6 = SQRT((fVar3 + 1.0) * (fVar3 - 1.0));
    uVar1 = __logf_finite(fVar3 + fVar6);
    uVar2 = (ulong)uVar1;
    if (param_3 == 0) {
      __atan2f_finite(fVar6,fVar5);
      goto LAB_0014bf34;
    }
    __atan2f_finite(fVar5,(uint)fVar6 ^ ((uint)fVar6 ^ (uint)param_2) & 0x80000000);
    goto LAB_0014beac;
  }
  if (fVar3 <= 1.0) {
    if (fVar3 == 1.0) {
      if (fVar5 < 0.5) {
        if (1.4901161e-08 <= fVar5) {
          fVar6 = fVar5 * SQRT(param_1 * param_1 + 4.0);
          fVar3 = fVar6 + param_1 * param_1;
          fVar7 = SQRT(fVar3 * 0.5);
          fVar6 = SQRT((fVar6 - param_1 * param_1) * 0.5);
          fVar3 = (float)FUN_00148c60(fVar3 + (fVar6 + fVar7 * fVar5) * 2.0);
          uVar2 = (ulong)(uint)(fVar3 * 0.5);
          if (param_3 == 0) {
            __atan2f_finite(fVar6 + 1.0,fVar5 + fVar7);
            goto LAB_0014bf34;
          }
          __atan2f_finite(fVar5 + fVar7,
                          (uint)(fVar6 + 1.0) ^ ((uint)(fVar6 + 1.0) ^ (uint)param_2) & 0x80000000);
        }
        else {
          fVar3 = (float)FUN_00148c60(fVar5 + SQRT(fVar5) + fVar5 + SQRT(fVar5));
          uVar2 = (ulong)(uint)(fVar3 * 0.5);
          if (param_3 == 0) {
            __atan2f_finite(0x3f800000,SQRT(fVar5));
            goto LAB_0014bf34;
          }
          __atan2f_finite(SQRT(fVar5),(uint)param_2 & 0x80000000 ^ 0x3f800000);
        }
        goto LAB_0014beac;
      }
      goto LAB_0014be40;
    }
  }
  else if ((fVar3 < 1.5) && (fVar5 < 0.5)) {
    fVar6 = (fVar3 + 1.0) * (fVar3 - 1.0);
    if (1.4210855e-14 <= fVar5) {
      param_1 = param_1 * param_1;
      fVar7 = (param_1 + 2.0 + fVar3 * (fVar3 + fVar3)) * param_1;
      fVar6 = SQRT(fVar7 + fVar6 * fVar6) + fVar6;
      fVar7 = SQRT((fVar7 / fVar6 + param_1) * 0.5);
      fVar8 = (fVar5 * fVar3) / fVar7;
      fVar6 = (float)FUN_00148c60(param_1 + fVar6 + (fVar3 * fVar8 + fVar7 * fVar5) * 2.0);
      uVar2 = (ulong)(uint)(fVar6 * 0.5);
      if (param_3 == 0) {
        __atan2f_finite(fVar3 + fVar8,fVar5 + fVar7);
        goto LAB_0014bf34;
      }
      __atan2f_finite(fVar5 + fVar7,
                      (uint)(fVar3 + fVar8) ^ ((uint)(fVar3 + fVar8) ^ (uint)param_2) & 0x80000000);
    }
    else {
      fVar7 = SQRT(fVar6);
      fVar6 = fVar6 + fVar7 * fVar3;
      fVar3 = (float)FUN_00148c60(fVar6 + fVar6);
      uVar2 = (ulong)(uint)(fVar3 * 0.5);
      if (param_3 == 0) {
        __atan2f_finite(fVar7,fVar5);
LAB_0014bf34:
        return uVar2 ^ (uVar2 ^ uVar4) & 0x8000000080000000;
      }
      __atan2f_finite(fVar5,(uint)fVar7 ^ ((uint)fVar7 ^ (uint)param_2) & 0x80000000);
    }
    goto LAB_0014beac;
  }
  if ((1.0 <= fVar3) || (0.5 <= fVar5)) {
LAB_0014be40:
    fVar7 = (fVar5 + fVar5) * fVar3;
    fVar6 = csqrtf((fVar5 + fVar3) * (fVar5 - fVar3) + 1.0);
    fVar6 = fVar6 + fVar5;
    if (param_3 != 0) {
      fVar6 = (float)((uint)(fVar7 + fVar3) ^ ((uint)(fVar7 + fVar3) ^ (uint)param_2) & 0x80000000);
    }
    fVar3 = clogf(fVar6);
    return CONCAT44(extraout_var,fVar3) ^
           (CONCAT44(extraout_var,fVar3) ^ uVar4) & 0x8000000080000000;
  }
  if (fVar3 < 1.1920929e-07) {
    fVar6 = (float)__hypotf_finite(0x3f800000,fVar5);
    fVar5 = (float)FUN_00148c60((fVar5 + fVar5) * (fVar5 + fVar6));
  }
  else {
    fVar6 = (fVar3 + 1.0) * (1.0 - fVar3);
    if (1.4210855e-14 <= fVar5) {
      param_1 = param_1 * param_1;
      fVar7 = (param_1 + 2.0 + fVar3 * (fVar3 + fVar3)) * param_1;
      fVar6 = SQRT(fVar7 + fVar6 * fVar6) + fVar6;
      fVar9 = SQRT((param_1 + fVar6) * 0.5);
      fVar8 = (fVar5 * fVar3) / fVar9;
      fVar6 = (float)FUN_00148c60(fVar7 / fVar6 + param_1 + (fVar3 * fVar8 + fVar9 * fVar5) * 2.0);
      uVar2 = (ulong)(uint)(fVar6 * 0.5);
      if (param_3 == 0) {
        __atan2f_finite(fVar3 + fVar8,fVar5 + fVar9);
        goto LAB_0014c0f8;
      }
      __atan2f_finite(fVar5 + fVar9,
                      (uint)(fVar3 + fVar8) ^ ((uint)(fVar3 + fVar8) ^ (uint)param_2) & 0x80000000);
      uVar2 = (ulong)(uint)(fVar6 * 0.5);
      goto LAB_0014be04;
    }
    fVar6 = SQRT(fVar6);
    fVar5 = (float)FUN_00148c60((fVar5 + fVar5) / fVar6);
  }
  uVar2 = (ulong)(uint)(fVar5 * 0.5);
  if (param_3 == 0) {
    __atan2f_finite(fVar3,fVar6);
LAB_0014c0f8:
    return uVar2 ^ (uVar2 ^ uVar4) & 0x8000000080000000;
  }
  __atan2f_finite(fVar6,param_2);
LAB_0014be04:
  return uVar2 ^ (uVar2 ^ uVar4) & 0x8000000080000000;
}

