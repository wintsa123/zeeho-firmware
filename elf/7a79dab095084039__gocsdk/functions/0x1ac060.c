// 功能：功能未能确认；可见对 SQRT、NAN 的调用。
// rea decompile_all
// name: FUN_001ac060
// address: 0x1ac060
// body: available
// range: 0x1ac060-0x1ac1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac0dc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac060(float param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = *(long *)(param_2 + 0x148);
  lVar3 = *(long *)(param_2 + 0x150);
  for (uVar1 = 0; uVar1 < param_3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(param_4 + uVar1 * 4) = 0x3f800000;
  }
  param_3 = param_3 - 1;
  while( true ) {
    if (*(ulong *)(param_2 + 0x18) <= param_3) {
      return;
    }
    if (*(long *)(param_2 + 0x180) == 0) break;
    fVar6 = *(float *)(*(long *)(param_2 + 0x180) + param_3 * 4);
    fVar9 = *(float *)(lVar2 + param_3 * 4);
    fVar7 = *(float *)(lVar3 + param_3 * 4);
    fVar5 = fVar9 * param_1;
    fVar8 = fVar7 * fVar9 * fVar5 * (2.0 - fVar6);
    fVar10 = fVar9 * fVar9 * fVar5 * (1.0 - fVar6);
    fVar6 = fVar8 * fVar8 - fVar10 * 4.0 * (fVar6 * 0.5 * fVar9 * fVar7 + fVar7 * fVar7 * fVar5);
    fVar5 = SQRT(fVar6);
    if (NAN(fVar5)) {
      fVar5 = sqrtf(fVar6);
    }
    fVar5 = (-fVar8 - fVar5) / (fVar10 + fVar10);
    *(float *)(param_4 + param_3 * 4) = fVar5;
    dVar4 = fmax(0.0,(double)fVar5);
    *(float *)(param_4 + param_3 * 4) = (float)dVar4;
    param_3 = param_3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
               );
}

