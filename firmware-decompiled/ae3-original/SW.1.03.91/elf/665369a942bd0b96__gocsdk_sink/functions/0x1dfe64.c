// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001dfe64
// address: 0x1dfe64
// body: available
// range: 0x1dfe64-0x1e008f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dfef4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1dff6c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e0040 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001dfe64(long param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar4 = (int)((float)param_3 * 0.04);
  iVar5 = (int)((float)param_3 * 0.0025);
  fVar7 = 0.0;
  *param_4 = 0.0;
  iVar6 = 0;
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    iVar1 = *(int *)(param_1 + (long)iVar3 * 4);
    if ((iVar1 < iVar4) && (-iVar4 < iVar1)) {
      iVar6 = iVar6 + 1;
      fVar7 = fVar7 + (float)iVar1;
    }
  }
  if (iVar6 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (iVar6 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("n > 0",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                    ,0xa9,"EstimateSkew");
    }
    fVar7 = fVar7 / (float)iVar6;
    fVar8 = 0.0;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar1 = *(int *)(param_1 + (long)iVar3 * 4);
      if ((iVar1 < iVar4) && (-iVar4 < iVar1)) {
        fVar9 = (float)iVar1 - fVar7;
        if (fVar9 < 0.0) {
          fVar9 = -fVar9;
        }
        fVar8 = fVar8 + fVar9;
      }
    }
    if (iVar6 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("n > 0",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                    ,0xb2,"EstimateSkew");
    }
    fVar9 = (fVar8 / (float)iVar6) * 5.0;
    fVar11 = 0.0;
    fVar13 = 0.0;
    fVar8 = 0.0;
    fVar12 = 0.0;
    fVar10 = 0.0;
    iVar6 = 0;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)(param_1 + (long)iVar3 * 4);
      if (((iVar4 < iVar5) && (-iVar5 < iVar4)) ||
         ((iVar4 < (int)(fVar9 + fVar7 + 1.0) && ((int)((fVar7 - fVar9) - 1.0) < iVar4)))) {
        iVar6 = iVar6 + 1;
        fVar10 = fVar10 + (float)iVar4;
        fVar12 = fVar12 + (float)iVar6;
        fVar8 = fVar8 + (float)(iVar6 * iVar6);
        fVar13 = fVar13 + fVar10;
        fVar11 = fVar11 + fVar10 * (float)iVar6;
      }
    }
    if (iVar6 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      if (iVar6 < 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("n > 0",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                      ,199,"EstimateSkew");
      }
      fVar8 = fVar8 - (fVar12 / (float)iVar6) * fVar12;
      if (fVar8 == 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (fVar11 - (fVar12 / (float)iVar6) * fVar13) / fVar8;
      }
      *param_4 = fVar8;
      uVar2 = 0;
    }
  }
  return uVar2;
}

