// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001fac50
// address: 0x1fac50
// body: available
// range: 0x1fac50-0x1fb553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fae40 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1faef8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1faf98 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb02c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb0d4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb16c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb1f0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb27c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb33c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb3dc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fb470 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001fac50(ulong *param_1,undefined8 param_2,ulong param_3,int param_4,int param_5,
                 undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  code *pcVar13;
  long local_1e0;
  ulong local_1d8;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  ulong local_160 [44];
  
  local_1d8 = param_3;
  if (param_3 == *param_1) {
    local_1e0 = 0;
  }
  else {
    local_1e0 = FUN_001e6f98(&local_1d8,param_1,"chunk_size == chunk_size_");
  }
  if (local_1e0 != 0) {
    param_1 = local_160;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/blocker.cc"
                 ,0xac,local_1e0);
    FUN_001e6180(param_1);
  }
  local_1cc = (int)param_1[2];
  local_1d0 = param_4;
  if (local_1cc != param_4) {
    local_1e0 = FUN_001e6bc4(&local_1d0,&local_1cc,"num_input_channels == num_input_channels_");
  }
  if (local_1e0 != 0) {
    param_1 = local_160;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/blocker.cc"
                 ,0xad,local_1e0);
    FUN_001e6180(param_1);
  }
  local_1c4 = *(int *)((long)param_1 + 0x14);
  local_1c8 = param_5;
  if (local_1c4 != param_5) {
    local_1e0 = FUN_001e6bc4(&local_1c8,&local_1c4,"num_output_channels == num_output_channels_");
  }
  if (local_1e0 != 0) {
    param_1 = local_160;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/blocker.cc"
                 ,0xae,local_1e0);
    FUN_001e6180(param_1);
  }
  puVar7 = param_1 + 5;
  FUN_001ee47c(puVar7,param_2,(long)param_4,*param_1);
  uVar10 = param_1[4];
  while( true ) {
    if (*param_1 <= uVar10) {
      local_180 = 0;
      if (param_1[0xe] == 0) {
        local_1e0 = FUN_001e6f98(&local_180,param_1 + 0xe,"band < num_bands_");
      }
      puVar7 = param_1;
      if (local_1e0 != 0) {
        puVar7 = local_160;
        FUN_001e61f8(puVar7,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                     ,0x4e,local_1e0);
        FUN_001e6180(puVar7);
      }
      if (param_1[9] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      FUN_001fa454(param_1[9] + (int)param_1[0xd] * local_180 * 8,0,*puVar7,
                   *(undefined4 *)((long)puVar7 + 0x14),param_6,0);
      local_178 = 0;
      if (param_1[0xe] == 0) {
        local_1e0 = FUN_001e6f98(&local_178,param_1 + 0xe,"band < num_bands_");
      }
      if (local_1e0 != 0) {
        puVar7 = local_160;
        FUN_001e61f8(puVar7,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                     ,0x4e,local_1e0);
        FUN_001e6180(puVar7);
      }
      uVar9 = local_1d8;
      lVar4 = (int)param_1[0xd] * local_178;
      uVar8 = param_1[9];
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      uVar12 = puVar7[3];
      uVar1 = *(undefined4 *)((long)puVar7 + 0x14);
      local_170 = 0;
      if (param_1[0xe] == 0) {
        local_1e0 = FUN_001e6f98(&local_170,param_1 + 0xe,"band < num_bands_");
      }
      if (local_1e0 != 0) {
        puVar7 = local_160;
        FUN_001e61f8(puVar7,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                     ,0x4e,local_1e0);
        FUN_001e6180(puVar7);
      }
      if (param_1[9] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      FUN_001fa4c8(uVar8 + lVar4 * 8,uVar9,uVar12,uVar1,
                   param_1[9] + (int)param_1[0xd] * local_170 * 8,0);
      local_168 = 0;
      if (param_1[0xe] == 0) {
        local_1e0 = FUN_001e6f98(&local_168,param_1 + 0xe,"band < num_bands_");
      }
      if (local_1e0 != 0) {
        puVar7 = local_160;
        FUN_001e61f8(puVar7,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                     ,0x4e,local_1e0);
        FUN_001e6180(puVar7);
      }
      if (param_1[9] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      FUN_001fa53c(param_1[9] + (int)param_1[0xd] * local_168 * 8,puVar7[3],*puVar7,
                   *(undefined4 *)((long)puVar7 + 0x14));
      puVar7[4] = uVar10 - *puVar7;
      return;
    }
    local_1c0 = 0;
    if (param_1[0x15] == 0) {
      lVar4 = FUN_001e6f98(&local_1c0,param_1 + 0x15,"band < num_bands_");
    }
    else {
      lVar4 = local_1e0;
    }
    puVar5 = param_1;
    if (lVar4 != 0) {
      puVar5 = local_160;
      FUN_001e61f8(puVar5,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(puVar5);
    }
    if (param_1[0x10] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001ee02c(puVar7,param_1[0x10] + (int)param_1[0x14] * local_1c0 * 8,(long)param_4,puVar5[1]);
    FUN_001edee0(puVar7,puVar5[1] - puVar5[0x1e]);
    uVar8 = puVar5[0x1d];
    uVar12 = puVar5[1];
    uVar9 = puVar5[2];
    local_1b8 = 0;
    if (param_1[0x15] == 0) {
      lVar4 = FUN_001e6f98(&local_1b8,param_1 + 0x15,"band < num_bands_");
    }
    if (lVar4 != 0) {
      puVar5 = local_160;
      FUN_001e61f8(puVar5,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(puVar5);
    }
    if (param_1[0x10] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001fa3f8(uVar8,uVar12,(int)uVar9,param_1[0x10] + (int)param_1[0x14] * local_1b8 * 8);
    plVar11 = (long *)puVar5[0x1f];
    pcVar13 = *(code **)(*plVar11 + 0x10);
    local_1b0 = 0;
    if (param_1[0x15] == 0) {
      lVar4 = FUN_001e6f98(&local_1b0,param_1 + 0x15,"band < num_bands_");
    }
    if (lVar4 != 0) {
      puVar5 = local_160;
      FUN_001e61f8(puVar5,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(puVar5);
    }
    lVar2 = (int)param_1[0x14] * local_1b0;
    uVar9 = param_1[0x10];
    if (uVar9 == 0) break;
    uVar12 = puVar5[1];
    uVar8 = puVar5[2];
    uVar1 = *(undefined4 *)((long)puVar5 + 0x14);
    local_1a8 = 0;
    if (puVar5[0x1c] == 0) {
      lVar4 = FUN_001e6f98(&local_1a8,puVar5 + 0x1c,"band < num_bands_");
    }
    puVar6 = puVar5;
    if (lVar4 != 0) {
      puVar6 = local_160;
      FUN_001e61f8(puVar6,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(puVar6);
    }
    if (puVar5[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    (*pcVar13)(plVar11,uVar9 + lVar2 * 8,uVar12,(int)uVar8,uVar1,
               puVar5[0x17] + (int)puVar5[0x1b] * local_1a8 * 8);
    uVar9 = puVar6[0x1d];
    uVar8 = puVar6[1];
    uVar1 = *(undefined4 *)((long)puVar6 + 0x14);
    local_1a0 = 0;
    if (puVar5[0x1c] == 0) {
      lVar4 = FUN_001e6f98(&local_1a0,puVar5 + 0x1c,"band < num_bands_");
    }
    if (lVar4 != 0) {
      puVar6 = local_160;
      FUN_001e61f8(puVar6,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(puVar6);
    }
    if (puVar5[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001fa3f8(uVar9,uVar8,uVar1,puVar5[0x17] + (int)puVar5[0x1b] * local_1a0 * 8);
    local_198 = 0;
    if (puVar6[0xe] == 0) {
      lVar4 = FUN_001e6f98(&local_198,puVar6 + 0xe,"band < num_bands_");
    }
    param_1 = puVar6;
    if (lVar4 != 0) {
      param_1 = local_160;
      FUN_001e61f8(param_1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(param_1);
    }
    lVar2 = (int)puVar6[0xd] * local_198;
    uVar9 = puVar6[9];
    if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    local_190 = 0;
    if (puVar5[0x1c] == 0) {
      lVar4 = FUN_001e6f98(&local_190,puVar5 + 0x1c,"band < num_bands_");
    }
    if (lVar4 != 0) {
      param_1 = local_160;
      FUN_001e61f8(param_1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(param_1);
    }
    lVar3 = (int)puVar5[0x1b] * local_190;
    uVar8 = puVar5[0x17];
    if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    uVar12 = param_1[1];
    uVar1 = *(undefined4 *)((long)param_1 + 0x14);
    local_188 = 0;
    if (puVar6[0xe] == 0) {
      lVar4 = FUN_001e6f98(&local_188,puVar6 + 0xe,"band < num_bands_");
    }
    if (lVar4 != 0) {
      param_1 = local_160;
      FUN_001e61f8(param_1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001e6180(param_1);
    }
    if (puVar6[9] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001fa3a4(uVar9 + lVar2 * 8,uVar10,uVar8 + lVar3 * 8,0,uVar12,uVar1,
                 puVar6[9] + (int)puVar6[0xd] * local_188 * 8,uVar10);
    uVar10 = uVar10 + param_1[0x1e];
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
               );
}

