// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001d5d34
// address: 0x1d5d34
// body: available
// range: 0x1d5d34-0x1d5d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5d34(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined **ppuVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined ***pppuVar15;
  long lVar16;
  ulong uVar17;
  ulong uStack_80;
  ulong uStack_78;
  ulong uStack_70;
  undefined **ppuStack_68;
  undefined8 *puStack_60;
  undefined1 uStack_58;
  long lStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *param_1 = &PTR_FUN_00259530;
  *(undefined4 *)(param_1 + 1) = param_2;
  *(undefined4 *)((long)param_1 + 0xc) = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    lVar6 = param_1[2];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar17 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar17 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00258ea0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      puStack_60 = puVar7;
      lStack_50 = -lVar6 >> 3;
      lStack_48 = -lVar6 >> 3;
      FUN_0019b500(uVar4,param_1 + 2,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar17 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar17 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00259000;
      lStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = CONCAT71(uStack_30._1_7_,1);
      puStack_60 = puVar7;
      FUN_0019c824(uVar4,param_1 + 2,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    lVar6 = param_1[5];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar17 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar17 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00258ea0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      puStack_60 = puVar7;
      lStack_50 = -lVar6 >> 3;
      lStack_48 = -lVar6 >> 3;
      FUN_0019b500(uVar4,param_1 + 5,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar7 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (uVar17 == 0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar8 = operator_new(uVar17 << 3);
        }
        *puVar7 = puVar8;
        puVar7[1] = puVar8;
        puVar7[2] = puVar8 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar7[1] = puVar7[2];
        memcpy((void *)*puVar7,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00259000;
      lStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = CONCAT71(uStack_30._1_7_,1);
      puStack_60 = puVar7;
      FUN_0019c824(uVar4,param_1 + 5,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  puVar7 = param_1 + 8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    lVar6 = param_1[8];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar8 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        if (uVar17 == 0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar9 = operator_new(uVar17 << 3);
        }
        *puVar8 = puVar9;
        puVar8[1] = puVar9;
        puVar8[2] = puVar9 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar8[1] = puVar8[2];
        memcpy((void *)*puVar8,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00258ea0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      puStack_60 = puVar8;
      lStack_50 = -lVar6 >> 3;
      lStack_48 = -lVar6 >> 3;
      FUN_0019b500(uVar4,puVar7,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar8 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        if (uVar17 == 0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar9 = operator_new(uVar17 << 3);
        }
        *puVar8 = puVar9;
        puVar8[1] = puVar9;
        puVar8[2] = puVar9 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar8[1] = puVar8[2];
        memcpy((void *)*puVar8,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00259000;
      lStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = CONCAT71(uStack_30._1_7_,1);
      puStack_60 = puVar8;
      FUN_0019c824(uVar4,puVar7,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  puVar8 = param_1 + 0xb;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    lVar6 = param_1[0xb];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar9 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar9 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        if (uVar17 == 0) {
          puVar10 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar10 = operator_new(uVar17 << 3);
        }
        *puVar9 = puVar10;
        puVar9[1] = puVar10;
        puVar9[2] = puVar10 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        puVar9[1] = puVar9[2];
        memcpy((void *)*puVar9,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00258ea0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      puStack_60 = puVar9;
      lStack_50 = -lVar6 >> 3;
      lStack_48 = -lVar6 >> 3;
      FUN_0019b500(uVar4,puVar8,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar4 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar17 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar9 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          ppuStack_68 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          ppuStack_68 = operator_new(uVar17 << 3);
        }
        ppuVar11 = ppuStack_68;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *ppuVar11 = (undefined *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        iVar5 = backtrace(ppuStack_68,uVar17 & 0xffffffff);
        puVar9 = operator_new(0x18);
        uVar17 = (ulong)iVar5;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        if (uVar17 == 0) {
          puVar10 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar17) {
            std::__throw_bad_alloc();
          }
          puVar10 = operator_new(uVar17 << 3);
        }
        *puVar9 = puVar10;
        puVar9[1] = puVar10;
        puVar9[2] = puVar10 + uVar17;
        for (uVar13 = uVar17; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        puVar9[1] = puVar9[2];
        memcpy((void *)*puVar9,ppuStack_68,uVar17 << 3);
        if (ppuStack_68 != (undefined **)0x0) {
          operator_delete(ppuStack_68);
        }
      }
      uStack_58 = 1;
      ppuStack_68 = &PTR_LAB_00259000;
      lStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = CONCAT71(uStack_30._1_7_,1);
      puStack_60 = puVar9;
      FUN_0019c824(uVar4,puVar8,&ppuStack_68);
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  iVar5 = *(int *)(param_1 + 1) * *(int *)((long)param_1 + 0xc);
  uVar17 = (ulong)iVar5;
  plVar1 = param_1 + 2;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1),
       lVar6 != 0)) {
      *(undefined1 *)(lVar6 + 0x38) = 0;
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  if ((ulong)((long)(param_1[4] - param_1[2]) >> 3) < uVar17) {
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[3];
      lVar16 = param_1[2];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar1),
         lVar12 != 0)) {
        uStack_80 = (long)iVar5;
        *(long *)(lVar12 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar6 - lVar16 >> 3) +
                   (float)*(ulong *)(lVar12 + 0x60));
        *(long *)(lVar12 + 0x58) = *(long *)(lVar12 + 0x58) + 1;
        puVar14 = (ulong *)(lVar12 + 0x20);
        if (*(ulong *)(lVar12 + 0x20) < (ulong)(long)iVar5) {
          puVar14 = &uStack_80;
        }
        *(ulong *)(lVar12 + 0x20) = *puVar14;
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[3];
      lVar16 = param_1[2];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1),
         lVar12 != 0)) {
        *(long *)(lVar12 + 0x28) = *(long *)(lVar12 + 0x28) + (lVar6 - lVar16 >> 3);
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
  }
  uVar13 = (long)(param_1[3] - param_1[2]) >> 3;
  if (uVar13 < uVar17) {
    FUN_001a342c(plVar1,uVar17 - uVar13);
  }
  else if (uVar17 < uVar13) {
    param_1[3] = param_1[2] + uVar17 * 8;
  }
  plVar2 = param_1 + 5;
  iVar5 = *(int *)(param_1 + 1);
  uVar17 = (ulong)iVar5;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar2),
       lVar6 != 0)) {
      *(undefined1 *)(lVar6 + 0x38) = 0;
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  if ((ulong)((long)(param_1[7] - param_1[5]) >> 3) < uVar17) {
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[6];
      lVar16 = param_1[5];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar2),
         lVar12 != 0)) {
        uStack_78 = (long)iVar5;
        *(long *)(lVar12 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar6 - lVar16 >> 3) +
                   (float)*(ulong *)(lVar12 + 0x60));
        *(long *)(lVar12 + 0x58) = *(long *)(lVar12 + 0x58) + 1;
        puVar14 = (ulong *)(lVar12 + 0x20);
        if (*(ulong *)(lVar12 + 0x20) < (ulong)(long)iVar5) {
          puVar14 = &uStack_78;
        }
        *(ulong *)(lVar12 + 0x20) = *puVar14;
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[6];
      lVar16 = param_1[5];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar2),
         lVar12 != 0)) {
        *(long *)(lVar12 + 0x28) = *(long *)(lVar12 + 0x28) + (lVar6 - lVar16 >> 3);
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
  }
  uVar13 = (long)(param_1[6] - param_1[5]) >> 3;
  if (uVar13 <= uVar17 && uVar17 != uVar13) {
    FUN_001a35e0(plVar2,uVar17 - uVar13);
    iVar5 = 0;
  }
  else if (uVar13 <= uVar17) {
    iVar5 = 0;
  }
  else {
    param_1[6] = param_1[5] + uVar17 * 8;
    iVar5 = 0;
  }
  for (; iVar5 < *(int *)(param_1 + 1); iVar5 = iVar5 + 1) {
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar2),
         lVar6 != 0)) {
        *(undefined1 *)(lVar6 + 0x38) = 0;
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
    lVar16 = *plVar2;
    iVar3 = *(int *)((long)param_1 + 0xc);
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1),
         lVar6 != 0)) {
        *(undefined1 *)(lVar6 + 0x38) = 0;
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
    *(long *)(lVar16 + (long)iVar5 * 8) = *plVar1 + (long)(iVar5 * iVar3) * 8;
  }
  iVar5 = *(int *)(param_1 + 1) * *(int *)((long)param_1 + 0xc);
  uVar17 = (ulong)iVar5;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar7),
       lVar6 != 0)) {
      *(undefined1 *)(lVar6 + 0x38) = 0;
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  if ((ulong)((long)(param_1[10] - param_1[8]) >> 3) < uVar17) {
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[9];
      lVar16 = param_1[8];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,puVar7),
         lVar12 != 0)) {
        uStack_70 = (long)iVar5;
        *(long *)(lVar12 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar6 - lVar16 >> 3) +
                   (float)*(ulong *)(lVar12 + 0x60));
        *(long *)(lVar12 + 0x58) = *(long *)(lVar12 + 0x58) + 1;
        puVar14 = (ulong *)(lVar12 + 0x20);
        if (*(ulong *)(lVar12 + 0x20) < (ulong)(long)iVar5) {
          puVar14 = &uStack_70;
        }
        *(ulong *)(lVar12 + 0x20) = *puVar14;
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[9];
      lVar16 = param_1[8];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar7),
         lVar12 != 0)) {
        *(long *)(lVar12 + 0x28) = *(long *)(lVar12 + 0x28) + (lVar6 - lVar16 >> 3);
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
  }
  uVar13 = (long)(param_1[9] - param_1[8]) >> 3;
  if (uVar13 < uVar17) {
    FUN_001a342c(puVar7,uVar17 - uVar13);
  }
  else if (uVar17 < uVar13) {
    param_1[9] = param_1[8] + uVar17 * 8;
  }
  iVar5 = *(int *)(param_1 + 1);
  uVar17 = (ulong)iVar5;
  lVar6 = tpidr_el0;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar8),
       lVar6 != 0)) {
      *(undefined1 *)(lVar6 + 0x38) = 0;
    }
    lVar6 = tpidr_el0;
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  if ((ulong)((long)(param_1[0xd] - param_1[0xb]) >> 3) < uVar17) {
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[0xc];
      lVar16 = param_1[0xb];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,puVar8),
         lVar12 != 0)) {
        ppuStack_68 = (undefined **)(long)iVar5;
        *(long *)(lVar12 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar6 - lVar16 >> 3) +
                   (float)*(ulong *)(lVar12 + 0x60));
        *(long *)(lVar12 + 0x58) = *(long *)(lVar12 + 0x58) + 1;
        pppuVar15 = (undefined ***)(lVar12 + 0x20);
        if (*(undefined ***)(lVar12 + 0x20) < (undefined **)(long)iVar5) {
          pppuVar15 = &ppuStack_68;
        }
        *(undefined ***)(lVar12 + 0x20) = *pppuVar15;
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
    lVar6 = tpidr_el0;
    if (*(char *)(lVar6 + 0x40) == '\0') {
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 1;
      lVar6 = param_1[0xc];
      lVar16 = param_1[0xb];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar12 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar8),
         lVar12 != 0)) {
        *(long *)(lVar12 + 0x28) = *(long *)(lVar12 + 0x28) + (lVar6 - lVar16 >> 3);
      }
      lVar6 = tpidr_el0;
      *(undefined1 *)(lVar6 + 0x40) = 0;
    }
  }
  uVar13 = (long)(param_1[0xc] - param_1[0xb]) >> 3;
  if (uVar13 < uVar17) {
    FUN_001a35e0(puVar8,uVar17 - uVar13);
  }
  else if (uVar17 < uVar13) {
    param_1[0xc] = param_1[0xb] + uVar17 * 8;
  }
  return;
}

