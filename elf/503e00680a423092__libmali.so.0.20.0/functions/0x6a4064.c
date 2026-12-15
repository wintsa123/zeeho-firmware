// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_006a4064
// address: 0x6a4064
// body: available
// range: 0x6a4064-0x6a4bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a4bbc to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a4064(long param_1,void *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  void **local_780;
  void **local_778;
  undefined4 local_770;
  undefined4 local_76c;
  undefined4 local_768;
  void *local_760 [8];
  long *local_720;
  long *local_718;
  undefined8 local_710;
  undefined8 *local_708;
  undefined8 *local_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  long *local_6a8;
  long *local_6a0;
  undefined8 local_698;
  void *local_690;
  void *local_688;
  undefined1 auStack_670 [64];
  long *local_630;
  long *local_628;
  long local_620;
  void *local_618;
  void *local_610;
  undefined1 auStack_5f8 [64];
  long *local_5b8;
  long *local_5b0;
  long local_5a8;
  void *local_5a0;
  void *local_598;
  undefined1 auStack_580 [64];
  long *local_540;
  long *local_538;
  long local_530;
  void *local_528;
  void *local_520;
  undefined1 auStack_508 [64];
  long *local_4c8;
  long *local_4c0;
  long local_4b8;
  void *local_4b0;
  void *local_4a8;
  undefined1 auStack_490 [64];
  long *local_450;
  long *local_448;
  long local_440;
  void *local_438;
  void *local_430;
  undefined1 auStack_418 [64];
  long *local_3d8;
  long *local_3d0;
  long local_3c8;
  void *local_3c0;
  void *local_3b8;
  undefined1 auStack_3a0 [64];
  long *local_360;
  long *local_358;
  long local_350;
  void *local_348;
  void *local_340;
  undefined1 auStack_328 [64];
  long *local_2e8;
  long *local_2e0;
  long local_2d8;
  void *local_2d0;
  void *local_2c8;
  undefined1 auStack_2b0 [64];
  long *local_270;
  long *local_268;
  long local_260;
  void *local_258;
  void *local_250;
  undefined1 auStack_238 [64];
  long *local_1f8;
  long *local_1f0;
  long local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long local_170;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  long local_f8;
  void *local_f0;
  void *local_e8;
  undefined1 auStack_d0 [64];
  long *local_90;
  long *local_88;
  long local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  long local_8;
  
  local_780 = local_760;
  local_70 = *(void **)((long)param_2 + 0x58);
  local_76c = 1;
  local_770 = 8;
  local_768 = 0;
  local_720 = (long *)0x0;
  local_718 = (long *)0x0;
  local_710 = 0;
  local_778 = local_780;
  local_760[0] = param_2;
  local_78 = param_2;
  FUN_006a3d90(&local_720,&local_78);
  FUN_006a3e90(&local_780);
  local_698 = 0;
  local_708 = &local_6e8;
  local_6e8 = 0;
  uStack_6e0 = 0;
  uStack_6f0 = 0;
  local_6f8 = 8;
  local_6d8 = 0;
  uStack_6d0 = 0;
  local_6c8 = 0;
  uStack_6c0 = 0;
  local_6b8 = 0;
  uStack_6b0 = 0;
  local_6a8 = (long *)0x0;
  local_6a0 = (long *)0x0;
  local_700 = local_708;
  FUN_00ffe074(&local_4b0,auStack_490,&local_780);
  local_450 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_448 = (long *)0x0;
  uVar9 = (long)local_718 - (long)local_720;
  local_440 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_440 = (long)plVar8 + uVar9;
  local_448 = plVar8;
  if (local_720 != local_718) {
    plVar3 = local_720;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_718);
    local_448 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_720 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_450 = plVar8;
  FUN_00ffe074(&local_618,auStack_5f8,&local_4b0);
  local_5b8 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_5b0 = (long *)0x0;
  uVar9 = (long)local_448 - (long)local_450;
  local_5a8 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_5a8 = (long)plVar8 + uVar9;
  local_5b0 = plVar8;
  if (local_450 != local_448) {
    plVar3 = local_450;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_448);
    local_5b0 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_450 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_5b8 = plVar8;
  FUN_00ffe140(&local_438,auStack_418,8,&local_618);
  local_3d8 = local_5b8;
  local_3d0 = local_5b0;
  local_3c8 = local_5a8;
  if (local_618 != local_610) {
    free(local_610);
  }
  FUN_00ffe074(&local_5a0,auStack_580,&local_708);
  local_540 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_538 = (long *)0x0;
  uVar9 = (long)local_6a0 - (long)local_6a8;
  local_530 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_530 = (long)plVar8 + uVar9;
  local_538 = plVar8;
  if (local_6a8 != local_6a0) {
    plVar3 = local_6a8;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_6a0);
    local_538 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_6a8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_540 = plVar8;
  FUN_00ffe074(&local_690,auStack_670,&local_5a0);
  local_630 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_628 = (long *)0x0;
  uVar9 = (long)local_538 - (long)local_540;
  local_620 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_620 = (long)plVar8 + uVar9;
  local_628 = plVar8;
  if (local_540 != local_538) {
    plVar3 = local_540;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_538);
    local_628 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_540 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_630 = plVar8;
  FUN_00ffe140(&local_528,auStack_508,8,&local_690);
  local_4c8 = local_630;
  local_4c0 = local_628;
  local_4b8 = local_620;
  if (local_690 != local_688) {
    free(local_688);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,&local_438);
  local_180 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar9 = (long)local_3d0 - (long)local_3d8;
  local_170 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_170 = (long)plVar8 + uVar9;
  local_178 = plVar8;
  if (local_3d8 != local_3d0) {
    plVar3 = local_3d8;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_3d0);
    local_178 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_3d8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar8;
  FUN_00ffe074(&local_348,auStack_328,&local_1e0);
  local_2e8 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_2e0 = (long *)0x0;
  uVar9 = (long)local_178 - (long)local_180;
  local_2d8 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_2d8 = (long)plVar8 + uVar9;
  local_2e0 = plVar8;
  if (local_180 != local_178) {
    plVar3 = local_180;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_178);
    local_2e0 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_180 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_2e8 = plVar8;
  FUN_00ffe140(&local_168,auStack_148,8,&local_348);
  local_108 = local_2e8;
  local_100 = local_2e0;
  local_f8 = local_2d8;
  if (local_348 != local_340) {
    free(local_340);
  }
  FUN_00ffe074(&local_2d0,auStack_2b0,&local_528);
  local_270 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_268 = (long *)0x0;
  uVar9 = (long)local_4c0 - (long)local_4c8;
  local_260 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_260 = (long)plVar8 + uVar9;
  local_268 = plVar8;
  if (local_4c0 != local_4c8) {
    plVar3 = local_4c8;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_4c0);
    local_268 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_4c8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_270 = plVar8;
  FUN_00ffe074(&local_3c0,auStack_3a0,&local_2d0);
  local_360 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_358 = (long *)0x0;
  uVar9 = (long)local_268 - (long)local_270;
  local_350 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_350 = (long)plVar8 + uVar9;
  local_358 = plVar8;
  if (local_270 != local_268) {
    plVar3 = local_270;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_268);
    local_358 = (long *)((long)plVar8 +
                        ((long)plVar3 - (long)(local_270 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_360 = plVar8;
  FUN_00ffe140(&local_258,auStack_238,8,&local_3c0);
  local_1f8 = local_360;
  local_1f0 = local_358;
  local_1e8 = local_350;
  if (local_3c0 != local_3b8) {
    free(local_3b8);
  }
  FUN_00ffe074(&local_78,auStack_58,&local_168);
  local_18 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_10 = (long *)0x0;
  uVar9 = (long)local_100 - (long)local_108;
  local_8 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) goto LAB_006a4bbc;
    plVar8 = operator_new(uVar9);
  }
  local_8 = (long)plVar8 + uVar9;
  local_10 = plVar8;
  if (local_108 != local_100) {
    plVar3 = local_108;
    plVar5 = plVar8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_100);
    local_10 = (long *)((long)plVar8 +
                       ((long)plVar3 - (long)(local_108 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_18 = plVar8;
  FUN_00ffe074(&local_f0,auStack_d0,&local_258);
  local_90 = (long *)0x0;
  plVar8 = (long *)0x0;
  local_88 = (long *)0x0;
  uVar9 = (long)local_1f0 - (long)local_1f8;
  local_80 = 0;
  if ((long)uVar9 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar9 >> 4)) {
LAB_006a4bbc:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar8 = operator_new(uVar9);
  }
  local_80 = (long)plVar8 + uVar9;
  if (local_1f8 == local_1f0) {
    local_88 = plVar8;
  }
  else {
    plVar5 = plVar8;
    plVar3 = local_1f8;
    do {
      if (plVar5 != (long *)0x0) {
        lVar4 = plVar3[1];
        *plVar5 = *plVar3;
        plVar5[1] = lVar4;
      }
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != local_1f0);
    local_88 = (long *)((long)plVar8 +
                       ((long)plVar3 - (long)(local_1f8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_90 = plVar8;
LAB_006a47a4:
  plVar8 = local_10;
  plVar3 = local_18;
  do {
    if ((long)local_88 - (long)local_90 >> 4 == (long)plVar8 - (long)plVar3 >> 4) {
      if (plVar3 == plVar8) {
        if (local_90 != (long *)0x0) {
LAB_006a48bc:
          operator_delete(local_90);
        }
        if (local_f0 != local_e8) {
          free(local_e8);
        }
        if (local_18 != (long *)0x0) {
          operator_delete(local_18);
        }
        if (local_78 != local_70) {
          free(local_70);
        }
        if (local_1f8 != (long *)0x0) {
          operator_delete(local_1f8);
        }
        if (local_258 != local_250) {
          free(local_250);
        }
        if (local_270 != (long *)0x0) {
          operator_delete(local_270);
        }
        if (local_2d0 != local_2c8) {
          free(local_2c8);
        }
        if (local_108 != (long *)0x0) {
          operator_delete(local_108);
        }
        if (local_168 != local_160) {
          free(local_160);
        }
        if (local_180 != (long *)0x0) {
          operator_delete(local_180);
        }
        if (local_1e0 != local_1d8) {
          free(local_1d8);
        }
        if (local_4c8 != (long *)0x0) {
          operator_delete(local_4c8);
        }
        if (local_528 != local_520) {
          free(local_520);
        }
        if (local_540 != (long *)0x0) {
          operator_delete(local_540);
        }
        if (local_5a0 != local_598) {
          free(local_598);
        }
        if (local_3d8 != (long *)0x0) {
          operator_delete(local_3d8);
        }
        if (local_438 != local_430) {
          free(local_430);
        }
        if (local_450 != (long *)0x0) {
          operator_delete(local_450);
        }
        if (local_4b0 != local_4a8) {
          free(local_4a8);
        }
        if (local_6a8 != (long *)0x0) {
          operator_delete(local_6a8);
        }
        if (local_708 != local_700) {
          free(local_700);
        }
        if (local_720 != (long *)0x0) {
          operator_delete(local_720);
        }
        if (local_780 != local_778) {
          free(local_778);
        }
        return;
      }
      if ((*plVar3 != *local_90) || (plVar3[1] != local_90[1])) goto LAB_006a47b0;
      plVar5 = plVar3;
      plVar7 = local_90;
      do {
        plVar6 = plVar5 + 2;
        if (plVar8 == plVar6) goto LAB_006a48bc;
        if (*plVar6 != plVar7[2]) goto LAB_006a47b0;
        plVar1 = plVar5 + 3;
        plVar2 = plVar7 + 3;
        plVar5 = plVar6;
        plVar7 = plVar7 + 2;
      } while (*plVar1 == *plVar2);
      plVar5 = *(long **)(param_1 + 8);
      if (plVar5 != *(long **)(param_1 + 0x10)) goto LAB_006a47c0;
LAB_006a4880:
      FUN_00681c68(param_1,plVar8 + -2);
      local_10 = local_10 + -2;
      plVar8 = local_18;
      if (local_10 != local_18) break;
    }
    else {
LAB_006a47b0:
      plVar5 = *(long **)(param_1 + 8);
      if (plVar5 == *(long **)(param_1 + 0x10)) goto LAB_006a4880;
LAB_006a47c0:
      plVar7 = plVar8 + -2;
      lVar4 = 0;
      plVar6 = plVar8;
      plVar8 = plVar3;
      if (plVar5 != (long *)0x0) {
        *plVar5 = *plVar7;
        lVar4 = *(long *)(param_1 + 8);
        plVar6 = local_10;
        plVar8 = local_18;
      }
      local_10 = plVar6 + -2;
      *(long *)(param_1 + 8) = lVar4 + 8;
      if (local_10 != plVar8) break;
    }
    plVar3 = plVar8;
  } while( true );
  FUN_006a3e90(&local_78);
  goto LAB_006a47a4;
}

