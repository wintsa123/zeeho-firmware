// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00838ab0
// address: 0x838ab0
// body: available
// range: 0x838ab0-0x839333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x839330 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00838ab0(long param_1,void *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined1 *local_5a0;
  undefined1 *local_598;
  uint local_590;
  uint local_58c;
  undefined4 local_588;
  undefined1 auStack_580 [64];
  long *local_540;
  long *local_538;
  long *local_530;
  undefined8 *local_528;
  undefined8 *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 *local_4c8;
  undefined8 *local_4c0;
  undefined8 local_4b8;
  undefined1 auStack_4b0 [32];
  undefined1 auStack_490 [64];
  undefined8 *local_450;
  undefined8 *local_448;
  long local_440;
  undefined1 auStack_438 [32];
  undefined1 auStack_418 [64];
  undefined8 *local_3d8;
  undefined8 *local_3d0;
  long local_3c8;
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [64];
  long *local_360;
  long *local_358;
  long local_350;
  undefined1 auStack_348 [32];
  undefined1 auStack_328 [64];
  long *local_2e8;
  long *local_2e0;
  long local_2d8;
  undefined1 auStack_2d0 [96];
  long *local_270;
  long *local_268;
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [64];
  long *local_1f8;
  long *local_1f0;
  long local_1e8;
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long local_170;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [64];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [32];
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
  
  local_5a0 = auStack_580;
  local_590 = 8;
  local_58c = 0;
  local_588 = 0;
  local_540 = (long *)0x0;
  local_538 = (long *)0x0;
  local_530 = (long *)0x0;
  local_598 = local_5a0;
  plVar5 = (long *)FUN_005deaf0(&local_5a0);
  if (local_5a0 == local_598) {
    plVar6 = (long *)(local_5a0 + (ulong)local_58c * 8);
  }
  else {
    plVar6 = (long *)(local_598 + (ulong)local_590 * 8);
  }
  local_78 = param_2;
  if ((plVar5 == plVar6) || (1 < *plVar5 + 2U)) {
LAB_00838b38:
    local_70 = *(void **)((long)param_2 + 0x58);
    if (local_538 != local_530) goto LAB_00838b54;
LAB_00839320:
    FUN_00671124(&local_540,&local_78);
  }
  else {
    do {
      plVar5 = plVar5 + 1;
      if (plVar5 == plVar6) goto LAB_00838b38;
    } while (*plVar5 + 2U < 2);
    local_70 = *(void **)((long)param_2 + 0x58);
    if (local_538 == local_530) goto LAB_00839320;
LAB_00838b54:
    if (local_538 != (long *)0x0) {
      *local_538 = (long)param_2;
      local_538[1] = (long)local_70;
    }
    local_538 = local_538 + 2;
  }
  FUN_00671224(&local_5a0);
  local_4b8 = 0;
  local_528 = &local_508;
  local_508 = 0;
  uStack_500 = 0;
  uStack_510 = 0;
  local_4f8 = 0;
  uStack_4f0 = 0;
  local_518 = 8;
  local_4e8 = 0;
  uStack_4e0 = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  local_4c8 = (undefined8 *)0x0;
  local_4c0 = (undefined8 *)0x0;
  local_520 = local_528;
  FUN_00ffe074(auStack_3c0,auStack_3a0,&local_5a0);
  local_360 = (long *)0x0;
  plVar5 = (long *)0x0;
  local_358 = (long *)0x0;
  uVar13 = (long)local_538 - (long)local_540;
  local_350 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) goto LAB_00839330;
    plVar5 = operator_new(uVar13);
  }
  local_350 = (long)plVar5 + uVar13;
  local_358 = plVar5;
  if (local_538 != local_540) {
    plVar6 = local_540;
    plVar9 = plVar5;
    do {
      if (plVar9 != (long *)0x0) {
        lVar8 = plVar6[1];
        *plVar9 = *plVar6;
        plVar9[1] = lVar8;
      }
      plVar6 = plVar6 + 2;
      plVar9 = plVar9 + 2;
    } while (plVar6 != local_538);
    local_358 = (long *)((long)plVar5 +
                        ((long)plVar6 - (long)(local_540 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_360 = plVar5;
  FUN_00ffe074(auStack_f0,auStack_d0,auStack_3c0);
  local_90 = (long *)0x0;
  plVar5 = (long *)0x0;
  local_88 = (long *)0x0;
  uVar13 = (long)local_358 - (long)local_360;
  local_80 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) goto LAB_00839330;
    plVar5 = operator_new(uVar13);
  }
  local_80 = (long)plVar5 + uVar13;
  local_88 = plVar5;
  if (local_358 != local_360) {
    plVar6 = local_360;
    plVar9 = plVar5;
    do {
      if (plVar9 != (long *)0x0) {
        lVar8 = plVar6[1];
        *plVar9 = *plVar6;
        plVar9[1] = lVar8;
      }
      plVar6 = plVar6 + 2;
      plVar9 = plVar9 + 2;
    } while (plVar6 != local_358);
    local_88 = (long *)((long)plVar5 +
                       ((long)plVar6 - (long)(local_360 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_90 = plVar5;
  FUN_00ffe140(auStack_348,auStack_328,8,auStack_f0);
  local_2e8 = local_90;
  local_2e0 = local_88;
  local_2d8 = local_80;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_80 = 0;
  FUN_0067018c(auStack_f0);
  FUN_00ffe074(auStack_4b0,auStack_490,&local_528);
  local_450 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  local_448 = (undefined8 *)0x0;
  uVar13 = (long)local_4c0 - (long)local_4c8;
  local_440 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) goto LAB_00839330;
    puVar12 = operator_new(uVar13);
  }
  local_440 = (long)puVar12 + uVar13;
  local_448 = puVar12;
  if (local_4c0 != local_4c8) {
    puVar7 = puVar12;
    puVar10 = local_4c8;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        uVar4 = puVar10[1];
        *puVar7 = *puVar10;
        puVar7[1] = uVar4;
      }
      puVar10 = puVar10 + 2;
      puVar7 = puVar7 + 2;
    } while (local_4c0 != puVar10);
    local_448 = (undefined8 *)
                ((long)puVar12 +
                ((long)local_4c0 - (long)(local_4c8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_450 = puVar12;
  FUN_00ffe074(auStack_258,auStack_238,auStack_4b0);
  local_1f8 = (long *)0x0;
  puVar12 = (undefined8 *)0x0;
  local_1f0 = (long *)0x0;
  uVar13 = (long)local_448 - (long)local_450;
  local_1e8 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) goto LAB_00839330;
    puVar12 = operator_new(uVar13);
  }
  local_1e8 = (long)puVar12 + uVar13;
  local_1f0 = puVar12;
  if (local_448 != local_450) {
    puVar7 = puVar12;
    puVar10 = local_450;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        uVar4 = puVar10[1];
        *puVar7 = *puVar10;
        puVar7[1] = uVar4;
      }
      puVar10 = puVar10 + 2;
      puVar7 = puVar7 + 2;
    } while (local_448 != puVar10);
    local_1f0 = (long *)((long)puVar12 +
                        ((long)local_448 - (long)(local_450 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_1f8 = puVar12;
  FUN_00ffe140(auStack_438,auStack_418,8,auStack_258);
  local_3d8 = local_1f8;
  local_3d0 = local_1f0;
  local_3c8 = local_1e8;
  local_1f8 = (long *)0x0;
  local_1f0 = (long *)0x0;
  local_1e8 = 0;
  FUN_0067018c(auStack_258);
  FUN_00ffe074(auStack_1e0,auStack_1c0,auStack_348);
  local_180 = (long *)0x0;
  plVar5 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar13 = (long)local_2e0 - (long)local_2e8;
  local_170 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) goto LAB_00839330;
    plVar5 = operator_new(uVar13);
  }
  local_170 = (long)plVar5 + uVar13;
  local_178 = plVar5;
  if (local_2e8 != local_2e0) {
    plVar9 = plVar5;
    plVar6 = local_2e8;
    do {
      if (plVar9 != (long *)0x0) {
        lVar8 = plVar6[1];
        *plVar9 = *plVar6;
        plVar9[1] = lVar8;
      }
      plVar6 = plVar6 + 2;
      plVar9 = plVar9 + 2;
    } while (local_2e0 != plVar6);
    local_178 = (long *)((long)plVar5 +
                        ((long)local_2e0 - (long)(local_2e8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar5;
  FUN_00832c68(&local_78,auStack_1e0);
  FUN_00ffe140(auStack_168,auStack_148,8,&local_78);
  local_108 = local_18;
  local_100 = local_10;
  local_f8 = local_8;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  FUN_0067018c(&local_78);
  FUN_00832c68(auStack_2d0,auStack_438);
  FUN_00ffe074(&local_78,auStack_58,auStack_2d0);
  local_18 = (long *)0x0;
  plVar5 = (long *)0x0;
  local_10 = (long *)0x0;
  uVar13 = (long)local_268 - (long)local_270;
  local_8 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) {
LAB_00839330:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar5 = operator_new(uVar13);
  }
  local_8 = (long)plVar5 + uVar13;
  local_10 = plVar5;
  if (local_270 != local_268) {
    plVar9 = plVar5;
    plVar6 = local_270;
    do {
      if (plVar9 != (long *)0x0) {
        lVar8 = plVar6[1];
        *plVar9 = *plVar6;
        plVar9[1] = lVar8;
      }
      plVar6 = plVar6 + 2;
      plVar9 = plVar9 + 2;
    } while (local_268 != plVar6);
    local_10 = (long *)((long)plVar5 +
                       ((long)local_268 - (long)(local_270 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_18 = plVar5;
  FUN_00ffe140(auStack_258,auStack_238,8,&local_78);
  local_1f8 = local_18;
  local_1f0 = local_10;
  local_1e8 = local_8;
  if (local_78 != local_70) {
    free(local_70);
  }
  FUN_00832c68(&local_78,auStack_168);
  FUN_00832c68(auStack_f0,auStack_258);
  do {
    plVar6 = local_10;
    plVar5 = local_18;
    do {
      while ((long)local_88 - (long)local_90 >> 4 == (long)plVar6 - (long)plVar5 >> 4) {
        if (plVar6 == plVar5) {
LAB_0083916c:
          FUN_0067018c(auStack_f0);
          FUN_0067018c(&local_78);
          FUN_0067018c(auStack_258);
          FUN_0067018c(auStack_2d0);
          FUN_0067018c(auStack_168);
          FUN_0067018c(auStack_1e0);
          FUN_0067018c(auStack_438);
          FUN_0067018c(auStack_4b0);
          FUN_0067018c(auStack_348);
          FUN_0067018c(auStack_3c0);
          FUN_0067018c(&local_528);
          FUN_0067018c(&local_5a0);
          return;
        }
        if ((*plVar5 != *local_90) || (plVar5[1] != local_90[1])) break;
        plVar9 = plVar5;
        plVar11 = local_90;
        do {
          plVar3 = plVar9 + 2;
          if (plVar6 == plVar3) goto LAB_0083916c;
          if (*plVar3 != plVar11[2]) goto LAB_0083906c;
          plVar1 = plVar9 + 3;
          plVar2 = plVar11 + 3;
          plVar9 = plVar3;
          plVar11 = plVar11 + 2;
        } while (*plVar1 == *plVar2);
        plVar9 = *(long **)(param_1 + 8);
        if (plVar9 != *(long **)(param_1 + 0x10)) goto LAB_0083907c;
LAB_00839138:
        FUN_00604f24(param_1,plVar6 + -2);
        local_10 = local_10 + -2;
        plVar6 = local_18;
        plVar5 = local_18;
        if (local_18 != local_10) goto LAB_00839160;
      }
LAB_0083906c:
      plVar9 = *(long **)(param_1 + 8);
      if (plVar9 == *(long **)(param_1 + 0x10)) goto LAB_00839138;
LAB_0083907c:
      if (plVar9 == (long *)0x0) {
        lVar8 = 0;
      }
      else {
        *plVar9 = plVar6[-2];
        lVar8 = *(long *)(param_1 + 8);
        plVar5 = local_18;
        plVar6 = local_10;
      }
      *(long *)(param_1 + 8) = lVar8 + 8;
      local_10 = plVar6 + -2;
      plVar6 = plVar5;
    } while (plVar5 == local_10);
LAB_00839160:
    FUN_00671224(&local_78);
  } while( true );
}

