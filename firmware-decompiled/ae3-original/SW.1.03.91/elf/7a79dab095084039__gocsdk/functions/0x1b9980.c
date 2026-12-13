// 功能：功能未能确认；可见对 std::__throw_bad_alloc、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001b9980
// address: 0x1b9980
// body: available
// range: 0x1b9980-0x1ba24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b9edc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b9980(long param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  void *pvVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined ***pppuVar10;
  ulong uVar11;
  undefined **ppuVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_190;
  int local_18c;
  undefined1 auStack_188 [8];
  ulong local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined **local_160;
  undefined8 *local_158;
  undefined1 local_150;
  long local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  
  local_190 = 0;
  local_18c = param_2;
  if (param_2 < 0) {
    lVar3 = FUN_001e6bc4(&local_190,&local_18c,"0 <= channels");
  }
  else {
    lVar3 = 0;
  }
  if (lVar3 != 0) {
    FUN_001e61f8(&local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/high_pass_filter_impl.cc"
                 ,0x5c,lVar3);
    FUN_001e6180(&local_160);
  }
  uVar11 = (ulong)param_2;
  local_178 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_168 = (undefined8 *)0x0;
  if (uVar11 == 0) {
    local_178 = (undefined8 *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar11) {
      std::__throw_bad_alloc();
    }
    local_178 = operator_new(uVar11 << 3);
  }
  local_170 = local_178 + uVar11;
  puVar4 = local_178;
  for (; uVar11 != 0; uVar11 = uVar11 - 1) {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0;
    }
    puVar4 = puVar4 + 1;
  }
  lVar3 = tpidr_el0;
  local_168 = local_170;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    lVar3 = (long)local_170 - (long)local_178 >> 3;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar11 << 3);
        }
        ppuVar12 = local_160;
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar12 = (undefined *)0x0;
          ppuVar12 = ppuVar12 + 1;
        }
        iVar2 = backtrace(local_160,uVar11 & 0xffffffff);
        puVar4 = operator_new(0x18);
        uVar11 = (ulong)iVar2;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        if (uVar11 == 0) {
          puVar5 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar11) {
            std::__throw_bad_alloc();
          }
          puVar5 = operator_new(uVar11 << 3);
        }
        *puVar4 = puVar5;
        puVar4[1] = puVar5;
        puVar4[2] = puVar5 + uVar11;
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar4[1] = puVar4[2];
        memcpy((void *)*puVar4,local_160,uVar11 << 3);
        if (local_160 != (undefined **)0x0) {
          operator_delete(local_160);
        }
      }
      local_150 = 1;
      local_160 = &PTR_LAB_00253498;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_100 = 0;
      local_158 = puVar4;
      local_148 = lVar3;
      local_140 = lVar3;
      FUN_001964a0(uVar1,&local_178,&local_160);
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar11 << 3);
        }
        ppuVar12 = local_160;
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar12 = (undefined *)0x0;
          ppuVar12 = ppuVar12 + 1;
        }
        iVar2 = backtrace(local_160,uVar11 & 0xffffffff);
        puVar4 = operator_new(0x18);
        uVar11 = (ulong)iVar2;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        if (uVar11 == 0) {
          puVar5 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar11) {
            std::__throw_bad_alloc();
          }
          puVar5 = operator_new(uVar11 << 3);
        }
        *puVar4 = puVar5;
        puVar4[1] = puVar5;
        puVar4[2] = puVar5 + uVar11;
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar4[1] = puVar4[2];
        memcpy((void *)*puVar4,local_160,uVar11 << 3);
        if (local_160 != (undefined **)0x0) {
          operator_delete(local_160);
        }
      }
      local_150 = 1;
      local_160 = &PTR_LAB_002535f8;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = CONCAT71(local_128._1_7_,1);
      local_158 = puVar4;
      FUN_001977c4(uVar1,&local_178,&local_160);
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  iVar2 = 0;
  while( true ) {
    if (param_2 <= iVar2) {
      FUN_001e7cf0(auStack_188,*(undefined8 *)(param_1 + 8));
      puVar4 = *(undefined8 **)(param_1 + 0x18);
      *(undefined8 **)(param_1 + 0x18) = local_178;
      puVar5 = *(undefined8 **)(param_1 + 0x20);
      *(undefined8 **)(param_1 + 0x20) = local_170;
      lVar3 = *(long *)(param_1 + 0x28);
      *(undefined8 **)(param_1 + 0x28) = local_168;
      local_178 = puVar4;
      local_170 = puVar5;
      local_168 = (undefined8 *)lVar3;
      FUN_001e7d0c(auStack_188);
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        uVar11 = (long)local_168 - (long)local_178 >> 3;
        ppuVar12 = (undefined **)((long)local_170 - (long)local_178 >> 3);
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_178),
           lVar3 != 0)) {
          local_180 = uVar11;
          local_160 = ppuVar12;
          puVar9 = (ulong *)(lVar3 + 0x20);
          if (*(ulong *)(lVar3 + 0x20) < uVar11) {
            puVar9 = &local_180;
          }
          *(ulong *)(lVar3 + 0x20) = *puVar9;
          pppuVar10 = (undefined ***)(lVar3 + 0x40);
          if (*(undefined ***)(lVar3 + 0x40) < ppuVar12) {
            pppuVar10 = &local_160;
          }
          *(undefined ***)(lVar3 + 0x40) = *pppuVar10;
          if (*(ulong *)(lVar3 + 0x28) == 0) {
            *(ulong *)(lVar3 + 0x28) = uVar11;
            *(undefined ***)(lVar3 + 0x38) = ppuVar12;
          }
          else {
            puVar9 = (ulong *)(lVar3 + 0x28);
            if (uVar11 < *(ulong *)(lVar3 + 0x28)) {
              puVar9 = &local_180;
            }
            *(ulong *)(lVar3 + 0x28) = *puVar9;
            pppuVar10 = (undefined ***)(lVar3 + 0x38);
            if (ppuVar12 < *(undefined ***)(lVar3 + 0x38)) {
              pppuVar10 = &local_160;
            }
            *(undefined ***)(lVar3 + 0x38) = *pppuVar10;
          }
          *(ulong *)(lVar3 + 0x30) = *(long *)(lVar3 + 0x30) + uVar11;
          *(long *)(lVar3 + 0x48) = *(long *)(lVar3 + 0x48) + (long)ppuVar12;
          *(long *)(lVar3 + 0x50) = *(long *)(lVar3 + 0x50) + 1;
          FUN_001969f4(uVar1,&local_178);
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 &local_178), lVar3 != 0)) {
          fVar13 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_002631e8;
          fVar15 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_002631d8;
          fVar14 = (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631c8;
          *(float *)(lVar3 + 0x34) =
               (float)*(ulong *)(lVar3 + 0x18) * _DAT_00263218 +
               (float)*(ulong *)(lVar3 + 0x20) * _DAT_00263208 +
               (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631f8;
          *(float *)(lVar3 + 0x30) = fVar13 + fVar15 + fVar14;
          FUN_00197f4c(uVar1,&local_178);
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      puVar5 = local_170;
      for (puVar4 = local_178; puVar5 != puVar4; puVar4 = puVar4 + 1) {
        if ((void *)*puVar4 != (void *)0x0) {
          operator_delete((void *)*puVar4);
        }
      }
      if (local_178 != (undefined8 *)0x0) {
        operator_delete(local_178);
      }
      return;
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               &local_178), lVar3 != 0)) {
        *(undefined1 *)(lVar3 + 0x38) = 0;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    puVar4 = local_178;
    puVar5 = operator_new(0x18);
    if (param_3 == 8000) {
      puVar6 = &DAT_002171b8;
    }
    else {
      puVar6 = &DAT_002171c8;
    }
    *puVar5 = puVar6;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined8 *)((long)puVar5 + 0xc) = 0;
    if ((puVar5 != (undefined8 *)0x0) && (puVar5 == (undefined8 *)puVar4[iVar2])) break;
    pvVar7 = (void *)puVar4[iVar2];
    puVar4[iVar2] = 0;
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
    puVar4[iVar2] = puVar5;
    iVar2 = iVar2 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0xe9,
                "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::HighPassFilterImpl::BiquadFilter; D = rtc::DefaultDeleter<webrtc::HighPassFilterImpl::BiquadFilter>]"
               );
}

