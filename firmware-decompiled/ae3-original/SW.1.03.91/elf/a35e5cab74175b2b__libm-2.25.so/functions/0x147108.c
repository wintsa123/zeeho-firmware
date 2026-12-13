// 功能：功能未能确认；可见对 ABS、rintf 的调用。
// rea decompile_all
// name: __gammaf_r_finite
// address: 0x147108
// body: available
// range: 0x147108-0x147417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __gammaf_r_finite(float param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  int local_4;
  
  if (ABS(param_1) == 0.0) {
    *param_2 = 0;
    return ZEXT416((uint)(1.0 / param_1));
  }
  if (((int)param_1 + 0x80000000U < 0x7f800000) && (fVar2 = rintf(param_1), fVar2 == param_1)) {
    *param_2 = 0;
    uVar4 = (ulong)(uint)((param_1 - param_1) / (param_1 - param_1));
  }
  else if (param_1 == -INFINITY) {
    *param_2 = 0;
    uVar4 = 0xffc00000;
  }
  else if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    *param_2 = 0;
    uVar4 = (ulong)(uint)(param_1 + param_1);
  }
  else if (36.0 <= param_1) {
    *param_2 = 0;
    uVar4 = 0x7f800000;
  }
  else {
    uVar4 = fpcr;
    if ((uVar4 & 0xc00000) != 0) {
      fpcr = (ulong)((uint)uVar4 & 0xc00000 ^ (uint)uVar4);
    }
    if (0.0 < param_1) {
      *param_2 = 0;
      FUN_00146ee8(param_1,&local_4);
      auVar5 = FUN_00149f48(local_4);
    }
    else if (-2.9802322e-08 <= param_1) {
      *param_2 = 0;
      auVar5 = ZEXT416((uint)(1.0 / param_1));
    }
    else {
      fVar2 = truncf(param_1);
      fVar3 = truncf(fVar2 * 0.5);
      iVar1 = 1;
      if (fVar2 == fVar3 + fVar3) {
        iVar1 = -1;
      }
      *param_2 = iVar1;
      if (-42.0 < param_1) {
        fVar2 = fVar2 - param_1;
        if (0.5 < fVar2) {
          fVar2 = 1.0 - fVar2;
        }
        if (fVar2 <= 0.25) {
          fVar2 = sinf(fVar2 * 3.1415927);
        }
        else {
          fVar2 = cosf((0.5 - fVar2) * 3.1415927);
        }
        fVar3 = (float)FUN_00146ee8(&local_4);
        auVar5 = FUN_00149f48(3.1415927 / (-param_1 * fVar2 * fVar3),-local_4);
      }
      else {
        auVar5 = ZEXT816(0);
      }
    }
    if ((uVar4 & 0xc00000) != 0) {
      fpcr = uVar4;
    }
    fVar2 = auVar5._0_4_;
    if ((ABS(fVar2) <= 3.4028235e+38) || (param_1 == 0.0)) {
      if (fVar2 != 0.0) {
        return auVar5;
      }
      fVar2 = (float)((uint)fVar2 & 0x80000000 ^ 0x800000);
      if (-1 < *param_2) {
        return ZEXT416((uint)(fVar2 * 1.1754944e-38));
      }
      uVar4 = (ulong)(uint)-(-fVar2 * 1.1754944e-38);
    }
    else {
      fVar2 = (float)((uint)fVar2 & 0x80000000 ^ 0x7f7fffff);
      if (*param_2 < 0) {
        uVar4 = (ulong)(uint)-(-fVar2 * 3.4028235e+38);
      }
      else {
        uVar4 = (ulong)(uint)(fVar2 * 3.4028235e+38);
      }
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

