// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001de020
// address: 0x1de020
// body: available
// range: 0x1de020-0x1de18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de090 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001de020(ulong *param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  
  if (((param_3 == 0 || param_2 == 0) || (param_4 == 0)) || (param_5 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("in && in_length > 0 && first && second",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/moving_moments.cc"
                  ,0x23,
                  "void webrtc::MovingMoments::CalculateMoments(const float*, size_t, float*, float*)"
                 );
  }
  for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
    fVar5 = *(float *)param_1[3];
    if (param_1[3] == param_1[5] - 4) {
      FUN_001d97d8(param_1 + 1);
    }
    else {
      param_1[3] = param_1[3] + 4;
    }
    lVar2 = uVar3 * 4;
    puVar1 = (undefined4 *)param_1[7];
    if (puVar1 == (undefined4 *)(param_1[9] - 4)) {
      FUN_001d9c24(param_1 + 1,param_2 + lVar2);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(param_2 + uVar3 * 4);
      }
      param_1[7] = param_1[7] + 4;
    }
    fVar4 = (*(float *)(param_2 + lVar2) - fVar5) + *(float *)(param_1 + 0xb);
    *(float *)(param_1 + 0xb) = fVar4;
    *(float *)((long)param_1 + 0x5c) =
         *(float *)((long)param_1 + 0x5c) +
         (*(float *)(param_2 + lVar2) * *(float *)(param_2 + lVar2) - fVar5 * fVar5);
    *(float *)(param_4 + lVar2) = fVar4 / (float)*param_1;
    *(float *)(param_5 + lVar2) = *(float *)((long)param_1 + 0x5c) / (float)*param_1;
  }
  return;
}

