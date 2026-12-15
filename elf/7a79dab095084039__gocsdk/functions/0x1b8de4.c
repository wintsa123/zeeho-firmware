// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001b8de4
// address: 0x1b8de4
// body: available
// range: 0x1b8de4-0x1b918f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b9060 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b8de4(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  ostream *poVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  short *psVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong unaff_x21;
  char cVar14;
  undefined1 auStack_2e8 [8];
  long local_2e0 [30];
  undefined8 auStack_1f0 [14];
  undefined1 auStack_180 [356];
  uint local_1c;
  ulong local_18;
  long local_10;
  long local_8;
  
  if (param_2 == 0) {
    FUN_001e6054((ostream *)local_2e0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/high_pass_filter_impl.cc"
                 ,0x66);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2e0,"Check failed: audio",0x13);
    plVar12 = *(long **)((long)auStack_1f0 + *(long *)(local_2e0[0] + -0x18));
    if (plVar12 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar12[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar12 + 0x30))(plVar12,10);
    }
    std::ostream::put((char)local_2e0);
    poVar6 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"# ",2);
    cVar14 = '\x01';
  }
  else {
    cVar14 = '\0';
  }
  if (cVar14 != '\0') {
    FUN_001e6180(local_2e0);
  }
  FUN_001e7cf0(auStack_2e8,*(undefined8 *)(param_1 + 8));
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\0') {
    FUN_001e7d0c(auStack_2e8);
  }
  else {
    local_1c = 0xa0;
    local_18 = FUN_001c4e94(param_2);
    if (local_1c < local_18) {
      lVar7 = FUN_001e67f0(&local_1c,&local_18,"160u >= audio->num_frames_per_band()");
    }
    else {
      lVar7 = 0;
    }
    puVar8 = (undefined1 *)0x0;
    if (lVar7 != 0) {
      puVar8 = auStack_180;
      FUN_001e61f8(puVar8,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/high_pass_filter_impl.cc"
                   ,0x6c,lVar7);
      FUN_001e6180(puVar8);
    }
    local_10 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 3;
    iVar5 = FUN_001c4e7c(param_2);
    local_8 = (long)iVar5;
    if (local_8 != local_10) {
      puVar8 = (undefined1 *)
               FUN_001e6f98(&local_10,&local_8,
                            "filters_.size() == static_cast<size_t>(audio->num_channels())");
    }
    if (puVar8 == (undefined1 *)0x0) {
      unaff_x21 = 0;
      goto LAB_001b914c;
    }
    FUN_001e61f8(auStack_180,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/high_pass_filter_impl.cc"
                 ,0x6d,puVar8);
    FUN_001e6180(auStack_180);
    do {
      lVar7 = tpidr_el0;
      cVar4 = cVar14;
      if (*(char *)(lVar7 + 0x40) == '\0') {
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 1;
        cVar4 = cVar1;
      }
      if (cVar4 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x18), lVar7 != 0)) {
          *(undefined1 *)(lVar7 + 0x38) = 0;
        }
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 0;
      }
      puVar13 = *(undefined8 **)(*(long *)(param_1 + 0x18) + unaff_x21 * 8);
      if (puVar13 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::HighPassFilterImpl::BiquadFilter; D = rtc::DefaultDeleter<webrtc::HighPassFilterImpl::BiquadFilter>; rtc::scoped_ptr<T, D>::element_type = webrtc::HighPassFilterImpl::BiquadFilter]"
                     );
      }
      plVar12 = (long *)FUN_001c5014(param_2,unaff_x21 & 0xffffffff);
      lVar7 = *plVar12;
      uVar9 = FUN_001c4e94(param_2);
      psVar11 = (short *)*puVar13;
      for (uVar10 = 0; uVar10 < uVar9; uVar10 = uVar10 + 1) {
        uVar2 = (int)*(short *)(lVar7 + uVar10 * 2) * (int)*psVar11 +
                ((int)psVar11[3] * (int)*(short *)((long)puVar13 + 0xc) +
                 ((int)*(short *)((long)puVar13 + 0x12) * (int)psVar11[4] +
                  (int)*(short *)((long)puVar13 + 0xe) * (int)psVar11[3] >> 0xf) +
                (int)psVar11[4] * (int)*(short *)(puVar13 + 2)) * 2 +
                (int)*(short *)(puVar13 + 1) * (int)psVar11[1] +
                (int)*(short *)((long)puVar13 + 10) * (int)psVar11[2];
        *(short *)((long)puVar13 + 10) = *(short *)(puVar13 + 1);
        *(undefined2 *)(puVar13 + 1) = *(undefined2 *)(lVar7 + uVar10 * 2);
        *(short *)(puVar13 + 2) = *(short *)((long)puVar13 + 0xc);
        *(short *)((long)puVar13 + 0x12) = *(short *)((long)puVar13 + 0xe);
        sVar3 = (short)(((ulong)uVar2 << 0x23) >> 0x30);
        *(short *)((long)puVar13 + 0xc) = sVar3;
        *(short *)((long)puVar13 + 0xe) = ((short)uVar2 + sVar3 * -0x2000) * 4;
        iVar5 = uVar2 + 0x800;
        if (iVar5 < 0x8000000) {
          if (iVar5 < -0x8000000) {
            iVar5 = -0x8000000;
          }
        }
        else {
          iVar5 = 0x7ffffff;
        }
        *(short *)(lVar7 + uVar10 * 2) = (short)(iVar5 >> 0xc);
      }
      unaff_x21 = unaff_x21 + 1;
LAB_001b914c:
    } while (unaff_x21 < (ulong)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 3));
    FUN_001e7d0c(auStack_2e8);
  }
  return;
}

