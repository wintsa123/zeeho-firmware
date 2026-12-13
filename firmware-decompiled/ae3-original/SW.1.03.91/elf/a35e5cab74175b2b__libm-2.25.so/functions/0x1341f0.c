// 功能：功能未能确认；可见对 ABS、__exp_finite 的调用。
// rea decompile_all
// name: erf
// address: 0x1341f0
// body: available
// range: 0x1341f0-0x13468b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double erf(double param_1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  uVar2 = (uint)((ulong)param_1 >> 0x20);
  uVar1 = uVar2 & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    if (uVar1 < 0x3feb0000) {
      if (0x3e2fffff < uVar1) {
        dVar3 = param_1 * param_1;
        dVar5 = dVar3 * dVar3;
        return param_1 + ((dVar3 * -0.3250421072470015 + 0.12837916709551256 +
                           (dVar3 * -0.005770270296489442 + -0.02848174957559851) * dVar5 +
                          dVar5 * dVar5 * -2.3763016656650163e-05) /
                         (dVar3 * 0.39791722395915535 + 1.0 +
                          (dVar3 * 0.005081306281875766 + 0.0650222499887673) * dVar5 +
                         (dVar3 * -3.960228278775368e-06 + 0.00013249473800432164) * dVar5 * dVar5))
                         * param_1;
      }
      if (uVar1 < 0x800000) {
        dVar3 = (param_1 * 2.0540666735282014 + param_1 * 16.0) * 0.0625;
      }
      else {
        dVar3 = param_1 + param_1 * 0.1283791670955126;
      }
    }
    else if (uVar1 < 0x3ff40000) {
      dVar3 = ABS(param_1) - 1.0;
      dVar5 = dVar3 * dVar3;
      dVar4 = dVar5 * dVar5;
      dVar3 = (dVar3 * 0.41485611868374833 + -0.0023621185607526594 +
               (dVar3 * 0.31834661990116175 + -0.3722078760357013) * dVar5 +
               (dVar3 * 0.035478304325618236 + -0.11089469428239668) * dVar4 +
              dVar5 * dVar4 * -0.002166375594868791) /
              (dVar3 * 0.10642088040084423 + 1.0 +
               (dVar3 * 0.07182865441419627 + 0.540397917702171) * dVar5 +
               (dVar3 * 0.01363708391202905 + 0.12617121980876164) * dVar4 +
              dVar5 * dVar4 * 0.011984499846799107);
      if ((long)param_1 < 0) {
        dVar3 = -0.8450629115104675 - dVar3;
      }
      else {
        dVar3 = dVar3 + 0.8450629115104675;
      }
    }
    else if (uVar1 < 0x40180000) {
      dVar3 = ABS(param_1);
      dVar5 = 1.0 / (param_1 * param_1);
      dVar4 = dVar5 * dVar5;
      dVar7 = dVar4 * dVar4;
      dVar6 = dVar7 * dVar4;
      if (uVar1 < 0x4006db6e) {
        dVar8 = dVar5 * -0.6938585727071818 + -0.009864944034847148 +
                dVar4 * (dVar5 * -62.375332450326006 + -10.558626225323291) +
                dVar7 * (dVar5 * -184.60509290671104 + -162.39666946257347) +
                dVar6 * (dVar5 * -9.814329344169145 + -81.2874355063066);
        dVar5 = dVar5 * 19.651271667439257 + 1.0 +
                dVar4 * (dVar5 * 434.56587747522923 + 137.65775414351904) +
                dVar7 * (dVar5 * 429.00814002756783 + 645.3872717332679) +
                dVar6 * (dVar5 * 6.570249770319282 + 108.63500554177944) +
                dVar7 * dVar7 * -0.0604244152148581;
      }
      else {
        dVar8 = dVar5 * -0.799283237680523 + -0.0098649429247001 +
                dVar4 * (dVar5 * -160.63638485582192 + -17.757954917754752) +
                dVar7 * (dVar5 * -1025.0951316110772 + -637.5664433683896) +
                dVar6 * -483.5191916086514;
        dVar5 = dVar5 * 30.33806074348246 + 1.0 +
                dVar4 * (dVar5 * 1536.729586084437 + 325.7925129965739) +
                dVar7 * (dVar5 * 2553.0504064331644 + 3199.8582195085955) +
                dVar6 * (dVar5 * -22.44095244658582 + 474.52854120695537);
      }
      dVar4 = (double)((ulong)dVar3 & 0xffffffff00000000);
      dVar6 = (double)__exp_finite(-0.5625 - dVar4 * dVar4);
      dVar5 = (double)__exp_finite(dVar8 / dVar5 + (dVar3 + dVar4) * (dVar4 - dVar3));
      dVar3 = (dVar6 * dVar5) / dVar3;
      if ((long)param_1 < 0) {
        dVar3 = dVar3 - 1.0;
      }
      else {
        dVar3 = 1.0 - dVar3;
      }
    }
    else if ((long)param_1 < 0) {
      dVar3 = -1.0;
    }
    else {
      dVar3 = 1.0;
    }
  }
  else {
    dVar3 = (double)(((int)uVar2 >> 0x1f) * 2 + 1) + 1.0 / param_1;
  }
  return dVar3;
}

