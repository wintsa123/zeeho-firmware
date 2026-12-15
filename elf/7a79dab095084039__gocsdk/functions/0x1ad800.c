// 功能：功能未能确认；可见对 operator_new__、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001ad800
// address: 0x1ad800
// body: available
// range: 0x1ad800-0x1aea2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ae220 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae25c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae298 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae2cc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae3e4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae420 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae45c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae490 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae5a8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae670 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae870 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ad800(undefined8 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  void *pvVar5;
  long *plVar6;
  undefined **ppuVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulong *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined **local_178;
  undefined8 *local_170;
  undefined1 local_168;
  long local_160;
  long local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_14;
  ulong local_10;
  ulong local_8;
  
  FUN_001f1b58((long)((*param_2 << 1) / 1000));
  uVar3 = FUN_001f1cb4();
  *param_1 = uVar3;
  uVar1 = FUN_001f1b58();
  param_1[1] = (long)(1 << (ulong)(uVar1 & 0x1f));
  param_1[2] = (long)((*param_2 * 10) / 1000);
  uVar3 = FUN_001abff4(*param_2,2);
  param_1[3] = uVar3;
  *(int *)(param_1 + 4) = *param_2;
  *(undefined4 *)((long)param_1 + 0x24) = 2;
  *(int *)(param_1 + 5) = param_2[1];
  *(int *)((long)param_1 + 0x2c) = param_2[2];
  *(int *)(param_1 + 6) = param_2[8];
  *(undefined1 *)((long)param_1 + 0x34) = 1;
  FUN_001b07c8(param_2[4],param_1 + 7,*param_1,param_2[3],*(undefined8 *)(param_2 + 6));
  FUN_001b07c8(param_2[4],param_1 + 0x18,*param_1,param_2[3],*(undefined8 *)(param_2 + 6));
  if ((ulong)param_1[3] < 0x1fc0000000000001) {
    uVar4 = param_1[3] << 2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x29] = pvVar5;
  if ((ulong)param_1[3] < 0x1fc0000000000001) {
    uVar4 = param_1[3] << 2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x2a] = pvVar5;
  uVar4 = param_1[3];
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  if (uVar4 == 0) {
    plVar6 = (long *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar4) {
      std::__throw_bad_alloc();
    }
    plVar6 = operator_new(uVar4 * 0x18);
  }
  param_1[0x2b] = plVar6;
  param_1[0x2c] = plVar6;
  param_1[0x2d] = plVar6 + uVar4 * 3;
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    if (plVar6 != (long *)0x0) {
      *plVar6 = 0;
      plVar6[1] = 0;
      plVar6[2] = 0;
      lVar15 = tpidr_el0;
      if (*(char *)(lVar15 + 0x40) == '\0') {
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 1;
        lVar15 = *plVar6;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        uVar16 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get___state()::__state == 0) {
          if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
            puVar8 = (undefined8 *)0x0;
          }
          else {
            if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
              local_178 = (undefined **)0x0;
            }
            else {
              if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth
                 ) {
                std::__throw_bad_alloc();
              }
              local_178 = operator_new(uVar16 << 3);
            }
            ppuVar7 = local_178;
            for (uVar10 = uVar16; uVar10 != 0; uVar10 = uVar10 - 1) {
              *ppuVar7 = (undefined *)0x0;
              ppuVar7 = ppuVar7 + 1;
            }
            iVar2 = backtrace(local_178,uVar16 & 0xffffffff);
            puVar8 = operator_new(0x18);
            uVar16 = (ulong)iVar2;
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            if (uVar16 == 0) {
              puVar9 = (undefined8 *)0x0;
            }
            else {
              if (0x1fffffffffffffff < uVar16) {
                std::__throw_bad_alloc();
              }
              puVar9 = operator_new(uVar16 << 3);
            }
            *puVar8 = puVar9;
            puVar8[1] = puVar9;
            puVar8[2] = puVar9 + uVar16;
            for (uVar10 = uVar16; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
            puVar8[1] = puVar8[2];
            memcpy((void *)*puVar8,local_178,uVar16 << 3);
            if (local_178 != (undefined **)0x0) {
              operator_delete(local_178);
            }
          }
          local_168 = 1;
          local_178 = &PTR_LAB_00253498;
          local_150 = 0;
          local_148 = 0;
          local_140 = 0;
          local_138 = 0;
          local_130 = 0;
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_170 = puVar8;
          local_160 = -lVar15 >> 2;
          local_158 = -lVar15 >> 2;
          FUN_001964a0(uVar3,plVar6,&local_178);
        }
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 0;
      }
      lVar15 = tpidr_el0;
      if (*(char *)(lVar15 + 0x40) == '\0') {
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        uVar16 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get___state()::__state == 0) {
          if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
            puVar8 = (undefined8 *)0x0;
          }
          else {
            if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
              local_178 = (undefined **)0x0;
            }
            else {
              if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth
                 ) {
                std::__throw_bad_alloc();
              }
              local_178 = operator_new(uVar16 << 3);
            }
            ppuVar7 = local_178;
            for (uVar10 = uVar16; uVar10 != 0; uVar10 = uVar10 - 1) {
              *ppuVar7 = (undefined *)0x0;
              ppuVar7 = ppuVar7 + 1;
            }
            iVar2 = backtrace(local_178,uVar16 & 0xffffffff);
            puVar8 = operator_new(0x18);
            uVar16 = (ulong)iVar2;
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            if (uVar16 == 0) {
              puVar9 = (undefined8 *)0x0;
            }
            else {
              if (0x1fffffffffffffff < uVar16) {
                std::__throw_bad_alloc();
              }
              puVar9 = operator_new(uVar16 << 3);
            }
            *puVar8 = puVar9;
            puVar8[1] = puVar9;
            puVar8[2] = puVar9 + uVar16;
            for (uVar10 = uVar16; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
            puVar8[1] = puVar8[2];
            memcpy((void *)*puVar8,local_178,uVar16 << 3);
            if (local_178 != (undefined **)0x0) {
              operator_delete(local_178);
            }
          }
          local_168 = 1;
          local_178 = &PTR_LAB_002535f8;
          local_160 = 0;
          local_158 = 0;
          local_150 = 0;
          local_148 = 0;
          local_140 = CONCAT71(local_140._1_7_,1);
          local_170 = puVar8;
          FUN_001977c4(uVar3,plVar6,&local_178);
        }
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 0;
      }
    }
    plVar6 = plVar6 + 3;
  }
  param_1[0x2c] = param_1[0x2d];
  lVar15 = tpidr_el0;
  if (*(char *)(lVar15 + 0x40) == '\0') {
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 1;
    lVar15 = ((long)(param_1[0x2d] - param_1[0x2b]) >> 3) * -0x5555555555555555;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar4 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_178 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_178 = operator_new(uVar4 << 3);
        }
        ppuVar7 = local_178;
        for (uVar16 = uVar4; uVar16 != 0; uVar16 = uVar16 - 1) {
          *ppuVar7 = (undefined *)0x0;
          ppuVar7 = ppuVar7 + 1;
        }
        iVar2 = backtrace(local_178,uVar4 & 0xffffffff);
        puVar8 = operator_new(0x18);
        uVar4 = (ulong)iVar2;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        if (uVar4 == 0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar4) {
            std::__throw_bad_alloc();
          }
          puVar9 = operator_new(uVar4 << 3);
        }
        *puVar8 = puVar9;
        puVar8[1] = puVar9;
        puVar8[2] = puVar9 + uVar4;
        for (uVar16 = uVar4; uVar16 != 0; uVar16 = uVar16 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar8[1] = puVar8[2];
        memcpy((void *)*puVar8,local_178,uVar4 << 3);
        if (local_178 != (undefined **)0x0) {
          operator_delete(local_178);
        }
      }
      local_168 = 1;
      local_178 = &PTR_LAB_00253498;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_170 = puVar8;
      local_160 = lVar15;
      local_158 = lVar15;
      FUN_001964a0(uVar3,param_1 + 0x2b,&local_178);
    }
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 0;
  }
  lVar15 = tpidr_el0;
  if (*(char *)(lVar15 + 0x40) == '\0') {
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar4 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_178 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_178 = operator_new(uVar4 << 3);
        }
        ppuVar7 = local_178;
        for (uVar16 = uVar4; uVar16 != 0; uVar16 = uVar16 - 1) {
          *ppuVar7 = (undefined *)0x0;
          ppuVar7 = ppuVar7 + 1;
        }
        iVar2 = backtrace(local_178,uVar4 & 0xffffffff);
        puVar8 = operator_new(0x18);
        uVar4 = (ulong)iVar2;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        if (uVar4 == 0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar4) {
            std::__throw_bad_alloc();
          }
          puVar9 = operator_new(uVar4 << 3);
        }
        *puVar8 = puVar9;
        puVar8[1] = puVar9;
        puVar8[2] = puVar9 + uVar4;
        for (uVar16 = uVar4; uVar16 != 0; uVar16 = uVar16 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar8[1] = puVar8[2];
        memcpy((void *)*puVar8,local_178,uVar4 << 3);
        if (local_178 != (undefined **)0x0) {
          operator_delete(local_178);
        }
      }
      local_168 = 1;
      local_178 = &PTR_LAB_002535f8;
      local_160 = 0;
      local_158 = 0;
      local_150 = 0;
      local_148 = 0;
      local_140 = CONCAT71(local_140._1_7_,1);
      local_170 = puVar8;
      FUN_001977c4(uVar3,param_1 + 0x2b,&local_178);
    }
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 0;
  }
  if ((ulong)param_1[3] < 0x1fc0000000000001) {
    uVar4 = param_1[3] << 2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x2e] = pvVar5;
  if ((ulong)param_1[3] < 0x1fc0000000000001) {
    uVar4 = param_1[3] << 2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x30] = pvVar5;
  if ((ulong)param_1[3] < 0x1fc0000000000001) {
    uVar4 = param_1[3] << 2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x31] = pvVar5;
  FUN_001b10e4(param_2[9],param_1 + 0x32,*param_1);
  lVar15 = param_1[2];
  iVar2 = *(int *)((long)param_1 + 0x2c);
  uVar16 = (ulong)iVar2;
  uVar4 = lVar15 * uVar16;
  if (uVar4 < 0x1fc0000000000001) {
    uVar10 = uVar4 * 4;
  }
  else {
    uVar10 = 0xffffffffffffffff;
  }
  puVar11 = operator_new__(uVar10);
  puVar14 = puVar11;
  while (uVar4 = uVar4 - 1, uVar4 != 0xffffffffffffffff) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  param_1[0x36] = puVar11;
  if (uVar16 < 0xfe0000000000001) {
    uVar4 = uVar16 << 3;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x37] = pvVar5;
  if (uVar16 < 0xfe0000000000001) {
    uVar16 = uVar16 << 3;
  }
  else {
    uVar16 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar16);
  param_1[0x38] = pvVar5;
  param_1[0x39] = lVar15;
  param_1[0x3a] = lVar15;
  *(int *)(param_1 + 0x3b) = iVar2;
  param_1[0x3c] = 1;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x3b); iVar2 = iVar2 + 1) {
    for (uVar4 = 0; uVar4 < (ulong)param_1[0x3c]; uVar4 = uVar4 + 1) {
      lVar15 = (long)iVar2;
      if (param_1[0x37] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x36] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(param_1[0x37] + (lVar15 + (long)*(int *)(param_1 + 0x3b) * uVar4) * 8) =
           param_1[0x36] + (uVar4 * param_1[0x3a] + lVar15 * param_1[0x39]) * 4;
      if (param_1[0x38] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x37] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(param_1[0x38] + (uVar4 + lVar15 * param_1[0x3c]) * 8) =
           *(undefined8 *)(param_1[0x37] + (lVar15 + uVar4 * (long)*(int *)(param_1 + 0x3b)) * 8);
    }
  }
  lVar15 = param_1[2];
  iVar2 = *(int *)(param_1 + 5);
  uVar16 = (ulong)iVar2;
  uVar4 = lVar15 * uVar16;
  if (uVar4 < 0x1fc0000000000001) {
    uVar10 = uVar4 * 4;
  }
  else {
    uVar10 = 0xffffffffffffffff;
  }
  puVar11 = operator_new__(uVar10);
  puVar14 = puVar11;
  while (uVar4 = uVar4 - 1, uVar4 != 0xffffffffffffffff) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  param_1[0x3d] = puVar11;
  if (uVar16 < 0xfe0000000000001) {
    uVar4 = uVar16 << 3;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  param_1[0x3e] = pvVar5;
  if (uVar16 < 0xfe0000000000001) {
    uVar16 = uVar16 << 3;
  }
  else {
    uVar16 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar16);
  param_1[0x3f] = pvVar5;
  param_1[0x40] = lVar15;
  param_1[0x41] = lVar15;
  *(int *)(param_1 + 0x42) = iVar2;
  param_1[0x43] = 1;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x42) <= iVar2) {
      if ((ulong)param_1[1] < 0x1fc0000000000001) {
        uVar4 = param_1[1] << 2;
      }
      else {
        uVar4 = 0xffffffffffffffff;
      }
      pvVar5 = operator_new__(uVar4);
      param_1[0x44] = pvVar5;
      FUN_001abb70(param_1 + 0x45,param_1,0);
      FUN_001abb70(param_1 + 0x48,param_1,1);
      param_1[0x4b] = 0;
      param_1[0x4c] = 0;
      *(undefined4 *)(param_1 + 0x4d) = 0;
      *(undefined4 *)((long)param_1 + 0x26c) = 0;
      local_14 = 0x3f800000;
      if ((float)param_2[10] <= 1.0) {
        lVar15 = 0;
      }
      else {
        lVar15 = FUN_001aeae8(param_2 + 10,&local_14,"config.rho <= 1.0f");
      }
      if (lVar15 != 0) {
        FUN_001e61f8(&local_178,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                     ,0x6a,lVar15);
        FUN_001e6180(&local_178);
      }
      FUN_001ac95c(param_1);
      for (uVar4 = 0; uVar4 < (ulong)param_1[3]; uVar4 = uVar4 + 1) {
        if (param_1[0x30] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        *(float *)(param_1[0x30] + uVar4 * 4) = (float)param_2[10] * (float)param_2[10];
      }
      local_10 = 1;
      local_8 = (long)*(int *)((long)param_1 + 0x24) * 6;
      if (local_8 < 2) {
        puVar12 = &local_10;
      }
      else {
        puVar12 = &local_8;
      }
      param_1[0x2f] = *puVar12;
      FUN_001f9ac4(0x3fc00000,param_1[1],param_1[0x44]);
      uVar3 = param_1[0x44];
      pvVar5 = operator_new(0x1a0);
      FUN_001f1540(pvVar5,*(undefined4 *)((long)param_1 + 0x2c),
                   *(undefined4 *)((long)param_1 + 0x2c),param_1[2],uVar3,param_1[1],
                   (ulong)param_1[1] >> 1,param_1 + 0x45);
      if ((pvVar5 != (void *)0x0) && (pvVar5 == (void *)param_1[0x4b])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::LappedTransform; D = rtc::DefaultDeleter<webrtc::LappedTransform>]"
                     );
      }
      puVar8 = (undefined8 *)param_1[0x4b];
      param_1[0x4b] = 0;
      if ((puVar8 != (undefined8 *)0x0) && (puVar8 != (undefined8 *)0x0)) {
        for (iVar2 = 0; iVar2 < *(int *)(puVar8 + 0x30); iVar2 = iVar2 + 1) {
          FUN_001e33d0(*(undefined8 *)(puVar8[0x33] + (long)iVar2 * 8));
        }
        FUN_001e33d0(puVar8[0x33]);
        for (iVar2 = 0; iVar2 < *(int *)(puVar8 + 0x2c); iVar2 = iVar2 + 1) {
          FUN_001e33d0(*(undefined8 *)(puVar8[0x2f] + (long)iVar2 * 8));
        }
        FUN_001e33d0(puVar8[0x2f]);
        for (iVar2 = 0; iVar2 < *(int *)(puVar8 + 0x28); iVar2 = iVar2 + 1) {
          FUN_001e33d0(*(undefined8 *)(puVar8[0x2b] + (long)iVar2 * 8));
        }
        FUN_001e33d0(puVar8[0x2b]);
        plVar6 = (long *)puVar8[0x26];
        if ((plVar6 != (long *)0x0) && (plVar6 != (long *)0x0)) {
          (**(code **)(*plVar6 + 8))();
        }
        pvVar13 = (void *)puVar8[0x23];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x1e];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x1d];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x1c];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x17];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x16];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x15];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x10];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0xf];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0xe];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        FUN_001eebdc(puVar8 + 0xb);
        *puVar8 = &PTR_LAB_00254750;
        *puVar8 = &DAT_002539b0;
        operator_delete(puVar8);
      }
      param_1[0x4b] = pvVar5;
      uVar3 = param_1[0x44];
      pvVar5 = operator_new(0x1a0);
      FUN_001f1540(pvVar5,*(undefined4 *)(param_1 + 5),*(undefined4 *)(param_1 + 5),param_1[2],uVar3
                   ,param_1[1],(ulong)param_1[1] >> 1,param_1 + 0x48);
      if ((pvVar5 != (void *)0x0) && (pvVar5 == (void *)param_1[0x4c])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::LappedTransform; D = rtc::DefaultDeleter<webrtc::LappedTransform>]"
                     );
      }
      puVar8 = (undefined8 *)param_1[0x4c];
      param_1[0x4c] = 0;
      if ((puVar8 != (undefined8 *)0x0) && (puVar8 != (undefined8 *)0x0)) {
        for (iVar2 = 0; iVar2 < *(int *)(puVar8 + 0x30); iVar2 = iVar2 + 1) {
          FUN_001e33d0(*(undefined8 *)(puVar8[0x33] + (long)iVar2 * 8));
        }
        FUN_001e33d0(puVar8[0x33]);
        for (iVar2 = 0; iVar2 < *(int *)(puVar8 + 0x2c); iVar2 = iVar2 + 1) {
          FUN_001e33d0(*(undefined8 *)(puVar8[0x2f] + (long)iVar2 * 8));
        }
        FUN_001e33d0(puVar8[0x2f]);
        for (iVar2 = 0; iVar2 < *(int *)(puVar8 + 0x28); iVar2 = iVar2 + 1) {
          FUN_001e33d0(*(undefined8 *)(puVar8[0x2b] + (long)iVar2 * 8));
        }
        FUN_001e33d0(puVar8[0x2b]);
        plVar6 = (long *)puVar8[0x26];
        if ((plVar6 != (long *)0x0) && (plVar6 != (long *)0x0)) {
          (**(code **)(*plVar6 + 8))();
        }
        pvVar13 = (void *)puVar8[0x23];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x1e];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x1d];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x1c];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x17];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x16];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x15];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0x10];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0xf];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        pvVar13 = (void *)puVar8[0xe];
        if ((pvVar13 != (void *)0x0) && (pvVar13 != (void *)0x0)) {
          operator_delete__(pvVar13);
        }
        FUN_001eebdc(puVar8 + 0xb);
        *puVar8 = &PTR_LAB_00254750;
        *puVar8 = &DAT_002539b0;
        operator_delete(puVar8);
      }
      param_1[0x4c] = pvVar5;
      return;
    }
    for (uVar4 = 0; uVar4 < (ulong)param_1[0x43]; uVar4 = uVar4 + 1) {
      lVar15 = (long)iVar2;
      if (param_1[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x3d] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(param_1[0x3e] + (lVar15 + (long)*(int *)(param_1 + 0x42) * uVar4) * 8) =
           param_1[0x3d] + (uVar4 * param_1[0x41] + lVar15 * param_1[0x40]) * 4;
      if (param_1[0x3f] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (param_1[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(param_1[0x3f] + (uVar4 + lVar15 * param_1[0x43]) * 8) =
           *(undefined8 *)(param_1[0x3e] + (lVar15 + uVar4 * (long)*(int *)(param_1 + 0x42)) * 8);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}

