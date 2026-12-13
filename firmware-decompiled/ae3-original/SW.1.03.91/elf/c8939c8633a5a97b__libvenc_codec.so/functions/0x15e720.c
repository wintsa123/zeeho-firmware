// 功能：功能未能确认；可见对 pow、log 的调用。
// rea decompile_all
// name: H265UpdateRcFrame
// address: 0x15e720
// body: available
// range: 0x15e720-0x15edef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H265UpdateRcFrame(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  lVar1 = param_1 + 0x6700;
  iVar2 = *(int *)(param_1 + 0x10c);
  dVar6 = ((double)*(uint *)(param_1 + 0x6c94) / (double)*(int *)(param_1 + 0x6070)) /
          (double)*(int *)(param_1 + 0x6044);
  if (*(int *)(param_1 + 0x5fb0) == 0) {
    *(int *)(param_1 + 0x6b40) = (int)(dVar6 + 0.5);
    *(undefined4 *)(param_1 + 0x693c) = *(undefined4 *)(param_1 + 0x6ce4);
    *(undefined4 *)(param_1 + 0x6a38) = *(undefined4 *)(param_1 + 0x693c);
  }
  else {
    *(int *)(lVar1 + ((long)iVar2 + 0x110) * 4) = (int)(dVar6 + 0.5);
    *(undefined4 *)(lVar1 + ((long)iVar2 + 0x8c) * 4 + 0xc) = *(undefined4 *)(param_1 + 0x6ce4);
    *(int *)(param_1 + 0x6a38) =
         *(int *)(param_1 + 0x6a38) + *(int *)(lVar1 + ((long)iVar2 + 0x8c) * 4 + 0xc);
  }
  if (*(int *)(param_1 + 0x118 + (long)iVar2 * 0x7c) == 1) {
    *(undefined8 *)(param_1 + 0x6c40) = *(undefined8 *)(param_1 + 0x6c50);
    *(undefined8 *)(param_1 + 0x6c48) = *(undefined8 *)(param_1 + 0x6c50);
    dVar6 = ((double)*(uint *)(param_1 + 0x6ce4) / (double)*(uint *)(param_1 + 0x602c)) /
            (double)*(uint *)(param_1 + 0x6030);
    if (0.03 <= dVar6) {
      if (0.08 <= dVar6) {
        if (0.2 <= dVar6) {
          if (0.5 <= dVar6) {
            *(undefined8 *)(param_1 + 0x6818) = 0x3fd999999999999a;
            *(undefined8 *)(param_1 + 0x6828) = 0x3fc999999999999a;
          }
          else {
            *(undefined8 *)(param_1 + 0x6818) = 0x3fc999999999999a;
            *(undefined8 *)(param_1 + 0x6828) = 0x3fb999999999999a;
          }
        }
        else {
          *(undefined8 *)(param_1 + 0x6818) = 0x3fb999999999999a;
          *(undefined8 *)(param_1 + 0x6828) = 0x3fa999999999999a;
        }
      }
      else {
        *(undefined8 *)(param_1 + 0x6818) = 0x3fa999999999999a;
        *(undefined8 *)(param_1 + 0x6828) = 0x3f9999999999999a;
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x6818) = 0x3f847ae147ae147b;
      *(undefined8 *)(param_1 + 0x6828) = 0x3f747ae147ae147b;
    }
    dVar4 = *(double *)(param_1 + 0x6810);
    dVar7 = pow(dVar6,*(double *)(param_1 + 0x6820));
    dVar4 = dVar4 * dVar7;
    if (*(double *)(param_1 + 0x6c50) / 10.0 <= dVar4) {
      dVar7 = dVar4;
    }
    else {
      dVar7 = *(double *)(param_1 + 0x6c50) / 10.0;
    }
    if (*(double *)(param_1 + 0x6c50) * 10.0 <= dVar7) {
      dVar4 = *(double *)(param_1 + 0x6c50) * 10.0;
    }
    else if (dVar4 < *(double *)(param_1 + 0x6c50) / 10.0) {
      dVar4 = *(double *)(param_1 + 0x6c50) / 10.0;
    }
    dVar7 = *(double *)(param_1 + 0x6810);
    dVar5 = *(double *)(param_1 + 0x6818);
    dVar8 = log(*(double *)(param_1 + 0x6c50));
    dVar9 = log(dVar4);
    dVar5 = dVar5 * (dVar8 - dVar9) * *(double *)(param_1 + 0x6810);
    *(double *)(param_1 + 0x6810) = dVar7 + dVar5 + dVar5;
    dVar6 = log(dVar6);
    if ((dVar6 < -5.0) || (dVar6 < -0.1)) {
      if (dVar6 < -5.0) {
        dVar6 = -5.0;
      }
    }
    else {
      dVar6 = -0.1;
    }
    dVar7 = *(double *)(param_1 + 0x6820);
    dVar5 = *(double *)(param_1 + 0x6828);
    dVar8 = log(*(double *)(param_1 + 0x6c50));
    dVar4 = log(dVar4);
    dVar6 = dVar5 * (dVar8 - dVar4) * dVar6;
    *(double *)(param_1 + 0x6820) = dVar7 + dVar6 + dVar6;
    if ((*(double *)(param_1 + 0x6810) < 0.05) || (*(double *)(param_1 + 0x6810) < 500.0)) {
      if (0.05 <= *(double *)(param_1 + 0x6810)) {
        uVar3 = *(undefined8 *)(param_1 + 0x6810);
      }
      else {
        uVar3 = 0x3fa999999999999a;
      }
    }
    else {
      uVar3 = 0x407f400000000000;
    }
    *(undefined8 *)(param_1 + 0x6810) = uVar3;
    if ((*(double *)(param_1 + 0x6820) < -3.0) || (*(double *)(param_1 + 0x6820) < -0.1)) {
      if (-3.0 <= *(double *)(param_1 + 0x6820)) {
        uVar3 = *(undefined8 *)(param_1 + 0x6820);
      }
      else {
        uVar3 = 0xc008000000000000;
      }
    }
    else {
      uVar3 = 0xbfb999999999999a;
    }
    *(undefined8 *)(param_1 + 0x6820) = uVar3;
  }
  else {
    *(undefined8 *)(param_1 + 0x6c48) = 0;
  }
  return;
}

