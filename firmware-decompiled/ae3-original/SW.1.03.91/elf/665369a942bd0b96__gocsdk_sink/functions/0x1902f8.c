// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001902f8
// address: 0x1902f8
// body: available
// range: 0x1902f8-0x190827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x190344 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190390 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1903dc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190430 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190504 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001902f8(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  
  *param_1 = &PTR_FUN_00258a40;
  lVar3 = param_1[0x12];
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  pvVar5 = *(void **)(lVar3 + 0x18);
  *(undefined8 *)(lVar3 + 0x18) = 0;
  if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
    FUN_001c7334(pvVar5);
    operator_delete(pvVar5);
  }
  *(undefined8 *)(lVar3 + 0x18) = 0;
  lVar3 = param_1[0x11];
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  plVar2 = *(long **)(lVar3 + 0x38);
  *(undefined8 *)(lVar3 + 0x38) = 0;
  if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 0x88))();
  }
  *(undefined8 *)(lVar3 + 0x38) = 0;
  while( true ) {
    plVar2 = (long *)param_1[0x12];
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                   );
    }
    if ((long *)*plVar2 == plVar2) {
      plVar2 = (long *)param_1[0x36];
      if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      plVar2 = (long *)param_1[0x35];
      if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      plVar2 = (long *)param_1[0x2c];
      if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      FUN_0019d250(param_1 + 0x23);
      pvVar5 = (void *)param_1[0x12];
      if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
        pvVar6 = *(void **)((long)pvVar5 + 0x18);
        if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
          FUN_001c7334(pvVar6);
          operator_delete(pvVar6);
        }
        plVar2 = *(long **)((long)pvVar5 + 0x10);
        if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
          (**(code **)(*plVar2 + 8))();
        }
        lVar3 = tpidr_el0;
        if (*(char *)(lVar3 + 0x40) == '\0') {
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          uVar1 = __gnu_profile::__get__S_list_to_slist()::_S_list_to_slist;
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar3 = FUN_00198674(__gnu_profile::__get__S_list_to_slist()::_S_list_to_slist,pvVar5)
             , lVar3 != 0)) {
            FUN_0019e4f0(uVar1,pvVar5);
          }
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 0;
        }
        lVar3 = tpidr_el0;
        if (*(char *)(lVar3 + 0x40) == '\0') {
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          uVar1 = __gnu_profile::__get__S_list_to_vector()::_S_list_to_vector;
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar3 = FUN_00198e50(__gnu_profile::__get__S_list_to_vector()::_S_list_to_vector,
                                   pvVar5), lVar3 != 0)) {
            fVar7 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_00268e20;
            fVar8 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_00268e10;
            *(float *)(lVar3 + 0x34) =
                 (float)*(ulong *)(lVar3 + 0x18) * _DAT_00268e50 +
                 (float)*(ulong *)(lVar3 + 0x20) * _DAT_00268e40;
            *(float *)(lVar3 + 0x30) = fVar7 + fVar8;
            FUN_0019ecac(uVar1,pvVar5);
          }
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 0;
        }
        FUN_001933c0(pvVar5);
        operator_delete(pvVar5);
      }
      pvVar5 = (void *)param_1[0x11];
      if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
        pvVar6 = *(void **)((long)pvVar5 + 0x48);
        if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
          FUN_0019d54c(pvVar6);
          operator_delete(pvVar6);
        }
        pvVar6 = *(void **)((long)pvVar5 + 0x40);
        if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
          FUN_001baa54(pvVar6);
          operator_delete(pvVar6);
        }
        plVar2 = *(long **)((long)pvVar5 + 0x38);
        if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
          (**(code **)(*plVar2 + 0x88))();
        }
        plVar2 = *(long **)((long)pvVar5 + 0x28);
        if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
          (**(code **)(*plVar2 + 0x30))();
        }
        plVar2 = *(long **)((long)pvVar5 + 0x18);
        if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
          (**(code **)(*plVar2 + 0x18))();
        }
        operator_delete(pvVar5);
      }
      FUN_001ec7f8(param_1 + 9);
      FUN_001ec7f8(param_1 + 1);
      *param_1 = &DAT_002591b0;
      return;
    }
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                   );
    }
    plVar2 = (long *)((long *)*plVar2)[2];
    (**(code **)(*plVar2 + 0x20))(plVar2);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
    puVar4 = (undefined8 *)param_1[0x12];
    if (puVar4 == (undefined8 *)0x0) break;
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00198674(__gnu_profile::__get__S_list_to_slist()::_S_list_to_slist,puVar4),
         lVar3 != 0)) {
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    pvVar5 = (void *)*puVar4;
    std::__detail::_List_node_base::_M_unhook();
    operator_delete(pvVar5);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x195,
                "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
               );
}

