// 功能：功能未能确认；可见对 std::__throw_bad_alloc、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001b8af0
// address: 0x1b8af0
// body: available
// range: 0x1b8af0-0x1b94df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b9134 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b8af0(long *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  ulong *puVar8;
  ostream *poVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_2f8;
  int local_2f4;
  int local_2f0 [2];
  undefined1 auStack_2e8 [8];
  ulong local_2e0;
  undefined8 *local_2d8;
  undefined8 *local_2d0;
  undefined8 *local_2c8;
  ulong local_2c0 [44];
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
  undefined8 auStack_70 [14];
  
  local_2f8 = 0;
  local_2f4 = param_2;
  if (param_2 < 0) {
    lVar4 = FUN_001ebc24(&local_2f8,&local_2f4,"0 <= channels");
  }
  else {
    lVar4 = 0;
  }
  if (lVar4 != 0) {
    FUN_001eb258(&local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                 ,0x38,lVar4);
    FUN_001eb1e0(&local_160);
  }
  uVar10 = (ulong)param_2;
  local_2d8 = (undefined8 *)0x0;
  local_2d0 = (undefined8 *)0x0;
  local_2c8 = (undefined8 *)0x0;
  if (uVar10 == 0) {
    local_2d8 = (undefined8 *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar10) {
      std::__throw_bad_alloc();
    }
    local_2d8 = operator_new(uVar10 << 3);
  }
  local_2d0 = local_2d8 + uVar10;
  puVar5 = local_2d8;
  for (; uVar10 != 0; uVar10 = uVar10 - 1) {
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
    }
    puVar5 = puVar5 + 1;
  }
  lVar11 = tpidr_el0;
  local_2c8 = local_2d0;
  if (*(char *)(lVar11 + 0x40) == '\0') {
    lVar11 = tpidr_el0;
    *(undefined1 *)(lVar11 + 0x40) = 1;
    lVar11 = (long)local_2d0 - (long)local_2d8 >> 3;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar10 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar10 << 3);
        }
        ppuVar7 = local_160;
        for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
          *ppuVar7 = (undefined *)0x0;
          ppuVar7 = ppuVar7 + 1;
        }
        iVar3 = backtrace(local_160,uVar10 & 0xffffffff);
        puVar5 = operator_new(0x18);
        uVar10 = (ulong)iVar3;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        if (uVar10 == 0) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar10) {
            std::__throw_bad_alloc();
          }
          puVar6 = operator_new(uVar10 << 3);
        }
        *puVar5 = puVar6;
        puVar5[1] = puVar6;
        puVar5[2] = puVar6 + uVar10;
        for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        puVar5[1] = puVar5[2];
        memcpy((void *)*puVar5,local_160,uVar10 << 3);
        if (local_160 != (undefined **)0x0) {
          operator_delete(local_160);
        }
      }
      local_150 = 1;
      local_160 = &PTR_LAB_00258ea0;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_100 = 0;
      local_158 = puVar5;
      local_148 = lVar11;
      local_140 = lVar11;
      FUN_0019b500(uVar2,&local_2d8,&local_160);
    }
    lVar11 = tpidr_el0;
    *(undefined1 *)(lVar11 + 0x40) = 0;
  }
  lVar11 = tpidr_el0;
  if (*(char *)(lVar11 + 0x40) == '\0') {
    lVar11 = tpidr_el0;
    *(undefined1 *)(lVar11 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar10 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar10 << 3);
        }
        ppuVar7 = local_160;
        for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
          *ppuVar7 = (undefined *)0x0;
          ppuVar7 = ppuVar7 + 1;
        }
        iVar3 = backtrace(local_160,uVar10 & 0xffffffff);
        puVar5 = operator_new(0x18);
        uVar10 = (ulong)iVar3;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        if (uVar10 == 0) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar10) {
            std::__throw_bad_alloc();
          }
          puVar6 = operator_new(uVar10 << 3);
        }
        *puVar5 = puVar6;
        puVar5[1] = puVar6;
        puVar5[2] = puVar6 + uVar10;
        for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        puVar5[1] = puVar5[2];
        memcpy((void *)*puVar5,local_160,uVar10 << 3);
        if (local_160 != (undefined **)0x0) {
          operator_delete(local_160);
        }
      }
      local_150 = 1;
      local_160 = &PTR_LAB_00259000;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = CONCAT71(local_128._1_7_,1);
      local_158 = puVar5;
      FUN_0019c824(uVar2,&local_2d8,&local_160);
    }
    lVar11 = tpidr_el0;
    *(undefined1 *)(lVar11 + 0x40) = 0;
  }
  iVar3 = 0;
  while( true ) {
    if (param_2 <= iVar3) {
      FUN_001ecd50(auStack_2e8,param_1[1]);
      puVar5 = (undefined8 *)param_1[3];
      param_1[3] = (long)local_2d8;
      puVar6 = (undefined8 *)param_1[4];
      param_1[4] = (long)local_2d0;
      lVar4 = param_1[5];
      param_1[5] = (long)local_2c8;
      local_2d8 = puVar5;
      local_2d0 = puVar6;
      local_2c8 = (undefined8 *)lVar4;
      (**(code **)(*param_1 + 0x10))(param_1,*(undefined4 *)((long)param_1 + 0x14));
      FUN_001ecd6c(auStack_2e8);
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        uVar12 = (long)local_2c8 - (long)local_2d8 >> 3;
        uVar10 = (long)local_2d0 - (long)local_2d8 >> 3;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_2d8),
           lVar4 != 0)) {
          local_2e0 = uVar12;
          local_2c0[0] = uVar10;
          puVar8 = (ulong *)(lVar4 + 0x20);
          if (*(ulong *)(lVar4 + 0x20) < uVar12) {
            puVar8 = &local_2e0;
          }
          *(ulong *)(lVar4 + 0x20) = *puVar8;
          puVar8 = (ulong *)(lVar4 + 0x40);
          if (*(ulong *)(lVar4 + 0x40) < uVar10) {
            puVar8 = local_2c0;
          }
          *(ulong *)(lVar4 + 0x40) = *puVar8;
          if (*(ulong *)(lVar4 + 0x28) == 0) {
            *(ulong *)(lVar4 + 0x28) = uVar12;
            *(ulong *)(lVar4 + 0x38) = uVar10;
          }
          else {
            puVar8 = (ulong *)(lVar4 + 0x28);
            if (uVar12 < *(ulong *)(lVar4 + 0x28)) {
              puVar8 = &local_2e0;
            }
            *(ulong *)(lVar4 + 0x28) = *puVar8;
            puVar8 = (ulong *)(lVar4 + 0x38);
            if (uVar10 < *(ulong *)(lVar4 + 0x38)) {
              puVar8 = local_2c0;
            }
            *(ulong *)(lVar4 + 0x38) = *puVar8;
          }
          *(ulong *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x30) + uVar12;
          *(ulong *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x48) + uVar10;
          *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 1;
          FUN_0019ba54(uVar2,&local_2d8);
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 &local_2d8), lVar4 != 0)) {
          fVar15 = (float)*(ulong *)(lVar4 + 0x18) * _DAT_00268e20;
          fVar17 = (float)*(ulong *)(lVar4 + 0x20) * _DAT_00268e10;
          fVar16 = (float)*(ulong *)(lVar4 + 0x28) * _DAT_00268e00;
          *(float *)(lVar4 + 0x34) =
               (float)*(ulong *)(lVar4 + 0x18) * _DAT_00268e50 +
               (float)*(ulong *)(lVar4 + 0x20) * _DAT_00268e40 +
               (float)*(ulong *)(lVar4 + 0x28) * _DAT_00268e30;
          *(float *)(lVar4 + 0x30) = fVar15 + fVar17 + fVar16;
          FUN_0019cfac(uVar2,&local_2d8);
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      puVar6 = local_2d0;
      for (puVar5 = local_2d8; puVar6 != puVar5; puVar5 = puVar5 + 1) {
        puVar13 = (undefined8 *)*puVar5;
        if ((puVar13 != (undefined8 *)0x0) && (puVar13 != (undefined8 *)0x0)) {
          FUN_001bca44(*puVar13);
          operator_delete(puVar13);
        }
      }
      if (local_2d8 != (undefined8 *)0x0) {
        operator_delete(local_2d8);
      }
      return;
    }
    lVar11 = tpidr_el0;
    if (*(char *)(lVar11 + 0x40) == '\0') {
      lVar11 = tpidr_el0;
      *(undefined1 *)(lVar11 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar11 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                &local_2d8), lVar11 != 0)) {
        *(undefined1 *)(lVar11 + 0x38) = 0;
      }
      lVar11 = tpidr_el0;
      *(undefined1 *)(lVar11 + 0x40) = 0;
    }
    puVar5 = local_2d8;
    puVar8 = operator_new(8);
    *puVar8 = 0;
    uVar10 = FUN_001bca28();
    *puVar8 = uVar10;
    if (uVar10 == 0) {
      FUN_001eb0b4((ostream *)&local_160,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                   ,0x23);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&local_160,"Check failed: state_",0x14);
      plVar14 = *(long **)((long)auStack_70 + (long)local_160[-3]);
      if (plVar14 == (long *)0x0) {
        std::__throw_bad_cast();
      }
      if ((char)plVar14[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        (**(code **)(*plVar14 + 0x30))(plVar14,10);
      }
      std::ostream::put((char)&local_160);
      poVar9 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"# ",2);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_001eb1e0(&local_160);
    }
    local_2f0[0] = FUN_001bca58(*puVar8,param_3);
    local_2f0[1] = 0;
    if (local_2f0[0] == 0) {
      lVar11 = lVar4;
    }
    else {
      lVar11 = FUN_001ebc24(local_2f0 + 1,local_2f0,"0 == error");
    }
    if (lVar11 != 0) {
      puVar8 = local_2c0;
      FUN_001eb258(puVar8,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                   ,0x25,lVar11);
      FUN_001eb1e0(puVar8);
    }
    if ((puVar8 != (ulong *)0x0) && (puVar8 == (ulong *)puVar5[iVar3])) break;
    puVar6 = (undefined8 *)puVar5[iVar3];
    puVar5[iVar3] = 0;
    if ((puVar6 != (undefined8 *)0x0) && (puVar6 != (undefined8 *)0x0)) {
      FUN_001bca44(*puVar6);
      operator_delete(puVar6);
    }
    puVar5[iVar3] = puVar8;
    iVar3 = iVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0xe9,
                "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::NoiseSuppressionImpl::Suppressor; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl::Suppressor>]"
               );
}

