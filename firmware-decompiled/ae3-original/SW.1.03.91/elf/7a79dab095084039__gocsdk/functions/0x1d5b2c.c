// 功能：功能未能确认；可见对 std::__throw_bad_alloc、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001d5b2c
// address: 0x1d5b2c
// body: available
// range: 0x1d5b2c-0x1d7ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d5b2c(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined **ppuVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined ***pppuVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  ulong uVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  void *local_a0;
  void *local_98;
  ulong local_90;
  ulong local_88 [3];
  ulong local_70;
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
  
  uVar5 = FUN_001c7558(param_2,3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    if (0x3fffffffffffffff < uVar5) {
      std::__throw_bad_alloc();
    }
    puVar6 = operator_new(uVar5 << 2);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar6;
  param_1[2] = (long)(puVar6 + uVar5);
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  param_1[1] = param_1[2];
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    lVar17 = param_1[2] - *param_1 >> 2;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      local_50 = lVar17;
      local_48 = lVar17;
      FUN_001964a0(uVar3,param_1,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      FUN_001977c4(uVar3,param_1,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  uVar5 = param_1[1] - *param_1 >> 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (uVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    if (0x3fffffffffffffff < uVar5) {
      std::__throw_bad_alloc();
    }
    puVar6 = operator_new(uVar5 << 2);
  }
  param_1[3] = (long)puVar6;
  param_1[4] = (long)puVar6;
  param_1[5] = (long)(puVar6 + uVar5);
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  param_1[4] = param_1[5];
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    lVar17 = param_1[5] - param_1[3] >> 2;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      local_50 = lVar17;
      local_48 = lVar17;
      FUN_001964a0(uVar3,param_1 + 3,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      FUN_001977c4(uVar3,param_1 + 3,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  plVar19 = param_1 + 6;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    lVar17 = param_1[6];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      local_50 = -lVar17 >> 3;
      local_48 = -lVar17 >> 3;
      FUN_001964a0(uVar3,plVar19,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      FUN_001977c4(uVar3,plVar19,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  plVar2 = param_1 + 9;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    lVar17 = param_1[9];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      local_50 = -lVar17 >> 3;
      local_48 = -lVar17 >> 3;
      FUN_001964a0(uVar3,plVar2,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      FUN_001977c4(uVar3,plVar2,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  plVar1 = param_1 + 0xc;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    lVar17 = (-param_1[0xc] >> 3) * -0x5555555555555555;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      local_50 = lVar17;
      local_48 = lVar17;
      FUN_001964a0(uVar3,plVar1,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_68 = operator_new(uVar5 << 3);
        }
        ppuVar9 = local_68;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar9 = (undefined *)0x0;
          ppuVar9 = ppuVar9 + 1;
        }
        iVar4 = backtrace(local_68,uVar5 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar5 = (ulong)iVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar5 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar5) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar5 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar5;
        for (uVar13 = uVar5; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,local_68,uVar5 << 3);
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
      local_60 = puVar7;
      FUN_001977c4(uVar3,plVar1,&local_68);
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
  }
  for (; uVar5 < 4; uVar5 = uVar5 + 1) {
    for (uVar13 = 0; uVar13 < 3; uVar13 = uVar13 + 1) {
      pvVar10 = operator_new(0x40);
      FUN_001f8dc4(pvVar10,&DAT_0021a258 + (uVar5 * 3 + uVar13) * 0x10,4,4,uVar5);
      puVar8 = (undefined8 *)param_1[8];
      lVar17 = *plVar19;
      puVar7 = (undefined8 *)param_1[7];
      local_a0 = pvVar10;
      if (puVar7 == puVar8) {
        FUN_001d7cd8(plVar19,&local_a0);
      }
      else {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = pvVar10;
        }
        param_1[7] = param_1[7] + 8;
      }
      uVar21 = param_1[8] - *plVar19 >> 3;
      if ((ulong)((long)puVar8 - lVar17 >> 3) < uVar21) {
        lVar17 = tpidr_el0;
        if (*(char *)(lVar17 + 0x40) == '\0') {
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 1;
          lVar17 = param_1[7];
          lVar14 = *plVar19;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar11 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar19),
             lVar11 != 0)) {
            local_90 = (ulong)(int)uVar21;
            *(long *)(lVar11 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar17 - lVar14 >> 3) +
                       (float)*(ulong *)(lVar11 + 0x60));
            *(long *)(lVar11 + 0x58) = *(long *)(lVar11 + 0x58) + 1;
            puVar15 = (ulong *)(lVar11 + 0x20);
            if (*(ulong *)(lVar11 + 0x20) < local_90) {
              puVar15 = &local_90;
            }
            *(ulong *)(lVar11 + 0x20) = *puVar15;
          }
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 0;
        }
        lVar17 = tpidr_el0;
        if (*(char *)(lVar17 + 0x40) == '\0') {
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 1;
          lVar17 = param_1[7];
          lVar14 = *plVar19;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar11 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    plVar19), lVar11 != 0)) {
            *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + (lVar17 - lVar14 >> 3);
          }
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 0;
        }
      }
      pvVar10 = operator_new(0x40);
      FUN_001f8dc4(pvVar10,&DAT_0021a258 + (uVar5 * 3 + uVar13) * 0x10,4,4,uVar5);
      puVar8 = (undefined8 *)param_1[0xb];
      lVar17 = *plVar2;
      puVar7 = (undefined8 *)param_1[10];
      local_98 = pvVar10;
      if (puVar7 == puVar8) {
        FUN_001d7cd8(plVar2,&local_98);
      }
      else {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = pvVar10;
        }
        param_1[10] = param_1[10] + 8;
      }
      uVar21 = param_1[0xb] - *plVar2 >> 3;
      if ((ulong)((long)puVar8 - lVar17 >> 3) < uVar21) {
        lVar17 = tpidr_el0;
        if (*(char *)(lVar17 + 0x40) == '\0') {
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 1;
          lVar17 = param_1[10];
          lVar14 = *plVar2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar11 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar2),
             lVar11 != 0)) {
            local_88[0] = (ulong)(int)uVar21;
            *(long *)(lVar11 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar17 - lVar14 >> 3) +
                       (float)*(ulong *)(lVar11 + 0x60));
            *(long *)(lVar11 + 0x58) = *(long *)(lVar11 + 0x58) + 1;
            puVar15 = (ulong *)(lVar11 + 0x20);
            if (*(ulong *)(lVar11 + 0x20) < local_88[0]) {
              puVar15 = local_88;
            }
            *(ulong *)(lVar11 + 0x20) = *puVar15;
          }
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 0;
        }
        lVar17 = tpidr_el0;
        if (*(char *)(lVar17 + 0x40) == '\0') {
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 1;
          lVar17 = param_1[10];
          lVar14 = *plVar2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar11 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    plVar2), lVar11 != 0)) {
            *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + (lVar17 - lVar14 >> 3);
          }
          lVar17 = tpidr_el0;
          *(undefined1 *)(lVar17 + 0x40) = 0;
        }
      }
    }
  }
  lVar17 = tpidr_el0;
  if (*(char *)(lVar17 + 0x40) == '\0') {
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar17 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1),
       lVar17 != 0)) {
      *(undefined1 *)(lVar17 + 0x38) = 0;
    }
    lVar17 = tpidr_el0;
    *(undefined1 *)(lVar17 + 0x40) = 0;
  }
  if ((ulong)((param_1[0xe] - param_1[0xc] >> 3) * -0x5555555555555555) < 0xc) {
    lVar17 = tpidr_el0;
    if (*(char *)(lVar17 + 0x40) == '\0') {
      lVar17 = tpidr_el0;
      *(undefined1 *)(lVar17 + 0x40) = 1;
      lVar17 = param_1[0xd];
      lVar14 = param_1[0xc];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar11 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar1),
         lVar11 != 0)) {
        local_88[1] = 0xc;
        *(long *)(lVar11 + 0x60) =
             (long)((float)(ulong)(long)((int)(lVar17 - lVar14 >> 3) * -0x55555555) +
                   (float)*(ulong *)(lVar11 + 0x60));
        *(long *)(lVar11 + 0x58) = *(long *)(lVar11 + 0x58) + 1;
        puVar15 = (ulong *)(lVar11 + 0x20);
        if (*(ulong *)(lVar11 + 0x20) < 0xc) {
          puVar15 = local_88 + 1;
        }
        *(ulong *)(lVar11 + 0x20) = *puVar15;
      }
      lVar17 = tpidr_el0;
      *(undefined1 *)(lVar17 + 0x40) = 0;
    }
    lVar17 = tpidr_el0;
    if (*(char *)(lVar17 + 0x40) == '\0') {
      lVar17 = tpidr_el0;
      *(undefined1 *)(lVar17 + 0x40) = 1;
      lVar17 = param_1[0xd];
      lVar14 = param_1[0xc];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar11 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1),
         lVar11 != 0)) {
        *(long *)(lVar11 + 0x28) =
             *(long *)(lVar11 + 0x28) + (lVar17 - lVar14 >> 3) * -0x5555555555555555;
      }
      lVar17 = tpidr_el0;
      *(undefined1 *)(lVar17 + 0x40) = 0;
    }
  }
  plVar19 = (long *)param_1[0xd];
  lVar17 = (long)plVar19 - param_1[0xc] >> 3;
  uVar5 = lVar17 * -0x5555555555555555;
  if (uVar5 < 0xc) {
    FUN_001d7e00(plVar1,lVar17 * 0x5555555555555555 + 0xc);
    uVar5 = 0;
  }
  else if (uVar5 < 0xd) {
    uVar5 = 0;
  }
  else {
    plVar2 = (long *)(param_1[0xc] + 0x120);
    for (plVar18 = plVar2; plVar19 != plVar18; plVar18 = plVar18 + 3) {
      lVar17 = tpidr_el0;
      if (*(char *)(lVar17 + 0x40) == '\0') {
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 1;
        uVar5 = plVar18[2] - *plVar18 >> 2;
        uVar13 = plVar18[1] - *plVar18 >> 2;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar3 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar17 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar18),
           lVar17 != 0)) {
          local_88[2] = uVar5;
          local_70 = uVar13;
          puVar15 = (ulong *)(lVar17 + 0x20);
          if (*(ulong *)(lVar17 + 0x20) < uVar5) {
            puVar15 = local_88 + 2;
          }
          *(ulong *)(lVar17 + 0x20) = *puVar15;
          puVar15 = (ulong *)(lVar17 + 0x40);
          if (*(ulong *)(lVar17 + 0x40) < uVar13) {
            puVar15 = &local_70;
          }
          *(ulong *)(lVar17 + 0x40) = *puVar15;
          if (*(ulong *)(lVar17 + 0x28) == 0) {
            *(ulong *)(lVar17 + 0x28) = uVar5;
            *(ulong *)(lVar17 + 0x38) = uVar13;
          }
          else {
            puVar15 = (ulong *)(lVar17 + 0x28);
            if (uVar5 < *(ulong *)(lVar17 + 0x28)) {
              puVar15 = local_88 + 2;
            }
            *(ulong *)(lVar17 + 0x28) = *puVar15;
            puVar15 = (ulong *)(lVar17 + 0x38);
            if (uVar13 < *(ulong *)(lVar17 + 0x38)) {
              puVar15 = &local_70;
            }
            *(ulong *)(lVar17 + 0x38) = *puVar15;
          }
          *(ulong *)(lVar17 + 0x30) = *(long *)(lVar17 + 0x30) + uVar5;
          *(ulong *)(lVar17 + 0x48) = *(long *)(lVar17 + 0x48) + uVar13;
          *(long *)(lVar17 + 0x50) = *(long *)(lVar17 + 0x50) + 1;
          FUN_001969f4(uVar3,plVar18);
        }
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 0;
      }
      lVar17 = tpidr_el0;
      if (*(char *)(lVar17 + 0x40) == '\0') {
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar3 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar17 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                  plVar18), lVar17 != 0)) {
          fVar22 = (float)*(ulong *)(lVar17 + 0x18) * _DAT_002631e8;
          fVar25 = (float)*(ulong *)(lVar17 + 0x20) * _DAT_002631d8;
          fVar24 = (float)*(ulong *)(lVar17 + 0x28) * _DAT_002631c8;
          *(float *)(lVar17 + 0x34) =
               (float)*(ulong *)(lVar17 + 0x18) * _DAT_00263218 +
               (float)*(ulong *)(lVar17 + 0x20) * _DAT_00263208 +
               (float)*(ulong *)(lVar17 + 0x28) * _DAT_002631f8;
          *(float *)(lVar17 + 0x30) = fVar22 + fVar25 + fVar24;
          FUN_00197f4c(uVar3,plVar18);
        }
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 0;
      }
      if ((void *)*plVar18 != (void *)0x0) {
        operator_delete((void *)*plVar18);
      }
    }
    param_1[0xd] = (long)plVar2;
    uVar5 = 0;
  }
  for (; uVar5 < (ulong)((param_1[0xd] - param_1[0xc] >> 3) * -0x5555555555555555);
      uVar5 = uVar5 + 1) {
    lVar17 = tpidr_el0;
    if (*(char *)(lVar17 + 0x40) == '\0') {
      lVar17 = tpidr_el0;
      *(undefined1 *)(lVar17 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar17 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1),
         lVar17 != 0)) {
        *(undefined1 *)(lVar17 + 0x38) = 0;
      }
      lVar17 = tpidr_el0;
      *(undefined1 *)(lVar17 + 0x40) = 0;
    }
    lVar11 = *plVar1;
    lVar17 = lVar11 + uVar5 * 0x18;
    lVar14 = tpidr_el0;
    if (*(char *)(lVar14 + 0x40) == '\0') {
      lVar14 = tpidr_el0;
      *(undefined1 *)(lVar14 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar14 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar17),
         lVar14 != 0)) {
        *(undefined1 *)(lVar14 + 0x38) = 0;
      }
      lVar14 = tpidr_el0;
      *(undefined1 *)(lVar14 + 0x40) = 0;
    }
    if ((ulong)(*(long *)(lVar17 + 0x10) - *(long *)(lVar11 + uVar5 * 0x18)) < 0xc) {
      lVar14 = tpidr_el0;
      if (*(char *)(lVar14 + 0x40) == '\0') {
        lVar14 = tpidr_el0;
        *(undefined1 *)(lVar14 + 0x40) = 1;
        lVar14 = *(long *)(lVar17 + 8);
        lVar20 = *(long *)(lVar11 + uVar5 * 0x18);
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar12 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,lVar17),
           lVar12 != 0)) {
          local_68 = (undefined **)0x3;
          *(long *)(lVar12 + 0x60) =
               (long)((float)(ulong)(long)(int)(lVar14 - lVar20 >> 2) +
                     (float)*(ulong *)(lVar12 + 0x60));
          *(long *)(lVar12 + 0x58) = *(long *)(lVar12 + 0x58) + 1;
          pppuVar16 = (undefined ***)(lVar12 + 0x20);
          if (*(ulong *)(lVar12 + 0x20) < 3) {
            pppuVar16 = &local_68;
          }
          *(undefined ***)(lVar12 + 0x20) = *pppuVar16;
        }
        lVar14 = tpidr_el0;
        *(undefined1 *)(lVar14 + 0x40) = 0;
      }
      lVar14 = tpidr_el0;
      if (*(char *)(lVar14 + 0x40) == '\0') {
        lVar14 = tpidr_el0;
        *(undefined1 *)(lVar14 + 0x40) = 1;
        lVar14 = *(long *)(lVar17 + 8);
        lVar20 = *(long *)(lVar11 + uVar5 * 0x18);
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar12 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar17
                                 ), lVar12 != 0)) {
          *(long *)(lVar12 + 0x28) = *(long *)(lVar12 + 0x28) + (lVar14 - lVar20 >> 2);
        }
        lVar14 = tpidr_el0;
        *(undefined1 *)(lVar14 + 0x40) = 0;
      }
    }
    lVar14 = *(long *)(lVar11 + uVar5 * 0x18);
    uVar13 = *(long *)(lVar17 + 8) - lVar14 >> 2;
    if (uVar13 < 3) {
      FUN_001a4190(lVar17,3 - uVar13);
      uVar13 = 0;
    }
    else if (uVar13 < 4) {
      uVar13 = 0;
    }
    else {
      *(long *)(lVar17 + 8) = lVar14 + 0xc;
      uVar13 = 0;
    }
    for (; uVar13 < 3; uVar13 = uVar13 + 1) {
      lVar17 = tpidr_el0;
      if (*(char *)(lVar17 + 0x40) == '\0') {
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar17 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1
                                 ), lVar17 != 0)) {
          *(undefined1 *)(lVar17 + 0x38) = 0;
        }
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 0;
      }
      lVar14 = *plVar1;
      lVar17 = tpidr_el0;
      if (*(char *)(lVar17 + 0x40) == '\0') {
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar17 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                  lVar14 + uVar5 * 0x18), lVar17 != 0)) {
          *(undefined1 *)(lVar17 + 0x38) = 0;
        }
        lVar17 = tpidr_el0;
        *(undefined1 *)(lVar17 + 0x40) = 0;
      }
      lVar17 = *(long *)(lVar14 + uVar5 * 0x18);
      dVar23 = cos(((double)uVar5 * 6.283185307179586 *
                   (double)((float)uVar13 + (float)uVar13 + 1.0)) /
                   (double)(ulong)((param_1[0xd] - param_1[0xc] >> 3) * -0x5555555555555555));
      *(float *)(lVar17 + uVar13 * 4) = (float)(dVar23 + dVar23);
    }
  }
  return;
}

