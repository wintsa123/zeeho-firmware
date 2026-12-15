// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001e3688
// address: 0x1e3688
// body: available
// range: 0x1e3688-0x1e383f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e36e4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e3688(long *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = (float)param_3 * 6.1035156e-05;
  if (param_2 < (int)param_1[5]) {
    iVar3 = 10;
  }
  else {
    iVar3 = 1000;
  }
  if (*(int *)((long)param_1 + 0x1c) != *(int *)(param_1[10] + 0x10)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self->history_size == self->farend->history_size",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/utility/delay_estimator.c"
                  ,0x65,"UpdateRobustValidationStatistics");
  }
  if (*(int *)((long)param_1 + 0x34) != param_2) {
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
    *(int *)((long)param_1 + 0x34) = param_2;
  }
  *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
  *(float *)(param_1[8] + (long)param_2 * 4) = *(float *)(param_1[8] + (long)param_2 * 4) + fVar6;
  if (3000.0 < *(float *)(param_1[8] + (long)param_2 * 4)) {
    *(undefined4 *)(param_1[8] + (long)param_2 * 4) = 0x453b8000;
  }
  if (*(int *)((long)param_1 + 0x3c) < iVar3) {
    fVar7 = (float)(*(int *)(*param_1 + (long)(int)param_1[7] * 4) - param_4) * 6.1035156e-05;
  }
  else {
    fVar7 = fVar6;
  }
  for (iVar3 = 0; iVar3 < *(int *)((long)param_1 + 0x1c); iVar3 = iVar3 + 1) {
    if (iVar3 < (int)param_1[5] + -2) {
      bVar1 = false;
    }
    else if ((int)param_1[5] + 1 < iVar3) {
      bVar1 = false;
    }
    else if (iVar3 == param_2) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (iVar3 < param_2 + -2) {
      bVar2 = false;
    }
    else if (param_2 + 1 < iVar3) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    lVar4 = (long)iVar3;
    if (bVar1 || bVar2) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = 1.0;
    }
    *(float *)(param_1[8] + lVar4 * 4) =
         *(float *)(param_1[8] + (long)iVar3 * 4) - ((float)bVar1 * fVar7 + fVar5 * fVar6);
    if (*(float *)(param_1[8] + lVar4 * 4) < 0.0) {
      *(undefined4 *)(param_1[8] + lVar4 * 4) = 0;
    }
  }
  return;
}

