// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001d3dac
// address: 0x1d3dac
// body: available
// range: 0x1d3dac-0x1d4aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d3dac(long *param_1,int param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  ostream *poVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  void *local_178;
  ulong local_170;
  ulong local_168;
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
  
  plVar16 = param_1 + 1;
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar15 = tpidr_el0;
  if (*(char *)(lVar15 + 0x40) == '\0') {
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 1;
    lVar15 = (-param_1[1] >> 5) * -0x5555555555555555;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar4 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar18 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar18 << 3);
        }
        ppuVar8 = local_160;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar8 = (undefined *)0x0;
          ppuVar8 = ppuVar8 + 1;
        }
        iVar5 = backtrace(local_160,uVar18 & 0xffffffff);
        puVar6 = operator_new(0x18);
        uVar18 = (ulong)iVar5;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if (uVar18 == 0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar18) {
            std::__throw_bad_alloc();
          }
          puVar7 = operator_new(uVar18 << 3);
        }
        *puVar6 = puVar7;
        puVar6[1] = puVar7;
        puVar6[2] = puVar7 + uVar18;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar6[1] = puVar6[2];
        memcpy((void *)*puVar6,local_160,uVar18 << 3);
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
      local_158 = puVar6;
      local_148 = lVar15;
      local_140 = lVar15;
      FUN_001964a0(uVar4,plVar16,&local_160);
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
    uVar4 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar18 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar18 << 3);
        }
        ppuVar8 = local_160;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar8 = (undefined *)0x0;
          ppuVar8 = ppuVar8 + 1;
        }
        iVar5 = backtrace(local_160,uVar18 & 0xffffffff);
        puVar6 = operator_new(0x18);
        uVar18 = (ulong)iVar5;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if (uVar18 == 0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar18) {
            std::__throw_bad_alloc();
          }
          puVar7 = operator_new(uVar18 << 3);
        }
        *puVar6 = puVar7;
        puVar6[1] = puVar7;
        puVar6[2] = puVar7 + uVar18;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar6[1] = puVar6[2];
        memcpy((void *)*puVar6,local_160,uVar18 << 3);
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
      local_158 = puVar6;
      FUN_001977c4(uVar4,plVar16,&local_160);
    }
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 0;
  }
  plVar1 = param_1 + 4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  lVar15 = tpidr_el0;
  if (*(char *)(lVar15 + 0x40) == '\0') {
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 1;
    lVar15 = param_1[4];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar4 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar18 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar18 << 3);
        }
        ppuVar8 = local_160;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar8 = (undefined *)0x0;
          ppuVar8 = ppuVar8 + 1;
        }
        iVar5 = backtrace(local_160,uVar18 & 0xffffffff);
        puVar6 = operator_new(0x18);
        uVar18 = (ulong)iVar5;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if (uVar18 == 0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar18) {
            std::__throw_bad_alloc();
          }
          puVar7 = operator_new(uVar18 << 3);
        }
        *puVar6 = puVar7;
        puVar6[1] = puVar7;
        puVar6[2] = puVar7 + uVar18;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar6[1] = puVar6[2];
        memcpy((void *)*puVar6,local_160,uVar18 << 3);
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
      local_158 = puVar6;
      local_148 = -lVar15 >> 3;
      local_140 = -lVar15 >> 3;
      FUN_001964a0(uVar4,plVar1,&local_160);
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
    uVar4 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar18 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar18 << 3);
        }
        ppuVar8 = local_160;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar8 = (undefined *)0x0;
          ppuVar8 = ppuVar8 + 1;
        }
        iVar5 = backtrace(local_160,uVar18 & 0xffffffff);
        puVar6 = operator_new(0x18);
        uVar18 = (ulong)iVar5;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if (uVar18 == 0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar18) {
            std::__throw_bad_alloc();
          }
          puVar7 = operator_new(uVar18 << 3);
        }
        *puVar6 = puVar7;
        puVar6[1] = puVar7;
        puVar6[2] = puVar7 + uVar18;
        for (uVar13 = uVar18; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar6[1] = puVar6[2];
        memcpy((void *)*puVar6,local_160,uVar18 << 3);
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
      local_158 = puVar6;
      FUN_001977c4(uVar4,plVar1,&local_160);
    }
    lVar15 = tpidr_el0;
    *(undefined1 *)(lVar15 + 0x40) = 0;
  }
  if (*param_1 - 2U < 2) {
    bVar2 = false;
  }
  else {
    FUN_001e6054((ostream *)&local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
                 ,0x17);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&local_160,"Check failed: num_bands_ == 2 || num_bands_ == 3",0x30);
    plVar17 = *(long **)((long)auStack_70 + (long)local_160[-3]);
    if (plVar17 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar17[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar17 + 0x30))(plVar17,10);
    }
    std::ostream::put((char)&local_160);
    poVar9 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"# ",2);
    bVar2 = true;
  }
  if (bVar2) {
    FUN_001e6180(&local_160);
  }
  if (*param_1 == 2) {
    uVar18 = (ulong)param_2;
    lVar15 = tpidr_el0;
    if (*(char *)(lVar15 + 0x40) == '\0') {
      lVar15 = tpidr_el0;
      *(undefined1 *)(lVar15 + 0x40) = 1;
      bVar3 = true;
    }
    else {
      bVar3 = bVar2;
    }
    if (bVar3) {
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar15 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar16)
         , lVar15 != 0)) {
        *(undefined1 *)(lVar15 + 0x38) = 0;
      }
      lVar15 = tpidr_el0;
      *(undefined1 *)(lVar15 + 0x40) = 0;
    }
    if ((ulong)((param_1[3] - param_1[1] >> 5) * -0x5555555555555555) < uVar18) {
      lVar15 = tpidr_el0;
      if (*(char *)(lVar15 + 0x40) == '\0') {
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 1;
        bVar3 = true;
      }
      else {
        bVar3 = bVar2;
      }
      if (bVar3) {
        lVar15 = param_1[2];
        lVar12 = param_1[1];
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar10 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar16),
           lVar10 != 0)) {
          local_170 = (long)param_2;
          *(long *)(lVar10 + 0x60) =
               (long)((float)(ulong)(long)((int)(lVar15 - lVar12 >> 5) * -0x55555555) +
                     (float)*(ulong *)(lVar10 + 0x60));
          *(long *)(lVar10 + 0x58) = *(long *)(lVar10 + 0x58) + 1;
          puVar14 = (ulong *)(lVar10 + 0x20);
          if (*(ulong *)(lVar10 + 0x20) < (ulong)(long)param_2) {
            puVar14 = &local_170;
          }
          *(ulong *)(lVar10 + 0x20) = *puVar14;
        }
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 0;
      }
      lVar15 = tpidr_el0;
      if (*(char *)(lVar15 + 0x40) == '\0') {
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 1;
        bVar2 = true;
      }
      if (bVar2) {
        lVar15 = param_1[2];
        lVar12 = param_1[1];
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar10 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                  plVar16), lVar10 != 0)) {
          *(long *)(lVar10 + 0x28) =
               *(long *)(lVar10 + 0x28) + (lVar15 - lVar12 >> 5) * -0x5555555555555555;
        }
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 0;
      }
    }
    lVar15 = param_1[2] - param_1[1] >> 5;
    uVar13 = lVar15 * -0x5555555555555555;
    if (uVar13 < uVar18) {
      FUN_001d4aa4(plVar16,uVar18 + lVar15 * 0x5555555555555555);
    }
    else if (uVar18 < uVar13) {
      param_1[2] = param_1[1] + uVar18 * 0x60;
    }
  }
  else if (*param_1 == 3) {
    for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
      pvVar11 = operator_new(0x78);
      FUN_001d5b2c(pvVar11,param_4);
      puVar7 = (undefined8 *)param_1[6];
      lVar15 = *plVar1;
      puVar6 = (undefined8 *)param_1[5];
      local_178 = pvVar11;
      if (puVar6 == puVar7) {
        FUN_001d4cfc(plVar1,&local_178);
      }
      else {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = pvVar11;
        }
        param_1[5] = param_1[5] + 8;
      }
      uVar18 = param_1[6] - *plVar1 >> 3;
      if ((ulong)((long)puVar7 - lVar15 >> 3) < uVar18) {
        lVar15 = tpidr_el0;
        if (*(char *)(lVar15 + 0x40) == '\0') {
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 1;
          bVar3 = true;
        }
        else {
          bVar3 = bVar2;
        }
        if (bVar3) {
          lVar15 = param_1[5];
          lVar12 = *plVar1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar10 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar1),
             lVar10 != 0)) {
            local_168 = (ulong)(int)uVar18;
            *(long *)(lVar10 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar15 - lVar12 >> 3) +
                       (float)*(ulong *)(lVar10 + 0x60));
            *(long *)(lVar10 + 0x58) = *(long *)(lVar10 + 0x58) + 1;
            puVar14 = (ulong *)(lVar10 + 0x20);
            if (*(ulong *)(lVar10 + 0x20) < local_168) {
              puVar14 = &local_168;
            }
            *(ulong *)(lVar10 + 0x20) = *puVar14;
          }
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 0;
        }
        lVar15 = tpidr_el0;
        if (*(char *)(lVar15 + 0x40) == '\0') {
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 1;
          bVar3 = true;
        }
        else {
          bVar3 = bVar2;
        }
        if (bVar3) {
          lVar15 = param_1[5];
          lVar12 = *plVar1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar10 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    plVar1), lVar10 != 0)) {
            *(long *)(lVar10 + 0x28) = *(long *)(lVar10 + 0x28) + (lVar15 - lVar12 >> 3);
          }
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 0;
        }
      }
    }
  }
  return;
}

