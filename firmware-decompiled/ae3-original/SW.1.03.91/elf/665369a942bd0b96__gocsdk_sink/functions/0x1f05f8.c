// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001f05f8
// address: 0x1f05f8
// body: available
// range: 0x1f05f8-0x1f0a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f05f8(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  undefined ***pppuVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  void *local_48;
  undefined **local_40;
  undefined8 *local_38;
  undefined1 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  FUN_001ee0f8();
  plVar10 = param_1 + 5;
  *param_1 = &PTR_FUN_0025a0b8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar11 = tpidr_el0;
  if (*(char *)(lVar11 + 0x40) == '\0') {
    lVar11 = tpidr_el0;
    *(undefined1 *)(lVar11 + 0x40) = 1;
    FUN_0019b668(plVar10,(long)-param_1[5] >> 3);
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
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    uVar13 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get___state()::__state == 0) {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
          local_40 = (undefined **)0x0;
        }
        else {
          if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
            std::__throw_bad_alloc();
          }
          local_40 = operator_new(uVar13 << 3);
        }
        ppuVar3 = local_40;
        for (uVar8 = uVar13; uVar8 != 0; uVar8 = uVar8 - 1) {
          *ppuVar3 = (undefined *)0x0;
          ppuVar3 = ppuVar3 + 1;
        }
        iVar2 = backtrace(local_40,uVar13 & 0xffffffff);
        puVar4 = operator_new(0x18);
        uVar13 = (ulong)iVar2;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        if (uVar13 == 0) {
          puVar5 = (undefined8 *)0x0;
        }
        else {
          if (0x1fffffffffffffff < uVar13) {
            std::__throw_bad_alloc();
          }
          puVar5 = operator_new(uVar13 << 3);
        }
        *puVar4 = puVar5;
        puVar4[1] = puVar5;
        puVar4[2] = puVar5 + uVar13;
        for (uVar8 = uVar13; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar4[1] = puVar4[2];
        memcpy((void *)*puVar4,local_40,uVar13 << 3);
        if (local_40 != (undefined **)0x0) {
          operator_delete(local_40);
        }
      }
      local_30 = 1;
      local_40 = &PTR_LAB_00259000;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 1;
      local_38 = puVar4;
      FUN_0019c824(uVar1,plVar10,&local_40);
    }
    lVar11 = tpidr_el0;
    *(undefined1 *)(lVar11 + 0x40) = 0;
  }
  FUN_001ef8e4(param_1 + 5,(long)param_2);
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    pvVar6 = operator_new(0x40);
    FUN_001f7f80(pvVar6,param_3,param_5);
    puVar5 = (undefined8 *)param_1[7];
    lVar11 = *plVar10;
    puVar4 = (undefined8 *)param_1[6];
    local_48 = pvVar6;
    if (puVar4 == puVar5) {
      FUN_001cddf8(plVar10,&local_48);
    }
    else {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = pvVar6;
      }
      param_1[6] = param_1[6] + 8;
    }
    uVar13 = param_1[7] - *plVar10 >> 3;
    if ((ulong)((long)puVar5 - lVar11 >> 3) < uVar13) {
      lVar11 = tpidr_el0;
      if (*(char *)(lVar11 + 0x40) == '\0') {
        lVar11 = tpidr_el0;
        *(undefined1 *)(lVar11 + 0x40) = 1;
        lVar11 = param_1[6];
        lVar12 = *plVar10;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar10),
           lVar7 != 0)) {
          local_40 = (undefined **)(long)(int)uVar13;
          *(long *)(lVar7 + 0x60) =
               (long)((float)(ulong)(long)(int)(lVar11 - lVar12 >> 3) +
                     (float)*(ulong *)(lVar7 + 0x60));
          *(long *)(lVar7 + 0x58) = *(long *)(lVar7 + 0x58) + 1;
          pppuVar9 = (undefined ***)(lVar7 + 0x20);
          if (*(undefined ***)(lVar7 + 0x20) < local_40) {
            pppuVar9 = &local_40;
          }
          *(undefined ***)(lVar7 + 0x20) = *pppuVar9;
        }
        lVar11 = tpidr_el0;
        *(undefined1 *)(lVar11 + 0x40) = 0;
      }
      lVar11 = tpidr_el0;
      if (*(char *)(lVar11 + 0x40) == '\0') {
        lVar11 = tpidr_el0;
        *(undefined1 *)(lVar11 + 0x40) = 1;
        lVar11 = param_1[6];
        lVar12 = *plVar10;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar10
                                ), lVar7 != 0)) {
          *(long *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x28) + (lVar11 - lVar12 >> 3);
        }
        lVar11 = tpidr_el0;
        *(undefined1 *)(lVar11 + 0x40) = 0;
      }
    }
  }
  return;
}

