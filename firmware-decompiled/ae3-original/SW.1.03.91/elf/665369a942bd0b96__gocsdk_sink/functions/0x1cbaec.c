// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001cbaec
// address: 0x1cbaec
// body: available
// range: 0x1cbaec-0x1cbd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cbb54 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cbb88 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cbca8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cbce8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbaec(long param_1,long param_2,char param_3)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  
  *(undefined4 *)(param_2 + 0x1e34) = *(undefined4 *)(param_1 + 0x4c);
  if (param_3 != '\0') {
    if ((*(int *)(param_2 + 0x1e2c) != *(int *)(param_1 + 0x30)) && (*(int *)(param_1 + 0x30) != 1))
    {
                    /* WARNING: Subroutine does not return */
      __assert_fail("frame->num_channels_ == num_channels_ || num_channels_ == 1",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                    ,0x19b,"void webrtc::AudioBuffer::InterleaveTo(webrtc::AudioFrame*, bool)");
    }
    if (*(long *)(param_2 + 0x1e20) != *(long *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("frame->samples_per_channel_ == output_num_frames_",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                    ,0x19c,"void webrtc::AudioBuffer::InterleaveTo(webrtc::AudioFrame*, bool)");
    }
    uVar1 = *(undefined8 *)(param_1 + 0x58);
    if (*(long *)(param_1 + 0x28) != *(long *)(param_1 + 0x18)) {
      if (*(long *)(param_1 + 0x88) == 0) {
        lVar2 = -1;
      }
      else {
        lVar2 = 0;
      }
      if (lVar2 != 0) {
        pvVar3 = operator_new(0x80);
        FUN_001f452c(pvVar3,*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30),1);
        FUN_001cdc70(param_1 + 0x88,pvVar3);
      }
      for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0x30); iVar7 = iVar7 + 1) {
        lVar8 = (long)iVar7;
        lVar2 = tpidr_el0;
        if (*(char *)(lVar2 + 0x40) == '\0') {
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar2 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   param_1 + 0xb0), lVar2 != 0)) {
            *(undefined1 *)(lVar2 + 0x38) = 0;
          }
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 0;
        }
        uVar1 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + lVar8 * 8);
        if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                       );
        }
        uVar4 = FUN_001f49a4();
        lVar2 = FUN_001a2c50(uVar4,0);
        uVar4 = *(undefined8 *)(lVar2 + lVar8 * 8);
        uVar9 = *(undefined8 *)(param_1 + 0x18);
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                       );
        }
        uVar5 = FUN_001f49a4();
        lVar2 = FUN_001a2c50(uVar5,0);
        FUN_001f8010(uVar1,uVar4,uVar9,*(undefined8 *)(lVar2 + lVar8 * 8),
                     *(undefined8 *)(param_1 + 0x28));
      }
      uVar1 = *(undefined8 *)(param_1 + 0x88);
    }
    if (*(int *)(param_2 + 0x1e2c) == *(int *)(param_1 + 0x30)) {
      uVar1 = FUN_001f4a98(uVar1);
      uVar1 = FUN_001cd780(uVar1,0);
      FUN_001cdba8(uVar1,*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x30),
                   param_2 + 0x20);
    }
    else {
      uVar1 = FUN_001f4a98(uVar1);
      puVar6 = (undefined8 *)FUN_001cd780(uVar1,0);
      FUN_001cdbe8(*puVar6,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x1e2c),
                   param_2 + 0x20);
    }
  }
  return;
}

