// 功能：功能未能确认；可见对 operator_new__、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001ff5fc
// address: 0x1ff5fc
// body: available
// range: 0x1ff5fc-0x1ffcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ff758 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff794 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff7cc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff7fc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff910 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff94c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff984 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff9b4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffac8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffb04 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffb3c to 0x11a250 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ff5fc(long *param_1,long param_2,long param_3,int param_4,undefined4 param_5,
                 void *param_6,long param_7,long param_8)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int local_168;
  int local_164;
  undefined1 auStack_160 [352];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(int *)(param_1 + 2) = param_4;
  *(undefined4 *)((long)param_1 + 0x14) = param_5;
  lVar1 = thunk_FUN_001ff4ac(param_2,param_7);
  param_1[3] = param_3 - lVar1;
  param_1[4] = 0;
  FUN_001f367c(param_1 + 5,(long)param_4,param_2 + (param_3 - lVar1));
  lVar1 = *param_1 + param_1[3];
  iVar6 = *(int *)((long)param_1 + 0x14);
  uVar7 = (ulong)iVar6;
  uVar9 = lVar1 * uVar7;
  if (uVar9 < 0x1fc0000000000001) {
    uVar2 = uVar9 * 4;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  puVar3 = operator_new__(uVar2);
  puVar5 = puVar3;
  while (uVar9 = uVar9 - 1, uVar9 != 0xffffffffffffffff) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[8] = (long)puVar3;
  if (uVar7 < 0xfe0000000000001) {
    uVar9 = uVar7 << 3;
  }
  else {
    uVar9 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar9);
  param_1[9] = (long)pvVar4;
  if (uVar7 < 0xfe0000000000001) {
    uVar7 = uVar7 << 3;
  }
  else {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar7);
  param_1[10] = (long)pvVar4;
  param_1[0xb] = lVar1;
  param_1[0xc] = lVar1;
  *(int *)(param_1 + 0xd) = iVar6;
  param_1[0xe] = 1;
  for (iVar6 = 0; iVar6 < (int)param_1[0xd]; iVar6 = iVar6 + 1) {
    for (uVar9 = 0; uVar9 < (ulong)param_1[0xe]; uVar9 = uVar9 + 1) {
      lVar1 = (long)iVar6;
      if (param_1[9] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[8] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(param_1[9] + (lVar1 + (long)(int)param_1[0xd] * uVar9) * 8) =
           param_1[8] + (uVar9 * param_1[0xc] + lVar1 * param_1[0xb]) * 4;
      if (param_1[10] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[9] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(param_1[10] + (uVar9 + lVar1 * param_1[0xe]) * 8) =
           *(undefined8 *)(param_1[9] + (lVar1 + uVar9 * (long)(int)param_1[0xd]) * 8);
    }
  }
  lVar8 = param_1[1];
  lVar1 = param_1[2];
  uVar7 = (ulong)(int)lVar1;
  uVar9 = lVar8 * uVar7;
  if (uVar9 < 0x1fc0000000000001) {
    uVar2 = uVar9 * 4;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  puVar3 = operator_new__(uVar2);
  puVar5 = puVar3;
  while (uVar9 = uVar9 - 1, uVar9 != 0xffffffffffffffff) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[0xf] = (long)puVar3;
  if (uVar7 < 0xfe0000000000001) {
    uVar9 = uVar7 << 3;
  }
  else {
    uVar9 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar9);
  param_1[0x10] = (long)pvVar4;
  if (uVar7 < 0xfe0000000000001) {
    uVar7 = uVar7 << 3;
  }
  else {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar7);
  param_1[0x11] = (long)pvVar4;
  param_1[0x12] = lVar8;
  param_1[0x13] = lVar8;
  *(int *)(param_1 + 0x14) = (int)lVar1;
  param_1[0x15] = 1;
  for (iVar6 = 0; iVar6 < (int)param_1[0x14]; iVar6 = iVar6 + 1) {
    for (uVar9 = 0; uVar9 < (ulong)param_1[0x15]; uVar9 = uVar9 + 1) {
      lVar1 = (long)iVar6;
      if (param_1[0x10] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0xf] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(param_1[0x10] + (lVar1 + (long)(int)param_1[0x14] * uVar9) * 8) =
           param_1[0xf] + (uVar9 * param_1[0x13] + lVar1 * param_1[0x12]) * 4;
      if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x10] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(param_1[0x11] + (uVar9 + lVar1 * param_1[0x15]) * 8) =
           *(undefined8 *)(param_1[0x10] + (lVar1 + uVar9 * (long)(int)param_1[0x14]) * 8);
    }
  }
  lVar1 = param_1[1];
  iVar6 = *(int *)((long)param_1 + 0x14);
  uVar7 = (ulong)iVar6;
  uVar9 = lVar1 * uVar7;
  if (uVar9 < 0x1fc0000000000001) {
    uVar2 = uVar9 * 4;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  puVar3 = operator_new__(uVar2);
  puVar5 = puVar3;
  while (uVar9 = uVar9 - 1, uVar9 != 0xffffffffffffffff) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[0x16] = (long)puVar3;
  if (uVar7 < 0xfe0000000000001) {
    uVar9 = uVar7 << 3;
  }
  else {
    uVar9 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar9);
  param_1[0x17] = (long)pvVar4;
  if (uVar7 < 0xfe0000000000001) {
    uVar7 = uVar7 << 3;
  }
  else {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar7);
  param_1[0x18] = (long)pvVar4;
  param_1[0x19] = lVar1;
  param_1[0x1a] = lVar1;
  *(int *)(param_1 + 0x1b) = iVar6;
  param_1[0x1c] = 1;
  iVar6 = 0;
  do {
    if ((int)param_1[0x1b] <= iVar6) {
      if ((ulong)param_1[1] < 0x1fc0000000000001) {
        uVar9 = param_1[1] << 2;
      }
      else {
        uVar9 = 0xffffffffffffffff;
      }
      pvVar4 = operator_new__(uVar9);
      param_1[0x1d] = (long)pvVar4;
      param_1[0x1e] = param_7;
      param_1[0x1f] = param_8;
      local_168 = *(int *)((long)param_1 + 0x14);
      local_164 = (int)param_1[2];
      if (local_164 < local_168) {
        lVar1 = FUN_001ebc24(&local_168,&local_164,"num_output_channels_ <= num_input_channels_");
      }
      else {
        lVar1 = 0;
      }
      if (lVar1 != 0) {
        FUN_001eb258(auStack_160,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/blocker.cc"
                     ,0x79);
        FUN_001eb1e0(auStack_160);
      }
      if ((ulong)param_1[1] < (ulong)param_1[0x1e]) {
        lVar1 = FUN_001ebff8(param_1 + 0x1e,param_1 + 1,"shift_amount_ <= block_size_");
      }
      if (lVar1 != 0) {
        FUN_001eb258(auStack_160,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/blocker.cc"
                     ,0x7a);
        FUN_001eb1e0(auStack_160);
      }
      memcpy((void *)param_1[0x1d],param_6,param_1[1] << 2);
      FUN_001f2f40(param_1 + 5,param_1[3]);
      return;
    }
    for (uVar9 = 0; uVar9 < (ulong)param_1[0x1c]; uVar9 = uVar9 + 1) {
      lVar1 = (long)iVar6;
      if (param_1[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x16] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(param_1[0x17] + (lVar1 + (long)(int)param_1[0x1b] * uVar9) * 8) =
           param_1[0x16] + (uVar9 * param_1[0x1a] + lVar1 * param_1[0x19]) * 4;
      if (param_1[0x18] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(param_1[0x18] + (uVar9 + lVar1 * param_1[0x1c]) * 8) =
           *(undefined8 *)(param_1[0x17] + (lVar1 + uVar9 * (long)(int)param_1[0x1b]) * 8);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

