// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// rea decompile_all
// name: FUN_001f0bc4
// address: 0x1f0bc4
// body: available
// range: 0x1f0bc4-0x1f0dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f0c00 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f0c44 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f0c74 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f0ce4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f0d6c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f0db0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f0bc4(long param_1,void *param_2,ulong param_3,long param_4)

{
  float *pfVar1;
  ulong uVar2;
  void *__dest;
  ulong uVar3;
  
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("length > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/fir_filter.cc"
                  ,0x59,"virtual void webrtc::FIRFilterC::Filter(const float*, size_t, float*)");
  }
  uVar3 = 0;
  do {
    if (param_3 <= uVar3) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      if (param_3 < uVar3) {
        __dest = *(void **)(param_1 + 0x20);
        if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        memmove(__dest,(void *)((long)__dest + param_3 * 4),(uVar3 - param_3) * 4);
        if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        memcpy((void *)(*(long *)(param_1 + 0x20) + (*(long *)(param_1 + 0x10) - param_3) * 4),
               param_2,param_3 << 2);
      }
      else {
        memcpy(*(void **)(param_1 + 0x20),(void *)((long)param_2 + (param_3 - uVar3) * 4),uVar3 << 2
              );
      }
      return;
    }
    pfVar1 = (float *)(param_4 + uVar3 * 4);
    *(undefined4 *)(param_4 + uVar3 * 4) = 0;
    for (uVar2 = 0;
        (uVar3 < *(ulong *)(param_1 + 0x10) && (uVar2 < *(ulong *)(param_1 + 0x10) - uVar3));
        uVar2 = uVar2 + 1) {
      if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *pfVar1 = *pfVar1 + *(float *)(*(long *)(param_1 + 0x20) + (uVar3 + uVar2) * 4) *
                          *(float *)(*(long *)(param_1 + 0x18) + uVar2 * 4);
    }
    for (; uVar2 < *(ulong *)(param_1 + 8); uVar2 = uVar2 + 1) {
      if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *pfVar1 = *pfVar1 + *(float *)((long)param_2 +
                                    ((uVar2 + uVar3) - *(long *)(param_1 + 0x10)) * 4) *
                          *(float *)(*(long *)(param_1 + 0x18) + uVar2 * 4);
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

