// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001e1090
// address: 0x1e1090
// body: available
// range: 0x1e1090-0x1e17f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e1090(long *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined **local_68;
  undefined8 *local_60;
  undefined1 local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    lVar7 = *param_1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar8 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar8 << 3);
        }
        ppuVar5 = local_68;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *ppuVar5 = (undefined *)0x0;
          ppuVar5 = ppuVar5 + 1;
        }
        iVar2 = backtrace(local_68,uVar8 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar8 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar8 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar8) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar8 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar8;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_68,uVar8 << 3);
        if (local_68 != (undefined **)0x0) {
          operator_delete(local_68);
        }
      }
      local_58 = 1;
      local_68 = &PTR_LAB_00253498;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_60 = puVar3;
      local_50 = -lVar7 >> 3;
      local_48 = -lVar7 >> 3;
      FUN_001964a0(uVar1,param_1,&local_68);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar8 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar8 << 3);
        }
        ppuVar5 = local_68;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *ppuVar5 = (undefined *)0x0;
          ppuVar5 = ppuVar5 + 1;
        }
        iVar2 = backtrace(local_68,uVar8 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar8 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar8 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar8) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar8 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar8;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_68,uVar8 << 3);
        if (local_68 != (undefined **)0x0) {
          operator_delete(local_68);
        }
      }
      local_58 = 1;
      local_68 = &PTR_LAB_002535f8;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = CONCAT71(local_30._1_7_,1);
      local_60 = puVar3;
      FUN_001977c4(uVar1,param_1,&local_68);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    lVar7 = param_1[3];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar8 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar8 << 3);
        }
        ppuVar5 = local_68;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *ppuVar5 = (undefined *)0x0;
          ppuVar5 = ppuVar5 + 1;
        }
        iVar2 = backtrace(local_68,uVar8 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar8 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar8 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar8) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar8 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar8;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_68,uVar8 << 3);
        if (local_68 != (undefined **)0x0) {
          operator_delete(local_68);
        }
      }
      local_58 = 1;
      local_68 = &PTR_LAB_00253498;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_60 = puVar3;
      local_50 = -lVar7 >> 3;
      local_48 = -lVar7 >> 3;
      FUN_001964a0(uVar1,param_1 + 3,&local_68);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar8 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar8 << 3);
        }
        ppuVar5 = local_68;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *ppuVar5 = (undefined *)0x0;
          ppuVar5 = ppuVar5 + 1;
        }
        iVar2 = backtrace(local_68,uVar8 & 0xffffffff);
        puVar3 = operator_new(0x18);
        uVar8 = (ulong)iVar2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        if (uVar8 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar8) {
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar8 << 3);
        }
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4 + uVar8;
        for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        puVar3[1] = puVar3[2];
        memcpy((void *)*puVar3,local_68,uVar8 << 3);
        if (local_68 != (undefined **)0x0) {
          operator_delete(local_68);
        }
      }
      local_58 = 1;
      local_68 = &PTR_LAB_002535f8;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = CONCAT71(local_30._1_7_,1);
      local_60 = puVar3;
      FUN_001977c4(uVar1,param_1 + 3,&local_68);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  FUN_001f3248(param_1 + 7);
  FUN_001df848(param_1 + 0x14);
  lVar7 = FUN_001df5d8();
  param_1[0x2b2] = lVar7;
  FUN_001df298(param_1 + 0x2b3);
  return;
}

