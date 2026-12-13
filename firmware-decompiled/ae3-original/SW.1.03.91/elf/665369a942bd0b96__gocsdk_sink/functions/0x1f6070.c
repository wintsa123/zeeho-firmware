// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001f6070
// address: 0x1f6070
// body: available
// range: 0x1f6070-0x1f659f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f6264 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f6414 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f6070(long param_1,long param_2,long param_3,int param_4,int param_5,long param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  long *plVar5;
  void *__dest;
  code *pcVar6;
  undefined8 uVar7;
  long local_1c0;
  long local_1b8 [2];
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  long local_168;
  undefined1 auStack_160 [352];
  
  local_1a4 = *(int *)(*(long *)(param_1 + 8) + 0x10);
  local_1b8[0] = param_3;
  local_1a8 = param_4;
  if (local_1a4 == param_4) {
    local_1c0 = 0;
  }
  else {
    local_1c0 = FUN_001ebc24(&local_1a8,&local_1a4,"num_input_channels == parent_->num_in_channels_"
                            );
  }
  if (local_1c0 != 0) {
    FUN_001eb258(auStack_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x1b,local_1c0);
    FUN_001eb1e0(auStack_160);
  }
  local_19c = *(int *)(*(long *)(param_1 + 8) + 0x14);
  local_1a0 = param_5;
  if (local_19c != param_5) {
    local_1c0 = FUN_001ebc24(&local_1a0,&local_19c,
                             "num_output_channels == parent_->num_out_channels_");
  }
  if (local_1c0 != 0) {
    FUN_001eb258(auStack_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x1c,local_1c0);
    FUN_001eb1e0(auStack_160);
  }
  if (*(long *)(*(long *)(param_1 + 8) + 0x18) != local_1b8[0]) {
    local_1c0 = FUN_001ebff8(*(long *)(param_1 + 8) + 0x18,local_1b8,
                             "parent_->block_length_ == num_frames");
  }
  if (local_1c0 == 0) {
    puVar4 = (undefined1 *)0x0;
    goto LAB_001f634c;
  }
  puVar4 = auStack_160;
  FUN_001eb258(puVar4,
               "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
               ,0x1d,local_1c0);
  FUN_001eb1e0(puVar4);
  while( true ) {
    lVar1 = *(long *)(param_1 + 8);
    local_198 = *(int *)(lVar1 + 0x140);
    local_194 = (int)puVar4;
    if (local_198 < local_194) {
      lVar2 = FUN_001ebc24(&local_194,&local_198,"row <= rows_");
    }
    else {
      lVar2 = local_1c0;
    }
    if (lVar2 != 0) {
      puVar4 = auStack_160;
      FUN_001eb258(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../system_wrappers/include/aligned_array.h"
                   ,0x34,lVar2);
      FUN_001eb1e0(puVar4);
    }
    iVar3 = (int)puVar4;
    memcpy(*(void **)(*(long *)(lVar1 + 0x158) + (long)iVar3 * 8),
           *(void **)(param_2 + (long)iVar3 * 8),local_1b8[0] << 2);
    lVar1 = *(long *)(param_1 + 8);
    plVar5 = *(long **)(lVar1 + 0x130);
    if (plVar5 == (long *)0x0) break;
    pcVar6 = *(code **)(*plVar5 + 0x10);
    local_190 = *(int *)(lVar1 + 0x140);
    local_18c = iVar3;
    if (local_190 < iVar3) {
      lVar2 = FUN_001ebc24(&local_18c,&local_190,"row <= rows_");
    }
    if (lVar2 != 0) {
      puVar4 = auStack_160;
      FUN_001eb258(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../system_wrappers/include/aligned_array.h"
                   ,0x34,lVar2);
      FUN_001eb1e0(puVar4);
    }
    local_184 = (int)puVar4;
    uVar7 = *(undefined8 *)(*(long *)(lVar1 + 0x158) + (long)local_184 * 8);
    lVar1 = *(long *)(param_1 + 8);
    local_188 = *(int *)(lVar1 + 0x160);
    if (local_188 < local_184) {
      lVar2 = FUN_001ebc24(&local_184,&local_188,"row <= rows_");
    }
    if (lVar2 != 0) {
      puVar4 = auStack_160;
      FUN_001eb258(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../system_wrappers/include/aligned_array.h"
                   ,0x34,lVar2);
      FUN_001eb1e0(puVar4);
    }
    (*pcVar6)(plVar5,uVar7,*(undefined8 *)(*(long *)(lVar1 + 0x178) + (long)(int)puVar4 * 8));
    puVar4 = (undefined1 *)(ulong)((int)puVar4 + 1);
LAB_001f634c:
    if (param_4 <= (int)puVar4) {
      FUN_001f6bb8(local_1b8[0]);
      local_168 = FUN_001f6d14();
      if (local_168 != *(long *)(*(long *)(param_1 + 8) + 0x138)) {
        local_1c0 = FUN_001ebff8(*(long *)(param_1 + 8) + 0x138,&local_168,
                                 "parent_->cplx_length_ == block_length");
      }
      if (local_1c0 != 0) {
        FUN_001eb258(auStack_160,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                     ,0x28,local_1c0);
        FUN_001eb1e0(auStack_160);
      }
      lVar1 = *(long *)(param_1 + 8);
      (**(code **)(**(long **)(lVar1 + 0x28) + 0x10))
                (*(long **)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x178),param_4,
                 *(undefined8 *)(lVar1 + 0x138),param_5,*(undefined8 *)(lVar1 + 0x198));
      puVar4 = (undefined1 *)0x0;
      while( true ) {
        iVar3 = (int)puVar4;
        if (param_5 <= iVar3) {
          return;
        }
        lVar1 = *(long *)(param_1 + 8);
        plVar5 = *(long **)(lVar1 + 0x130);
        if (plVar5 == (long *)0x0) break;
        pcVar6 = *(code **)(*plVar5 + 0x18);
        local_180 = *(int *)(lVar1 + 0x180);
        local_17c = iVar3;
        if (local_180 < iVar3) {
          lVar2 = FUN_001ebc24(&local_17c,&local_180,"row <= rows_");
        }
        else {
          lVar2 = local_1c0;
        }
        if (lVar2 != 0) {
          puVar4 = auStack_160;
          FUN_001eb258(puVar4,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../system_wrappers/include/aligned_array.h"
                       ,0x34,lVar2);
          FUN_001eb1e0(puVar4);
        }
        local_174 = (int)puVar4;
        uVar7 = *(undefined8 *)(*(long *)(lVar1 + 0x198) + (long)local_174 * 8);
        lVar1 = *(long *)(param_1 + 8);
        local_178 = *(int *)(lVar1 + 0x140);
        if (local_178 < local_174) {
          lVar2 = FUN_001ebc24(&local_174,&local_178,"row <= rows_");
        }
        if (lVar2 != 0) {
          puVar4 = auStack_160;
          FUN_001eb258(puVar4,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../system_wrappers/include/aligned_array.h"
                       ,0x34,lVar2);
          FUN_001eb1e0(puVar4);
        }
        iVar3 = (int)puVar4;
        (*pcVar6)(plVar5,uVar7,*(undefined8 *)(*(long *)(lVar1 + 0x158) + (long)iVar3 * 8));
        __dest = *(void **)(param_6 + (long)iVar3 * 8);
        lVar1 = *(long *)(param_1 + 8);
        local_170 = *(int *)(lVar1 + 0x140);
        local_16c = iVar3;
        if (local_170 < iVar3) {
          lVar2 = FUN_001ebc24(&local_16c,&local_170,"row <= rows_");
        }
        if (lVar2 != 0) {
          puVar4 = auStack_160;
          FUN_001eb258(puVar4,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../system_wrappers/include/aligned_array.h"
                       ,0x34,lVar2);
          FUN_001eb1e0(puVar4);
        }
        memcpy(__dest,*(void **)(*(long *)(lVar1 + 0x158) + (long)(int)puVar4 * 8),local_1b8[0] << 2
              );
        puVar4 = (undefined1 *)(ulong)((int)puVar4 + 1);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::RealFourier; D = rtc::DefaultDeleter<webrtc::RealFourier>; rtc::scoped_ptr<T, D>::element_type = webrtc::RealFourier]"
                   );
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                ,0x195,
                "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::RealFourier; D = rtc::DefaultDeleter<webrtc::RealFourier>; rtc::scoped_ptr<T, D>::element_type = webrtc::RealFourier]"
               );
}

