// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001b228c
// address: 0x1b228c
// body: available
// range: 0x1b228c-0x1b271b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b228c(undefined8 *param_1,long param_2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  ostream *poVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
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
  
  *param_1 = &PTR___cxa_pure_virtual_002541c8;
  *param_1 = &PTR_FUN_00253178;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar10 = tpidr_el0;
  if (*(char *)(lVar10 + 0x40) == '\0') {
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 1;
    lVar10 = param_1[3];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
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
        ppuVar6 = local_160;
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar3 = backtrace(local_160,uVar11 & 0xffffffff);
        puVar4 = operator_new(0x18);
        uVar11 = (ulong)iVar3;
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
      local_148 = -lVar10 >> 3;
      local_140 = -lVar10 >> 3;
      FUN_001964a0(uVar2,param_1 + 3,&local_160);
    }
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 0;
  }
  lVar10 = tpidr_el0;
  if (*(char *)(lVar10 + 0x40) == '\0') {
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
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
        ppuVar6 = local_160;
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar3 = backtrace(local_160,uVar11 & 0xffffffff);
        puVar4 = operator_new(0x18);
        uVar11 = (ulong)iVar3;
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
      FUN_001977c4(uVar2,param_1 + 3,&local_160);
    }
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 0;
  }
  if (param_2 == 0) {
    FUN_001e6054((ostream *)&local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/noise_suppression_impl.cc"
                 ,0x32);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&local_160,"Check failed: crit",0x12);
    plVar9 = *(long **)((long)auStack_70 + (long)local_160[-3]);
    if (plVar9 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar9[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar9 + 0x30))(plVar9,10);
    }
    std::ostream::put((char)&local_160);
    poVar7 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"# ",2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_001e6180(&local_160);
  }
  return;
}

