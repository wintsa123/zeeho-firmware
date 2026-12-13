// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001f367c
// address: 0x1f367c
// body: available
// range: 0x1f367c-0x1f3c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f367c(long *param_1,ulong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  long lVar7;
  undefined ***pppuVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined **local_70;
  undefined8 *local_68;
  undefined1 local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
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
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    lVar3 = *param_1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_70 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_70 = operator_new(uVar11 << 3);
        }
        ppuVar6 = local_70;
        for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar2 = backtrace(local_70,uVar11 & 0xffffffff);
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
        for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar4[1] = puVar4[2];
        memcpy((void *)*puVar4,local_70,uVar11 << 3);
        if (local_70 != (undefined **)0x0) {
          operator_delete(local_70);
        }
      }
      local_60 = 1;
      local_70 = &PTR_LAB_00258ea0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_68 = puVar4;
      local_58 = -lVar3 >> 3;
      local_50 = -lVar3 >> 3;
      FUN_0019b500(uVar1,param_1,&local_70);
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar11 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_70 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_70 = operator_new(uVar11 << 3);
        }
        ppuVar6 = local_70;
        for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
          *ppuVar6 = (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1;
        }
        iVar2 = backtrace(local_70,uVar11 & 0xffffffff);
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
        for (uVar9 = uVar11; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar4[1] = puVar4[2];
        memcpy((void *)*puVar4,local_70,uVar11 << 3);
        if (local_70 != (undefined **)0x0) {
          operator_delete(local_70);
        }
      }
      local_60 = 1;
      local_70 = &PTR_LAB_00259000;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = CONCAT71(local_38._1_7_,1);
      local_68 = puVar4;
      FUN_0019c824(uVar1,param_1,&local_70);
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  FUN_001f3ff0(param_1,param_2);
  for (uVar11 = 0; uVar11 < param_2; uVar11 = uVar11 + 1) {
    local_8 = FUN_001fa4cc(param_3,4);
    lVar3 = param_1[2];
    lVar10 = *param_1;
    FUN_001f41e0(param_1);
    uVar9 = param_1[2] - *param_1 >> 3;
    if ((ulong)(lVar3 - lVar10 >> 3) < uVar9) {
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        lVar3 = param_1[1];
        lVar10 = *param_1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,param_1),
           lVar7 != 0)) {
          local_70 = (undefined **)(long)(int)uVar9;
          *(long *)(lVar7 + 0x60) =
               (long)((float)(ulong)(long)(int)(lVar3 - lVar10 >> 3) +
                     (float)*(ulong *)(lVar7 + 0x60));
          *(long *)(lVar7 + 0x58) = *(long *)(lVar7 + 0x58) + 1;
          pppuVar8 = (undefined ***)(lVar7 + 0x20);
          if (*(undefined ***)(lVar7 + 0x20) < local_70) {
            pppuVar8 = &local_70;
          }
          *(undefined ***)(lVar7 + 0x20) = *pppuVar8;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        lVar3 = param_1[1];
        lVar10 = *param_1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1
                                ), lVar7 != 0)) {
          *(long *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x28) + (lVar3 - lVar10 >> 3);
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
    }
  }
  return;
}

