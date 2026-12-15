// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001a6188
// address: 0x1a6188
// body: available
// range: 0x1a6188-0x1a686f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a6188(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ostream *poVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long local_420 [30];
  undefined8 auStack_330 [14];
  long local_2c0 [30];
  undefined8 auStack_1d0 [14];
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
  
  *param_1 = &PTR___cxa_pure_virtual_00253de0;
  FUN_001b3eb4(param_1 + 1);
  *param_1 = &PTR_LAB_00253e40;
  param_1[1] = &PTR_LAB_00253ed8;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  *(undefined4 *)(param_1 + 9) = 3;
  *(undefined1 *)((long)param_1 + 0x4c) = 1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    lVar5 = param_1[0xc];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = (undefined8 *)FUN_0018d0a4();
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
      local_148 = -lVar5 >> 1;
      local_140 = -lVar5 >> 1;
      FUN_001964a0(uVar1,param_1 + 0xc,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar12 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_160 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_160 = operator_new(uVar12 << 3);
        }
        ppuVar6 = local_160;
        for (uVar10 = uVar12; uVar10 != 0; uVar10 = uVar10 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar3 = backtrace(local_160,uVar12 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar12 = (ulong)iVar3;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar12 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar12) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar12 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar12;
        for (uVar10 = uVar12; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_160,uVar12 << 3);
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
      local_158 = puVar7;
      FUN_001977c4(uVar1,param_1 + 0xc,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    lVar5 = param_1[0xf];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = (undefined8 *)FUN_0018d0a4();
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
      local_148 = -lVar5 >> 1;
      local_140 = -lVar5 >> 1;
      FUN_001964a0(uVar1,param_1 + 0xf,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = (undefined8 *)FUN_0018d0a4();
      local_150 = 1;
      local_160 = &PTR_LAB_002535f8;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = CONCAT71(local_128._1_7_,1);
      FUN_001977c4(uVar1,param_1 + 0xf,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  param_1[0x12] = 0;
  if (param_2 == 0) {
    FUN_001e6054((ostream *)local_420,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                 ,0x51);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_420,"Check failed: apm",0x11);
    plVar11 = *(long **)((long)auStack_330 + *(long *)(local_420[0] + -0x18));
    if (plVar11 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar11[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar11 + 0x30))(plVar11,10);
    }
    std::ostream::put((char)local_420);
    poVar9 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"# ",2);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar3 = 0;
  if (bVar2) {
    iVar3 = FUN_001e6180(local_420);
  }
  if (param_3 == 0) {
    FUN_001e6054((ostream *)local_2c0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                 ,0x52);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2c0,"Check failed: crit_render",0x19);
    plVar11 = *(long **)((long)auStack_1d0 + *(long *)(local_2c0[0] + -0x18));
    if (plVar11 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar11[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar11 + 0x30))(plVar11,10);
    }
    std::ostream::put((char)local_2c0);
    poVar9 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"# ",2);
    iVar3 = 1;
  }
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = FUN_001e6180(local_2c0);
  }
  if (param_4 == 0) {
    FUN_001e6054((ostream *)&local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                 ,0x53);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&local_160,"Check failed: crit_capture",0x1a);
    plVar11 = *(long **)((long)auStack_70 + (long)local_160[-3]);
    if (plVar11 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar11[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar11 + 0x30))(plVar11,10);
    }
    std::ostream::put((char)&local_160);
    poVar9 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"# ",2);
    iVar4 = 1;
  }
  if (iVar4 != 0) {
    FUN_001e6180(&local_160);
  }
  return;
}

