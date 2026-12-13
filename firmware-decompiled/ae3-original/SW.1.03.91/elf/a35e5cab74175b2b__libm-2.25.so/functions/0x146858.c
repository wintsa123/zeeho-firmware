// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00146858
// address: 0x146858
// body: available
// range: 0x146858-0x146b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00146858(float param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_10;
  float local_c;
  float fStack_8;
  
  fVar5 = ABS(param_1);
  if ((uint)fVar5 < 0x3f490fd9) {
    param_2[1] = 0.0;
    *param_2 = param_1;
    return 0;
  }
  if ((uint)fVar5 < 0x4016cbe4) {
    if ((int)param_1 < 1) {
      fVar5 = param_1 + 1.5707855;
      if (((uint)param_1 & 0x7ffffff0) == 0x3fc90fd0) {
        fVar6 = 6.0771e-11;
        fVar5 = fVar5 + 1.0804273e-05;
      }
      else {
        fVar6 = 1.0804334e-05;
      }
      *param_2 = fVar5 + fVar6;
      param_2[1] = (fVar5 - (fVar5 + fVar6)) + fVar6;
      return 0xffffffff;
    }
    fVar5 = param_1 - 1.5707855;
    if (((uint)param_1 & 0x7ffffff0) == 0x3fc90fd0) {
      fVar6 = 6.0771e-11;
      fVar5 = fVar5 - 1.0804273e-05;
    }
    else {
      fVar6 = 1.0804334e-05;
    }
    *param_2 = fVar5 - fVar6;
    param_2[1] = (fVar5 - (fVar5 - fVar6)) - fVar6;
    return 1;
  }
  iVar1 = (int)fVar5 >> 0x17;
  if (0x43490f80 < (uint)fVar5) {
    if (0x7f7fffff < (uint)fVar5) {
      *param_2 = param_1 - param_1;
      param_2[1] = param_1 - param_1;
      return 0;
    }
    cVar4 = '\x03';
    fVar5 = (float)((int)fVar5 + (iVar1 + -0x86) * -0x800000);
    local_10 = (float)(int)fVar5;
    fVar5 = (fVar5 - local_10) * 256.0;
    local_c = (float)(int)fVar5;
    fStack_8 = (fVar5 - local_c) * 256.0;
    if (fStack_8 == 0.0) {
      cVar4 = (local_c != 0.0) + '\x01';
    }
    uVar3 = FUN_001531b0(&local_10,param_2,iVar1 + -0x86,cVar4,2,&DAT_00198c18);
    if ((int)param_1 < 0) {
      *param_2 = -*param_2;
      param_2[1] = -param_2[1];
      return (ulong)(uint)-(int)uVar3;
    }
    return uVar3;
  }
  uVar2 = (uint)(ABS(param_1) * 0.6366198 + 0.5);
  fVar9 = (float)(int)uVar2;
  fVar5 = ABS(param_1) - fVar9 * 1.5707855;
  fVar6 = fVar9 * 1.0804334e-05;
  fVar7 = fVar5 - fVar6;
  if (((0x1f < (int)uVar2) ||
      (((uint)param_1 & 0x7fffff00) == *(uint *)(&DAT_00198b98 + (long)(int)(uVar2 - 1) * 4))) &&
     (8 < (int)(iVar1 - ((uint)fVar7 >> 0x17 & 0xff)))) {
    fVar8 = fVar5 - fVar9 * 1.0804273e-05;
    fVar6 = fVar9 * 6.0771e-11 - ((fVar5 - fVar8) - fVar9 * 1.0804273e-05);
    fVar7 = fVar8 - fVar6;
    if ((int)(iVar1 - ((uint)fVar7 >> 0x17 & 0xff)) < 0x1a) {
      *param_2 = fVar7;
      goto LAB_00146960;
    }
    fVar5 = fVar8 - fVar9 * 6.0770944e-11;
    fVar6 = fVar9 * 6.123234e-17 - ((fVar8 - fVar5) - fVar9 * 6.0770944e-11);
    fVar7 = fVar5 - fVar6;
  }
  *param_2 = fVar7;
  fVar8 = fVar5;
LAB_00146960:
  fVar6 = (fVar8 - fVar7) - fVar6;
  param_2[1] = fVar6;
  if ((int)param_1 < 0) {
    uVar2 = -uVar2;
    *param_2 = -fVar7;
    param_2[1] = -fVar6;
  }
  return (ulong)uVar2;
}

