// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001b7fe8
// address: 0x1b7fe8
// body: available
// range: 0x1b7fe8-0x1b82eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b8260 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b7fe8(long param_1,long param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined1 *puVar12;
  char cVar13;
  undefined8 uVar14;
  undefined1 auStack_2e8 [8];
  long local_2e0 [30];
  undefined8 auStack_1f0 [14];
  undefined1 auStack_180 [356];
  uint local_1c;
  ulong local_18;
  long local_10;
  long local_8;
  
  if (param_2 == 0) {
    FUN_001eb0b4((ostream *)local_2e0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                 ,0x56);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2e0,"Check failed: audio",0x13);
    plVar11 = *(long **)((long)auStack_1f0 + *(long *)(local_2e0[0] + -0x18));
    if (plVar11 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar11[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar11 + 0x30))(plVar11,10);
    }
    std::ostream::put((char)local_2e0);
    poVar4 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"# ",2);
    cVar13 = '\x01';
  }
  else {
    cVar13 = '\0';
  }
  if (cVar13 != '\0') {
    FUN_001eb1e0(local_2e0);
  }
  FUN_001ecd50(auStack_2e8,*(undefined8 *)(param_1 + 8));
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 != '\0') {
    local_1c = 0xa0;
    local_18 = FUN_001caef4(param_2);
    if (local_1c < local_18) {
      lVar5 = FUN_001eb850(&local_1c,&local_18,"160u >= audio->num_frames_per_band()");
    }
    else {
      lVar5 = 0;
    }
    puVar6 = (undefined1 *)0x0;
    if (lVar5 != 0) {
      puVar6 = auStack_180;
      FUN_001eb258(puVar6,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                   ,0x5c,lVar5);
      FUN_001eb1e0(puVar6);
    }
    local_10 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 3;
    iVar3 = FUN_001caedc(param_2);
    local_8 = (long)iVar3;
    if (local_8 != local_10) {
      puVar6 = (undefined1 *)
               FUN_001ebff8(&local_10,&local_8,
                            "suppressors_.size() == static_cast<size_t>(audio->num_channels())");
    }
    if (puVar6 == (undefined1 *)0x0) {
      puVar12 = (undefined1 *)0x0;
      goto LAB_001b82b0;
    }
    puVar12 = auStack_180;
    FUN_001eb258(puVar12,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                 ,0x5e,puVar6);
    FUN_001eb1e0(puVar12);
    do {
      lVar5 = tpidr_el0;
      cVar2 = cVar13;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        cVar2 = cVar1;
      }
      if (cVar2 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x18), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      puVar7 = *(undefined8 **)(*(long *)(param_1 + 0x18) + (long)puVar12 * 8);
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::NoiseSuppressionImpl::Suppressor; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl::Suppressor>; rtc::scoped_ptr<T, D>::element_type = webrtc::NoiseSuppressionImpl::Suppressor]"
                     );
      }
      uVar14 = *puVar7;
      uVar8 = FUN_001cb354(param_2,(ulong)puVar12 & 0xffffffff);
      uVar9 = FUN_001caf04(param_2);
      uVar10 = FUN_001cb3ec(param_2,(ulong)puVar12 & 0xffffffff);
      FUN_001bca94(uVar14,uVar8,uVar9,uVar10);
      puVar12 = puVar12 + 1;
LAB_001b82b0:
    } while (puVar12 < (undefined1 *)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 3));
  }
  FUN_001ecd6c(auStack_2e8);
  return 0;
}

