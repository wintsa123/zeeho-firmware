// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00788ed4
// address: 0x788ed4
// body: available
// range: 0x788ed4-0x78990f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x78990c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00788ed4(long param_1,void *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  ulong uVar14;
  void **local_690;
  void **local_688;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  void *local_670 [8];
  undefined8 *local_630;
  undefined8 *local_628;
  undefined8 local_620;
  undefined8 *local_618;
  undefined8 *local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 *local_5b8;
  undefined8 *local_5b0;
  undefined8 local_5a8;
  void *local_5a0;
  void *local_598;
  undefined1 auStack_580 [64];
  undefined8 *local_540;
  undefined8 *local_538;
  long local_530;
  void *local_528;
  void *local_520;
  undefined1 auStack_508 [64];
  undefined8 *local_4c8;
  undefined8 *local_4c0;
  long local_4b8;
  void *local_4b0;
  void *local_4a8;
  undefined1 auStack_490 [64];
  undefined8 *local_450;
  undefined8 *local_448;
  long local_440;
  void *local_438;
  void *local_430;
  undefined1 auStack_418 [64];
  undefined8 *local_3d8;
  undefined8 *local_3d0;
  long local_3c8;
  void *local_3c0;
  void *local_3b8;
  undefined1 auStack_3a0 [64];
  undefined8 *local_360;
  undefined8 *local_358;
  long local_350;
  void *local_348;
  void *local_340;
  undefined1 auStack_328 [64];
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  long local_2d8;
  void *local_2d0;
  void *local_2c8;
  long *local_270;
  long *local_268;
  void *local_258;
  void *local_250;
  undefined1 auStack_238 [64];
  long *local_1f8;
  long *local_1f0;
  long local_1e8;
  void *local_1e0;
  void *local_1d8;
  void *local_180;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  undefined8 local_f8;
  void *local_f0;
  void *local_e8;
  undefined1 auStack_d0 [64];
  long *local_90;
  long *local_88;
  long local_80;
  void *local_78;
  void *local_70;
  undefined4 local_68;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  long local_8;
  
  local_690 = local_670;
  local_67c = 1;
  local_680 = 8;
  local_678 = 0;
  local_630 = (undefined8 *)0x0;
  local_628 = (undefined8 *)0x0;
  local_620 = 0;
  local_688 = local_690;
  local_670[0] = param_2;
  local_70 = (void *)FUN_00e7d0bc(param_2);
  local_68 = 0;
  local_78 = param_2;
  FUN_00776784(&local_630,&local_78);
  FUN_007767c4(&local_690);
  local_5a8 = 0;
  local_618 = &local_5f8;
  local_5f8 = 0;
  uStack_5f0 = 0;
  uStack_600 = 0;
  local_608 = 8;
  local_5e8 = 0;
  uStack_5e0 = 0;
  local_5d8 = 0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  uStack_5c0 = 0;
  local_5b8 = (undefined8 *)0x0;
  local_5b0 = (undefined8 *)0x0;
  local_610 = local_618;
  FUN_00ffe074(&local_3c0,auStack_3a0,&local_690);
  local_360 = (undefined8 *)0x0;
  local_358 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  uVar14 = (long)local_628 - (long)local_630;
  local_350 = 0;
  uVar5 = ((long)uVar14 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) goto LAB_0078990c;
    puVar12 = operator_new(uVar14);
  }
  local_350 = (long)puVar12 + uVar14;
  local_358 = puVar12;
  if (local_630 != local_628) {
    puVar6 = local_630;
    puVar10 = puVar12;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar4 = puVar6[1];
        *puVar10 = *puVar6;
        puVar10[1] = uVar4;
        puVar10[2] = puVar6[2];
      }
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar6 != local_628);
    local_358 = puVar12 + ((((ulong)((long)puVar6 - (long)(local_630 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                           & 0x1fffffffffffffff) + 1) * 3;
  }
  local_360 = puVar12;
  FUN_00ffe074(&local_528,auStack_508,&local_3c0);
  local_4c8 = (undefined8 *)0x0;
  local_4c0 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  uVar14 = (long)local_358 - (long)local_360;
  local_4b8 = 0;
  uVar5 = ((long)uVar14 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) goto LAB_0078990c;
    puVar12 = operator_new(uVar14);
  }
  local_4b8 = (long)puVar12 + uVar14;
  local_4c0 = puVar12;
  if (local_360 != local_358) {
    puVar6 = local_360;
    puVar10 = puVar12;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar4 = puVar6[1];
        *puVar10 = *puVar6;
        puVar10[1] = uVar4;
        puVar10[2] = puVar6[2];
      }
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar6 != local_358);
    local_4c0 = puVar12 + ((((ulong)((long)puVar6 - (long)(local_360 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                           & 0x1fffffffffffffff) + 1) * 3;
  }
  local_4c8 = puVar12;
  FUN_00ffe140(&local_348,auStack_328,8,&local_528);
  local_2e8 = local_4c8;
  local_2e0 = local_4c0;
  local_2d8 = local_4b8;
  if (local_528 != local_520) {
    free(local_520);
  }
  FUN_00ffe074(&local_4b0,auStack_490,&local_618);
  local_450 = (undefined8 *)0x0;
  local_448 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  uVar14 = (long)local_5b0 - (long)local_5b8;
  local_440 = 0;
  uVar5 = ((long)uVar14 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) goto LAB_0078990c;
    puVar12 = operator_new(uVar14);
  }
  local_440 = (long)puVar12 + uVar14;
  local_448 = puVar12;
  if (local_5b8 != local_5b0) {
    puVar6 = local_5b8;
    puVar10 = puVar12;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar4 = puVar6[1];
        *puVar10 = *puVar6;
        puVar10[1] = uVar4;
        puVar10[2] = puVar6[2];
      }
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar6 != local_5b0);
    local_448 = puVar12 + ((((ulong)((long)puVar6 - (long)(local_5b8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                           & 0x1fffffffffffffff) + 1) * 3;
  }
  local_450 = puVar12;
  FUN_00ffe074(&local_5a0,auStack_580,&local_4b0);
  local_540 = (undefined8 *)0x0;
  local_538 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  uVar14 = (long)local_448 - (long)local_450;
  local_530 = 0;
  uVar5 = ((long)uVar14 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) goto LAB_0078990c;
    puVar12 = operator_new(uVar14);
  }
  local_530 = (long)puVar12 + uVar14;
  local_538 = puVar12;
  if (local_450 != local_448) {
    puVar6 = local_450;
    puVar10 = puVar12;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar4 = puVar6[1];
        *puVar10 = *puVar6;
        puVar10[1] = uVar4;
        puVar10[2] = puVar6[2];
      }
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar6 != local_448);
    local_538 = puVar12 + ((((ulong)((long)puVar6 - (long)(local_450 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                           & 0x1fffffffffffffff) + 1) * 3;
  }
  local_540 = puVar12;
  FUN_00ffe140(&local_438,auStack_418,8,&local_5a0);
  local_3d8 = local_540;
  local_3d0 = local_538;
  local_3c8 = local_530;
  if (local_5a0 != local_598) {
    free(local_598);
  }
  FUN_007724cc(&local_1e0,&local_348);
  FUN_007724cc(&local_78,&local_1e0);
  FUN_00ffe140(&local_168,auStack_148,8,&local_78);
  local_108 = local_18;
  local_100 = local_10;
  local_f8 = local_8;
  if (local_78 != local_70) {
    free(local_70);
  }
  FUN_007724cc(&local_2d0,&local_438);
  FUN_00ffe074(&local_f0,auStack_d0,&local_2d0);
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  plVar13 = (long *)0x0;
  uVar14 = (long)local_268 - (long)local_270;
  local_80 = 0;
  uVar5 = ((long)uVar14 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) goto LAB_0078990c;
    plVar13 = operator_new(uVar14);
  }
  local_80 = (long)plVar13 + uVar14;
  local_88 = plVar13;
  if (local_270 != local_268) {
    plVar7 = local_270;
    plVar9 = plVar13;
    do {
      if (plVar9 != (long *)0x0) {
        lVar8 = plVar7[1];
        *plVar9 = *plVar7;
        plVar9[1] = lVar8;
        plVar9[2] = plVar7[2];
      }
      plVar7 = plVar7 + 3;
      plVar9 = plVar9 + 3;
    } while (plVar7 != local_268);
    local_88 = plVar13 + ((((ulong)((long)plVar7 - (long)(local_270 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_90 = plVar13;
  FUN_00ffe140(&local_258,auStack_238,8,&local_f0);
  local_1f8 = local_90;
  local_1f0 = local_88;
  local_1e8 = local_80;
  if (local_f0 != local_e8) {
    free(local_e8);
  }
  FUN_00ffe074(&local_78,auStack_58,&local_168);
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  plVar13 = (long *)0x0;
  uVar14 = (long)local_100 - (long)local_108;
  local_8 = 0;
  uVar5 = ((long)uVar14 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) {
LAB_0078990c:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar13 = operator_new(uVar14);
  }
  local_8 = (long)plVar13 + uVar14;
  local_10 = plVar13;
  if (local_108 != local_100) {
    plVar7 = local_108;
    plVar9 = plVar13;
    do {
      if (plVar9 != (long *)0x0) {
        lVar8 = plVar7[1];
        *plVar9 = *plVar7;
        plVar9[1] = lVar8;
        plVar9[2] = plVar7[2];
      }
      plVar7 = plVar7 + 3;
      plVar9 = plVar9 + 3;
    } while (plVar7 != local_100);
    local_10 = plVar13 + ((((ulong)((long)plVar7 - (long)(local_108 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_18 = plVar13;
  FUN_007724cc(&local_f0,&local_258);
LAB_00789564:
  plVar7 = local_18;
  plVar13 = local_10;
  do {
    if (((long)plVar13 - (long)plVar7 >> 3) * -0x5555555555555555 ==
        ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555) {
      if (plVar7 == plVar13) {
        if (local_90 != (long *)0x0) {
LAB_0078968c:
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
        if (local_180 != (void *)0x0) {
          operator_delete(local_180);
        }
        if (local_1e0 != local_1d8) {
          free(local_1d8);
        }
        if (local_3d8 != (undefined8 *)0x0) {
          operator_delete(local_3d8);
        }
        if (local_438 != local_430) {
          free(local_430);
        }
        if (local_450 != (undefined8 *)0x0) {
          operator_delete(local_450);
        }
        if (local_4b0 != local_4a8) {
          free(local_4a8);
        }
        if (local_2e8 != (undefined8 *)0x0) {
          operator_delete(local_2e8);
        }
        if (local_348 != local_340) {
          free(local_340);
        }
        if (local_360 != (undefined8 *)0x0) {
          operator_delete(local_360);
        }
        if (local_3c0 != local_3b8) {
          free(local_3b8);
        }
        if (local_5b8 != (undefined8 *)0x0) {
          operator_delete(local_5b8);
        }
        if (local_618 != local_610) {
          free(local_610);
        }
        if (local_630 != (undefined8 *)0x0) {
          operator_delete(local_630);
        }
        if (local_690 != local_688) {
          free(local_688);
        }
        return;
      }
      if ((*plVar7 != *local_90) || ((int)plVar7[2] != (int)local_90[2])) goto LAB_00789570;
      plVar9 = plVar7;
      plVar11 = local_90;
      do {
        plVar3 = plVar9 + 3;
        if (plVar3 == plVar13) goto LAB_0078968c;
        if (*plVar3 != plVar11[3]) goto LAB_00789570;
        plVar1 = plVar9 + 5;
        plVar2 = plVar11 + 5;
        plVar9 = plVar3;
        plVar11 = plVar11 + 3;
      } while ((int)*plVar1 == (int)*plVar2);
      plVar9 = *(long **)(param_1 + 8);
      if (plVar9 != *(long **)(param_1 + 0x10)) goto LAB_00789580;
LAB_0078964c:
      FUN_0077236c(param_1,plVar13 + -3);
      local_10 = local_10 + -3;
      plVar13 = local_18;
      if (local_10 != local_18) break;
    }
    else {
LAB_00789570:
      plVar9 = *(long **)(param_1 + 8);
      if (plVar9 == *(long **)(param_1 + 0x10)) goto LAB_0078964c;
LAB_00789580:
      if (plVar9 == (long *)0x0) {
        lVar8 = 0;
      }
      else {
        *plVar9 = plVar13[-3];
        lVar8 = *(long *)(param_1 + 8);
        plVar13 = local_10;
        plVar7 = local_18;
      }
      local_10 = plVar13 + -3;
      *(long *)(param_1 + 8) = lVar8 + 8;
      plVar13 = plVar7;
      if (local_10 != plVar7) break;
    }
    plVar7 = local_10;
  } while( true );
  FUN_007767c4(&local_78);
  goto LAB_00789564;
}

