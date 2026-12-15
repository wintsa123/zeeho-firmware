// 功能：功能未能确认；可见对 ABS、__exp_finite 的调用。
// rea decompile_all
// name: erfc
// address: 0x134690
// body: available
// range: 0x134690-0x134b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double erfc(double param_1)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar4 = (uint)((ulong)param_1 >> 0x20);
  uVar1 = uVar4 & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    return (double)((uVar4 >> 0x1f) << 1) + 1.0 / param_1;
  }
  if (uVar1 < 0x3feb0000) {
    if (uVar1 < 0x3c700000) {
      return 1.0 - param_1;
    }
    dVar6 = param_1 * param_1;
    dVar5 = 1.0;
    dVar8 = dVar6 * dVar6;
    dVar6 = ((dVar6 * -0.3250421072470015 + 0.12837916709551256 +
              (dVar6 * -0.005770270296489442 + -0.02848174957559851) * dVar8 +
             dVar8 * dVar8 * -2.3763016656650163e-05) /
            (dVar6 * 0.39791722395915535 + 1.0 +
             (dVar6 * 0.005081306281875766 + 0.0650222499887673) * dVar8 +
            (dVar6 * -3.960228278775368e-06 + 0.00013249473800432164) * dVar8 * dVar8)) * param_1;
    if (0x3fcfffff < (int)uVar4) {
      dVar5 = 0.5;
      param_1 = param_1 - 0.5;
    }
    return dVar5 - (param_1 + dVar6);
  }
  if (uVar1 < 0x3ff40000) {
    dVar5 = ABS(param_1) - 1.0;
    dVar6 = dVar5 * dVar5;
    dVar8 = dVar6 * dVar6;
    dVar5 = (dVar5 * 0.41485611868374833 + -0.0023621185607526594 +
             (dVar5 * 0.31834661990116175 + -0.3722078760357013) * dVar6 +
             (dVar5 * 0.035478304325618236 + -0.11089469428239668) * dVar8 +
            dVar6 * dVar8 * -0.002166375594868791) /
            (dVar5 * 0.10642088040084423 + 1.0 +
             (dVar5 * 0.07182865441419627 + 0.540397917702171) * dVar6 +
             (dVar5 * 0.01363708391202905 + 0.12617121980876164) * dVar8 +
            dVar6 * dVar8 * 0.011984499846799107);
    if ((long)param_1 < 0) {
      return dVar5 + 0.8450629115104675 + 1.0;
    }
    return 0.15493708848953247 - dVar5;
  }
  if (uVar1 < 0x403c0000) {
    dVar5 = ABS(param_1);
    dVar6 = 1.0 / (param_1 * param_1);
    if (uVar1 < 0x4006db6d) {
      dVar7 = dVar6 * dVar6;
      dVar8 = dVar7 * dVar7;
      dVar9 = dVar6 * -0.6938585727071818 + -0.009864944034847148 +
              (dVar6 * -62.375332450326006 + -10.558626225323291) * dVar7 +
              (dVar6 * -184.60509290671104 + -162.39666946257347) * dVar8 +
              (dVar6 * -9.814329344169145 + -81.2874355063066) * dVar7 * dVar8;
      dVar6 = dVar6 * 19.651271667439257 + 1.0 +
              (dVar6 * 434.56587747522923 + 137.65775414351904) * dVar7 +
              (dVar6 * 429.00814002756783 + 645.3872717332679) * dVar8 +
              (dVar6 * 6.570249770319282 + 108.63500554177944) * dVar7 * dVar8 +
              dVar8 * dVar8 * -0.0604244152148581;
    }
    else {
      if ((-1 >= (long)param_1 && uVar1 != 0x4017ffff) && (-1 < (long)param_1 || 0x4017fffe < uVar1)
         ) goto LAB_00134b20;
      dVar8 = dVar6 * dVar6;
      dVar7 = dVar8 * dVar8;
      dVar9 = dVar6 * -0.799283237680523 + -0.0098649429247001 +
              (dVar6 * -160.63638485582192 + -17.757954917754752) * dVar8 +
              (dVar6 * -1025.0951316110772 + -637.5664433683896) * dVar7 +
              dVar8 * dVar7 * -483.5191916086514;
      dVar6 = dVar6 * 30.33806074348246 + 1.0 +
              (dVar6 * 1536.729586084437 + 325.7925129965739) * dVar8 +
              (dVar6 * 2553.0504064331644 + 3199.8582195085955) * dVar7 +
              (dVar6 * -22.44095244658582 + 474.52854120695537) * dVar8 * dVar7;
    }
    dVar8 = (double)((ulong)dVar5 & 0xffffffff00000000);
    dVar7 = (double)__exp_finite(-0.5625 - dVar8 * dVar8);
    dVar6 = (double)__exp_finite(dVar9 / dVar6 + (dVar5 + dVar8) * (dVar8 - dVar5));
    dVar5 = (dVar7 * dVar6) / dVar5;
    if (uVar4 == 0 || (long)param_1 < 0) {
      dVar5 = 2.0 - dVar5;
    }
    else if (dVar5 == 0.0) {
      puVar3 = PTR_001aef80;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x22;
    }
  }
  else {
    if (uVar4 != 0 && -1 < (long)param_1) {
      puVar3 = PTR_001aef80;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x22;
      return 0.0;
    }
LAB_00134b20:
    dVar5 = 2.0;
  }
  return dVar5;
}

