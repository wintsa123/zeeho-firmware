// 功能：功能未能确认；可见调用方 QMatrix4x4::mapRect。
// rea decompile_all
// name: FUN_00397118
// address: 0x397118
// body: available
// range: 0x397118-0x397227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00397118(float *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = param_1[0x10];
  if (fVar5 == 0.0) {
    return *param_2;
  }
  fVar6 = (float)(int)*param_2;
  fVar4 = (float)*(int *)((long)param_2 + 4);
  fVar8 = param_1[5];
  fVar9 = param_1[0xd];
  if ((int)fVar5 < 4) {
    uVar1 = FUN_00396e08(param_1[0xc] + fVar6 * *param_1);
    fVar9 = fVar9 + fVar8 * fVar4;
    uVar1 = uVar1 & 0xffffffff;
  }
  else {
    fVar8 = fVar4 * fVar8;
    fVar7 = param_1[1];
    fVar3 = fVar6 * *param_1 + param_1[4] * fVar4 + param_1[0xc];
    if ((int)fVar5 < 0x10) {
      uVar1 = FUN_00396e08(fVar3);
      uVar1 = uVar1 & 0xffffffff;
      fVar9 = fVar8 + fVar7 * fVar6 + fVar9;
    }
    else {
      fVar9 = fVar8 + fVar7 * fVar6 + fVar9;
      fVar5 = fVar4 * param_1[7] + fVar6 * param_1[3] + param_1[0xf];
      if (fVar5 == 1.0) {
        uVar1 = FUN_00396e08(fVar3);
        uVar1 = uVar1 & 0xffffffff;
      }
      else {
        uVar1 = FUN_00396e08(fVar3 / fVar5);
        uVar1 = uVar1 & 0xffffffff;
        fVar9 = fVar9 / fVar5;
      }
    }
  }
  lVar2 = FUN_00396e08(fVar9);
  return uVar1 | lVar2 << 0x20;
}

