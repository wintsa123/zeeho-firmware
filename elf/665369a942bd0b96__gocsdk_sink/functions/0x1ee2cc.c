// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001ee2cc
// address: 0x1ee2cc
// body: available
// range: 0x1ee2cc-0x1ef667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1eeed0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1eef7c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef474 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef520 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef59c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef620 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ef62c) */
/* WARNING: Removing unreachable block (ram,0x001eef88) */
/* WARNING: Removing unreachable block (ram,0x001eef8c) */
/* WARNING: Removing unreachable block (ram,0x001ef530) */
/* WARNING: Removing unreachable block (ram,0x001ef52c) */
/* WARNING: Removing unreachable block (ram,0x001ef5a8) */
/* WARNING: Removing unreachable block (ram,0x001ef5ac) */
/* WARNING: Removing unreachable block (ram,0x001ef484) */
/* WARNING: Removing unreachable block (ram,0x001ef480) */
/* WARNING: Removing unreachable block (ram,0x001eeedc) */
/* WARNING: Removing unreachable block (ram,0x001eeee0) */
/* WARNING: Removing unreachable block (ram,0x001ef630) */

undefined8 * FUN_001ee2cc(undefined8 *param_1,int param_2,long param_3,int param_4,long param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  void *pvVar6;
  undefined **ppuVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *local_f0;
  undefined8 *local_e8;
  void *local_e0;
  void *local_d8;
  undefined8 *local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined **local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined **local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (param_4 < param_2) {
    if (param_3 == param_5) {
      local_f0 = operator_new(0x28);
      FUN_001ee0f8(local_f0,param_2,param_3,param_4,param_5);
      *local_f0 = &PTR_LAB_0025a090;
      if ((local_f0 != (undefined8 *)0x0) && (local_f0 == (undefined8 *)0x0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>]"
                     );
      }
    }
    else {
      local_b0 = 0;
      local_a8 = (undefined8 *)0x0;
      local_a0 = (undefined8 *)0x0;
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get___state()::__state == 0) {
          if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
            puVar3 = (undefined8 *)0x0;
          }
          else {
            if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
              local_98 = (undefined **)0x0;
            }
            else {
              if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth
                 ) {
                std::__throw_bad_alloc();
              }
              local_98 = operator_new(uVar11 << 3);
            }
            ppuVar7 = local_98;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *ppuVar7 = (undefined *)0x0;
              ppuVar7 = ppuVar7 + 1;
            }
            iVar2 = backtrace(local_98,uVar11 & 0xffffffff);
            puVar3 = operator_new(0x18);
            uVar11 = (ulong)iVar2;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            if (uVar11 == 0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              if (0x1fffffffffffffff < uVar11) {
                std::__throw_bad_alloc();
              }
              puVar4 = operator_new(uVar11 << 3);
            }
            *puVar3 = puVar4;
            puVar3[1] = puVar4;
            puVar3[2] = puVar4 + uVar11;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            puVar3[1] = puVar3[2];
            memcpy((void *)*puVar3,local_98,uVar11 << 3);
            if (local_98 != (undefined **)0x0) {
              operator_delete(local_98);
            }
          }
          local_88 = (undefined8 *)CONCAT71(local_88._1_7_,1);
          local_98 = &PTR_LAB_00258ea0;
          local_80 = 0;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          local_90 = puVar3;
          FUN_0019b500(uVar1,&local_b0,&local_98);
        }
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get___state()::__state == 0) {
          if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
            puVar3 = (undefined8 *)0x0;
          }
          else {
            if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
              local_98 = (undefined **)0x0;
            }
            else {
              if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth
                 ) {
                std::__throw_bad_alloc();
              }
              local_98 = operator_new(uVar11 << 3);
            }
            ppuVar7 = local_98;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *ppuVar7 = (undefined *)0x0;
              ppuVar7 = ppuVar7 + 1;
            }
            iVar2 = backtrace(local_98,uVar11 & 0xffffffff);
            puVar3 = operator_new(0x18);
            uVar11 = (ulong)iVar2;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            if (uVar11 == 0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              if (0x1fffffffffffffff < uVar11) {
                std::__throw_bad_alloc();
              }
              puVar4 = operator_new(uVar11 << 3);
            }
            *puVar3 = puVar4;
            puVar3[1] = puVar4;
            puVar3[2] = puVar4 + uVar11;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            puVar3[1] = puVar3[2];
            memcpy((void *)*puVar3,local_98,uVar11 << 3);
            if (local_98 != (undefined **)0x0) {
              operator_delete(local_98);
            }
          }
          local_88 = (undefined8 *)CONCAT71(local_88._1_7_,1);
          local_98 = &PTR_LAB_00259000;
          local_80 = 0;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_60 = CONCAT71(local_60._1_7_,1);
          local_90 = puVar3;
          FUN_0019c824(uVar1,&local_b0,&local_98);
        }
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      puVar3 = operator_new(0x28);
      FUN_001ee0f8(puVar3,param_2,param_3,param_4,param_3);
      *puVar3 = &PTR_LAB_0025a090;
      lVar10 = (long)local_a0 - local_b0;
      local_e8 = puVar3;
      if (local_a8 == local_a0) {
        FUN_001efad4(&local_b0,&local_e8);
      }
      else {
        if (local_a8 != (undefined8 *)0x0) {
          *local_a8 = puVar3;
        }
        local_a8 = local_a8 + 1;
      }
      uVar11 = (long)((long)local_a0 - local_b0) >> 3;
      if ((ulong)(lVar10 >> 3) < uVar11) {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_a8 - local_b0;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_b0),
             lVar5 != 0)) {
            local_c8 = (ulong)(int)uVar11;
            *(long *)(lVar5 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar10 >> 3) + (float)*(ulong *)(lVar5 + 0x60));
            *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + 1;
            puVar8 = (ulong *)(lVar5 + 0x20);
            if (*(ulong *)(lVar5 + 0x20) < local_c8) {
              puVar8 = &local_c8;
            }
            *(ulong *)(lVar5 + 0x20) = *puVar8;
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_a8 - local_b0;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   &local_b0), lVar5 != 0)) {
            *(long *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + (lVar10 >> 3);
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
      }
      pvVar6 = operator_new(0x40);
      FUN_001f05f8(pvVar6,param_4,param_3,param_4,param_5);
      lVar10 = (long)local_a0 - local_b0;
      local_e0 = pvVar6;
      if (local_a8 == local_a0) {
        FUN_001efad4(&local_b0,&local_e0);
      }
      else {
        if (local_a8 != (undefined8 *)0x0) {
          *local_a8 = pvVar6;
        }
        local_a8 = local_a8 + 1;
      }
      uVar11 = (long)((long)local_a0 - local_b0) >> 3;
      if ((ulong)(lVar10 >> 3) < uVar11) {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_a8 - local_b0;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_b0),
             lVar5 != 0)) {
            local_c0 = (ulong)(int)uVar11;
            *(long *)(lVar5 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar10 >> 3) + (float)*(ulong *)(lVar5 + 0x60));
            *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + 1;
            puVar8 = (ulong *)(lVar5 + 0x20);
            if (*(ulong *)(lVar5 + 0x20) < local_c0) {
              puVar8 = &local_c0;
            }
            *(ulong *)(lVar5 + 0x20) = *puVar8;
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_a8 - local_b0;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   &local_b0), lVar5 != 0)) {
            *(long *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + (lVar10 >> 3);
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
      }
      local_30 = 0;
      local_28 = (undefined8 *)0x0;
      local_20 = (undefined8 *)0x0;
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get___state()::__state == 0) {
          if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
            puVar3 = (undefined8 *)0x0;
          }
          else {
            if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
              local_98 = (undefined **)0x0;
            }
            else {
              if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth
                 ) {
                std::__throw_bad_alloc();
              }
              local_98 = operator_new(uVar11 << 3);
            }
            ppuVar7 = local_98;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *ppuVar7 = (undefined *)0x0;
              ppuVar7 = ppuVar7 + 1;
            }
            iVar2 = backtrace(local_98,uVar11 & 0xffffffff);
            puVar3 = operator_new(0x18);
            uVar11 = (ulong)iVar2;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            if (uVar11 == 0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              if (0x1fffffffffffffff < uVar11) {
                std::__throw_bad_alloc();
              }
              puVar4 = operator_new(uVar11 << 3);
            }
            *puVar3 = puVar4;
            puVar3[1] = puVar4;
            puVar3[2] = puVar4 + uVar11;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            puVar3[1] = puVar3[2];
            memcpy((void *)*puVar3,local_98,uVar11 << 3);
            if (local_98 != (undefined **)0x0) {
              operator_delete(local_98);
            }
          }
          local_88 = (undefined8 *)CONCAT71(local_88._1_7_,1);
          local_98 = &PTR_LAB_00258ea0;
          local_80 = 0;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          local_90 = puVar3;
          FUN_0019b500(uVar1,&local_30,&local_98);
        }
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get___state()::__state == 0) {
          if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
            puVar3 = (undefined8 *)0x0;
          }
          else {
            if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
              local_98 = (undefined **)0x0;
            }
            else {
              if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth
                 ) {
                std::__throw_bad_alloc();
              }
              local_98 = operator_new(uVar11 << 3);
            }
            ppuVar7 = local_98;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *ppuVar7 = (undefined *)0x0;
              ppuVar7 = ppuVar7 + 1;
            }
            iVar2 = backtrace(local_98,uVar11 & 0xffffffff);
            puVar3 = operator_new(0x18);
            uVar11 = (ulong)iVar2;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            if (uVar11 == 0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              if (0x1fffffffffffffff < uVar11) {
                std::__throw_bad_alloc();
              }
              puVar4 = operator_new(uVar11 << 3);
            }
            *puVar3 = puVar4;
            puVar3[1] = puVar4;
            puVar3[2] = puVar4 + uVar11;
            for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            puVar3[1] = puVar3[2];
            memcpy((void *)*puVar3,local_98,uVar11 << 3);
            if (local_98 != (undefined **)0x0) {
              operator_delete(local_98);
            }
          }
          local_88 = (undefined8 *)CONCAT71(local_88._1_7_,1);
          local_98 = &PTR_LAB_00259000;
          local_80 = 0;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_60 = CONCAT71(local_60._1_7_,1);
          local_90 = puVar3;
          FUN_0019c824(uVar1,&local_30,&local_98);
        }
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      puVar4 = local_20;
      puVar3 = local_28;
      uVar11 = local_30;
      local_30 = local_b0;
      local_b0 = uVar11;
      local_28 = local_a8;
      local_a8 = puVar3;
      local_20 = local_a0;
      local_a0 = puVar4;
      FUN_001f13b0(&local_b0);
      local_f0 = operator_new(0x58);
      FUN_001f1aac(local_f0,&local_30);
      if ((local_f0 != (undefined8 *)0x0) && (local_f0 == (undefined8 *)0x0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>]"
                     );
      }
      FUN_001f13b0(&local_30);
      FUN_001f0a94(&local_30);
      FUN_001f13b0(&local_b0);
      FUN_001f0a94(&local_b0);
    }
  }
  else if (param_2 < param_4) {
    if (param_3 == param_5) {
      local_f0 = operator_new(0x28);
      FUN_001ee0f8(local_f0,param_2,param_3,param_4,param_5);
      *local_f0 = &PTR_LAB_0025a068;
      if ((local_f0 != (undefined8 *)0x0) && (local_f0 == (undefined8 *)0x0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>]"
                     );
      }
    }
    else {
      FUN_001f0248(&local_98);
      pvVar6 = operator_new(0x40);
      FUN_001f05f8(pvVar6,param_2,param_3,param_2,param_5);
      lVar10 = (long)local_88 - (long)local_98;
      local_d8 = pvVar6;
      if (local_90 == local_88) {
        FUN_001efad4(&local_98,&local_d8);
      }
      else {
        if (local_90 != (undefined8 *)0x0) {
          *local_90 = pvVar6;
        }
        local_90 = local_90 + 1;
      }
      uVar11 = (long)local_88 - (long)local_98 >> 3;
      if ((ulong)(lVar10 >> 3) < uVar11) {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_90 - (long)local_98;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_98),
             lVar5 != 0)) {
            local_b8 = (ulong)(int)uVar11;
            *(long *)(lVar5 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar10 >> 3) + (float)*(ulong *)(lVar5 + 0x60));
            *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + 1;
            puVar8 = (ulong *)(lVar5 + 0x20);
            if (*(ulong *)(lVar5 + 0x20) < local_b8) {
              puVar8 = &local_b8;
            }
            *(ulong *)(lVar5 + 0x20) = *puVar8;
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_90 - (long)local_98;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   &local_98), lVar5 != 0)) {
            *(long *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + (lVar10 >> 3);
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
      }
      puVar3 = operator_new(0x28);
      FUN_001ee0f8(puVar3,param_2,param_5,param_4,param_5);
      *puVar3 = &PTR_LAB_0025a068;
      lVar10 = (long)local_88 - (long)local_98;
      local_d0 = puVar3;
      if (local_90 == local_88) {
        FUN_001efad4(&local_98,&local_d0);
      }
      else {
        if (local_90 != (undefined8 *)0x0) {
          *local_90 = puVar3;
        }
        local_90 = local_90 + 1;
      }
      uVar11 = (long)local_88 - (long)local_98 >> 3;
      if ((ulong)(lVar10 >> 3) < uVar11) {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_90 - (long)local_98;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_98),
             lVar5 != 0)) {
            local_b0 = (ulong)(int)uVar11;
            *(long *)(lVar5 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar10 >> 3) + (float)*(ulong *)(lVar5 + 0x60));
            *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + 1;
            puVar8 = (ulong *)(lVar5 + 0x20);
            if (*(ulong *)(lVar5 + 0x20) < local_b0) {
              puVar8 = &local_b0;
            }
            *(ulong *)(lVar5 + 0x20) = *puVar8;
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          lVar10 = (long)local_90 - (long)local_98;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   &local_98), lVar5 != 0)) {
            *(long *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + (lVar10 >> 3);
          }
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
      }
      FUN_001f0248(&local_18);
      puVar4 = local_8;
      puVar3 = local_10;
      ppuVar7 = local_18;
      local_18 = local_98;
      local_98 = ppuVar7;
      local_10 = local_90;
      local_90 = puVar3;
      local_8 = local_88;
      local_88 = puVar4;
      FUN_001f13b0(&local_98);
      local_f0 = operator_new(0x58);
      FUN_001f1aac(local_f0,&local_18);
      if ((local_f0 != (undefined8 *)0x0) && (local_f0 == (undefined8 *)0x0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>]"
                     );
      }
      FUN_001f13b0(&local_18);
      FUN_001f0a94(&local_18);
      FUN_001f13b0(&local_98);
      FUN_001f0a94(&local_98);
    }
  }
  else if (param_3 == param_5) {
    local_f0 = operator_new(0x28);
    FUN_001ee0f8(local_f0,param_2,param_3,param_4,param_5);
    *local_f0 = &PTR_LAB_0025a040;
    if ((local_f0 != (undefined8 *)0x0) && (local_f0 == (undefined8 *)0x0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>]"
                   );
    }
  }
  else {
    local_f0 = operator_new(0x40);
    FUN_001f05f8(local_f0,param_2,param_3,param_4,param_5);
    if ((local_f0 != (undefined8 *)0x0) && (local_f0 == (undefined8 *)0x0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>]"
                   );
    }
  }
  *param_1 = local_f0;
  return param_1;
}

