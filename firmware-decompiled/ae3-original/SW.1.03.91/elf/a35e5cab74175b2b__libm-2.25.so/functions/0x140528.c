// 功能：功能未能确认；可见对 ABS、clog 的调用。
// rea decompile_all
// name: FUN_00140528
// address: 0x140528
// body: available
// range: 0x140528-0x140ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00140528(double param_1,double param_2,int param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar5 = ABS(param_1);
  dVar4 = ABS(param_2);
  if ((4503599627370496.0 <= dVar5) || (4503599627370496.0 <= dVar4)) {
    if (param_3 == 0) {
      param_2 = dVar5;
    }
    dVar4 = clog(param_2);
    uVar2 = (ulong)(dVar4 + 0.6931471805599453) ^
            ((ulong)(dVar4 + 0.6931471805599453) ^ (ulong)param_1) & 0x8000000000000000;
    goto LAB_001405a4;
  }
  if ((dVar5 < 0.5) || (2.7755575615628914e-17 <= dVar4)) {
    if ((2.7755575615628914e-17 <= dVar5) || (dVar4 < 1.5)) {
      if (dVar4 <= 1.0) {
        if (dVar4 != 1.0) goto LAB_001406cc;
        if (dVar5 < 0.5) {
          if (2.7755575615628914e-17 <= dVar5) {
            dVar6 = dVar5 * SQRT(param_1 * param_1 + 4.0);
            dVar4 = dVar6 + param_1 * param_1;
            dVar3 = SQRT(dVar4 * 0.5);
            dVar7 = SQRT((dVar6 - param_1 * param_1) * 0.5);
            dVar6 = (double)FUN_00134ea8(dVar4 + (dVar7 + dVar3 * dVar5) * 2.0);
            dVar6 = dVar6 * 0.5;
            if (param_3 == 0) {
              __atan2_finite(dVar7 + 1.0,dVar5 + dVar3);
              goto LAB_0014086c;
            }
            __atan2_finite(dVar5 + dVar3,
                           (ulong)(dVar7 + 1.0) ^
                           ((ulong)(dVar7 + 1.0) ^ (ulong)param_2) & 0x8000000000000000);
          }
          else {
            dVar6 = (double)FUN_00134ea8(dVar5 + SQRT(dVar5) + dVar5 + SQRT(dVar5));
            dVar6 = dVar6 * 0.5;
            if (param_3 == 0) {
              __atan2_finite(0x3ff0000000000000,SQRT(dVar5));
              goto LAB_0014086c;
            }
            __atan2_finite(SQRT(dVar5),(ulong)param_2 & 0x8000000000000000 ^ 0x3ff0000000000000);
          }
          goto LAB_001407f0;
        }
LAB_0014077c:
        dVar7 = (dVar5 + dVar5) * dVar4;
        dVar6 = csqrt((dVar5 + dVar4) * (dVar5 - dVar4) + 1.0);
        dVar6 = dVar6 + dVar5;
        if (param_3 != 0) {
          dVar6 = (double)((ulong)(dVar7 + dVar4) ^
                          ((ulong)(dVar7 + dVar4) ^ (ulong)param_2) & 0x8000000000000000);
        }
        dVar4 = clog(dVar6);
        uVar2 = (ulong)dVar4 ^ ((ulong)dVar4 ^ (ulong)param_1) & 0x8000000000000000;
        goto LAB_001405a4;
      }
      if ((dVar4 < 1.5) && (dVar5 < 0.5)) {
        dVar6 = (dVar4 + 1.0) * (dVar4 - 1.0);
        if (4.930380657631324e-32 <= dVar5) {
          dVar3 = param_1 * param_1;
          dVar7 = (dVar3 + 2.0 + dVar4 * (dVar4 + dVar4)) * dVar3;
          dVar6 = SQRT(dVar7 + dVar6 * dVar6) + dVar6;
          dVar7 = SQRT((dVar7 / dVar6 + dVar3) * 0.5);
          dVar8 = (dVar5 * dVar4) / dVar7;
          dVar6 = (double)FUN_00134ea8(dVar3 + dVar6 + (dVar4 * dVar8 + dVar7 * dVar5) * 2.0);
          dVar6 = dVar6 * 0.5;
          if (param_3 == 0) {
            __atan2_finite(dVar4 + dVar8,dVar5 + dVar7);
            goto LAB_0014086c;
          }
          __atan2_finite(dVar5 + dVar7,
                         (ulong)(dVar4 + dVar8) ^
                         ((ulong)(dVar4 + dVar8) ^ (ulong)param_2) & 0x8000000000000000);
        }
        else {
          dVar7 = SQRT(dVar6);
          dVar6 = dVar6 + dVar7 * dVar4;
          dVar6 = (double)FUN_00134ea8(dVar6 + dVar6);
          dVar6 = dVar6 * 0.5;
          if (param_3 == 0) {
            __atan2_finite(dVar7,dVar5);
LAB_0014086c:
            uVar2 = (ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)param_1) & 0x8000000000000000;
            goto LAB_001405a4;
          }
          __atan2_finite(dVar5,(ulong)dVar7 ^ ((ulong)dVar7 ^ (ulong)param_2) & 0x8000000000000000);
        }
        goto LAB_001407f0;
      }
LAB_001406cc:
      if ((1.0 <= dVar4) || (0.5 <= dVar5)) goto LAB_0014077c;
      if (dVar4 < 2.220446049250313e-16) {
        dVar7 = (double)__hypot_finite(0x3ff0000000000000,dVar5);
        dVar6 = (double)FUN_00134ea8((dVar5 + dVar5) * (dVar5 + dVar7));
joined_r0x00140a10:
        dVar6 = dVar6 * 0.5;
        if (param_3 == 0) {
          __atan2_finite(dVar4,dVar7);
LAB_00140a20:
          uVar2 = (ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)param_1) & 0x8000000000000000;
          goto LAB_001405a4;
        }
        __atan2_finite(dVar7,param_2);
      }
      else {
        dVar7 = (dVar4 + 1.0) * (1.0 - dVar4);
        if (dVar5 < 4.930380657631324e-32) {
          dVar7 = SQRT(dVar7);
          dVar6 = (double)FUN_00134ea8((dVar5 + dVar5) / dVar7);
          goto joined_r0x00140a10;
        }
        dVar3 = param_1 * param_1;
        dVar6 = (dVar3 + 2.0 + dVar4 * (dVar4 + dVar4)) * dVar3;
        dVar7 = SQRT(dVar6 + dVar7 * dVar7) + dVar7;
        dVar9 = SQRT((dVar3 + dVar7) * 0.5);
        dVar8 = (dVar5 * dVar4) / dVar9;
        dVar6 = (double)FUN_00134ea8(dVar6 / dVar7 + dVar3 + (dVar4 * dVar8 + dVar9 * dVar5) * 2.0);
        dVar6 = dVar6 * 0.5;
        if (param_3 == 0) {
          __atan2_finite(dVar4 + dVar8,dVar5 + dVar9);
          goto LAB_00140a20;
        }
        __atan2_finite(dVar5 + dVar9,
                       (ulong)(dVar4 + dVar8) ^
                       ((ulong)(dVar4 + dVar8) ^ (ulong)param_2) & 0x8000000000000000);
      }
      uVar2 = (ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)param_1) & 0x8000000000000000;
      goto LAB_001405a4;
    }
    dVar7 = SQRT((dVar4 + 1.0) * (dVar4 - 1.0));
    dVar6 = (double)__log_finite(dVar4 + dVar7);
    if (param_3 == 0) {
      __atan2_finite(dVar7,dVar5);
      goto LAB_0014086c;
    }
    __atan2_finite(dVar5,(ulong)dVar7 ^ ((ulong)dVar7 ^ (ulong)param_2) & 0x8000000000000000);
  }
  else {
    dVar7 = (double)__hypot_finite(0x3ff0000000000000,dVar5);
    dVar6 = (double)__log_finite(dVar5 + dVar7);
    if (param_3 == 0) {
      __atan2_finite(dVar4,dVar7);
      goto LAB_0014086c;
    }
    __atan2_finite(dVar7,param_2);
  }
LAB_001407f0:
  uVar2 = (ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)param_1) & 0x8000000000000000;
LAB_001405a4:
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  return auVar1;
}

