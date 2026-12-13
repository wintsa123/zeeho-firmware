// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_001fde24
// address: 0x1fde24
// body: available
// range: 0x1fde24-0x1fe6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fde24(long *param_1,void *param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  int iVar2;
  void *__dest;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  size_t __n;
  long local_180;
  long local_178 [2];
  undefined **local_168;
  undefined8 *local_160;
  undefined1 local_158;
  long local_150;
  long local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  __n = param_3 * 4;
  uVar9 = (long)__n >> 2;
  local_180 = param_4;
  local_178[0] = param_3;
  if (uVar9 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x3fffffffffffffff < uVar9) {
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar9 << 2);
  }
  param_1[2] = (long)__dest;
  param_1[4] = (long)((long)__dest + uVar9 * 4);
  if (uVar9 != 0) {
    memmove(__dest,param_2,__n);
  }
  param_1[3] = (long)((long)__dest + __n);
  lVar10 = tpidr_el0;
  if (*(char *)(lVar10 + 0x40) == '\0') {
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 1;
    lVar10 = param_1[4] - param_1[2] >> 2;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar9 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_168 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_168 = operator_new(uVar9 << 3);
        }
        ppuVar6 = local_168;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar2 = backtrace(local_168,uVar9 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar9 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar9 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar9) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar9 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar9;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_168,uVar9 << 3);
        if (local_168 != (undefined **)0x0) {
          operator_delete(local_168);
        }
      }
      local_158 = 1;
      local_168 = &PTR_LAB_00258ea0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_160 = puVar3;
      local_150 = lVar10;
      local_148 = lVar10;
      FUN_0019b500(uVar1,param_1 + 2,&local_168);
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
    uVar9 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_168 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_168 = operator_new(uVar9 << 3);
        }
        ppuVar6 = local_168;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar2 = backtrace(local_168,uVar9 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar9 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar9 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar9) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar9 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar9;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_168,uVar9 << 3);
        if (local_168 != (undefined **)0x0) {
          operator_delete(local_168);
        }
      }
      local_158 = 1;
      local_168 = &PTR_LAB_00259000;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = CONCAT71(local_130._1_7_,1);
      local_160 = puVar3;
      FUN_0019c824(uVar1,param_1 + 2,&local_168);
    }
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 0;
  }
  uVar9 = param_1[1] + (local_178[0] + -1) * *param_1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (uVar9 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    if (0x3fffffffffffffff < uVar9) {
      std::__throw_bad_alloc();
    }
    puVar5 = operator_new(uVar9 * 4);
  }
  param_1[5] = (long)puVar5;
  param_1[6] = (long)puVar5;
  param_1[7] = (long)(puVar5 + uVar9);
  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[6] = param_1[7];
  lVar10 = tpidr_el0;
  if (*(char *)(lVar10 + 0x40) == '\0') {
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 1;
    lVar10 = param_1[7] - param_1[5] >> 2;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar9 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_168 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_168 = operator_new(uVar9 << 3);
        }
        ppuVar6 = local_168;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar2 = backtrace(local_168,uVar9 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar9 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar9 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar9) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar9 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar9;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_168,uVar9 << 3);
        if (local_168 != (undefined **)0x0) {
          operator_delete(local_168);
        }
      }
      local_158 = 1;
      local_168 = &PTR_LAB_00258ea0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_160 = puVar3;
      local_150 = lVar10;
      local_148 = lVar10;
      FUN_0019b500(uVar1,param_1 + 5,&local_168);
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
    uVar9 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_168 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_168 = operator_new(uVar9 << 3);
        }
        ppuVar6 = local_168;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar2 = backtrace(local_168,uVar9 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar9 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar9 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar9) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar9 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar9;
        for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_168,uVar9 << 3);
        if (local_168 != (undefined **)0x0) {
          operator_delete(local_168);
        }
      }
      local_158 = 1;
      local_168 = &PTR_LAB_00259000;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = CONCAT71(local_130._1_7_,1);
      local_160 = puVar3;
      FUN_0019c824(uVar1,param_1 + 5,&local_168);
    }
    lVar10 = tpidr_el0;
    *(undefined1 *)(lVar10 + 0x40) = 0;
  }
  local_8 = 1;
  if (local_178[0] == 0) {
    lVar10 = FUN_001eb47c(local_178,&local_8,"num_nonzero_coeffs >= 1u");
  }
  else {
    lVar10 = 0;
  }
  lVar7 = 0;
  if (lVar10 != 0) {
    FUN_001eb258(&local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/sparse_fir_filter.cc"
                 ,0x19,lVar10);
    lVar7 = FUN_001eb1e0(&local_168);
  }
  local_4 = 1;
  if (local_180 == 0) {
    lVar7 = FUN_001eb47c(&local_180,&local_4,"sparsity >= 1u");
  }
  if (lVar7 != 0) {
    FUN_001eb258(&local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/sparse_fir_filter.cc"
                 ,0x1a,lVar7);
    FUN_001eb1e0(&local_168);
  }
  return;
}

