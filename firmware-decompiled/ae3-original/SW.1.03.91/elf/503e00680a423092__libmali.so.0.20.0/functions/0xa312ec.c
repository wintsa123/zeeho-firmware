// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a312ec
// address: 0xa312ec
// body: available
// range: 0xa312ec-0xa3237f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa3237c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a312ec(long param_1)

{
  long *plVar1;
  long *plVar2;
  ulong **ppuVar3;
  uint uVar4;
  ulong *puVar5;
  long *plVar6;
  long *plVar7;
  undefined4 *puVar8;
  void *__dest;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  ulong **ppuVar13;
  long lVar14;
  ulong **ppuVar15;
  long *plVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  ulong *puVar22;
  size_t __n;
  ulong *puVar23;
  void *__src;
  ulong *puVar24;
  undefined1 auVar25 [12];
  ulong **local_780;
  ulong **local_778;
  uint local_770;
  uint local_76c;
  int local_768;
  ulong *local_760 [8];
  long *local_720;
  long *local_718;
  long *local_710;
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
  ulong local_80;
  ulong *local_78;
  ulong *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  long local_8;
  
  puVar24 = (ulong *)(*(long *)(param_1 + 0x70) + 0x140);
  puVar23 = *(ulong **)(*(long *)(param_1 + 0x70) + 0x148);
  if (puVar23 != puVar24) {
    uVar12 = 0;
    puVar5 = puVar23;
    do {
      puVar5 = (ulong *)puVar5[1];
      uVar12 = uVar12 + 1;
    } while (puVar24 != puVar5);
    __src = *(void **)(param_1 + 0x78);
    uVar12 = uVar12 & 0xffffffff;
    if ((ulong)(*(long *)(param_1 + 0x88) - (long)__src >> 3) < uVar12) {
      __n = *(long *)(param_1 + 0x80) - (long)__src;
      if (uVar12 == 0) {
        __dest = (void *)0x0;
        uVar12 = 0;
      }
      else {
        uVar12 = uVar12 << 3;
        __dest = operator_new(uVar12);
      }
      if ((long)__n >> 3 != 0) {
        memmove(__dest,__src,__n);
      }
      if (*(void **)(param_1 + 0x78) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 0x78));
      }
      *(void **)(param_1 + 0x78) = __dest;
      *(size_t *)(param_1 + 0x80) = (long)__dest + __n;
      *(ulong *)(param_1 + 0x88) = (long)__dest + uVar12;
    }
  }
  local_720 = (long *)0x0;
  local_718 = (long *)0x0;
  local_780 = local_760;
  local_710 = (long *)0x0;
  local_70 = (ulong *)puVar23[0xb];
  local_770 = 8;
  local_768 = 0;
  local_76c = 1;
  local_778 = local_780;
  local_760[0] = puVar23;
  local_78 = puVar23;
  FUN_006a3d90(&local_720,&local_78);
LAB_00a313f4:
  puVar10 = (undefined8 *)local_718[-1];
  if (*(undefined8 **)(local_718[-2] + 0x60) != puVar10) {
    do {
      local_718[-1] = (long)(puVar10 + 1);
      puVar24 = (ulong *)*puVar10;
      if (local_780 == local_778) {
        ppuVar15 = local_780 + local_76c;
        if (local_780 == ppuVar15) {
LAB_00a31ce8:
          if (local_770 <= local_76c) goto LAB_00a313ac;
          *ppuVar15 = puVar24;
          uVar9 = 1;
          ppuVar13 = local_780 + local_76c;
          local_76c = local_76c + 1;
          goto LAB_00a313c0;
        }
        ppuVar13 = (ulong **)0x0;
        puVar23 = *local_780;
        ppuVar3 = local_780;
        while (puVar24 != puVar23) {
          if (puVar23 == (ulong *)0xfffffffffffffffe) {
            ppuVar13 = ppuVar3;
          }
          ppuVar3 = ppuVar3 + 1;
          if (ppuVar15 == ppuVar3) {
            if (ppuVar13 == (ulong **)0x0) goto LAB_00a31ce8;
            *ppuVar13 = puVar24;
            uVar9 = 1;
            local_768 = local_768 + -1;
            goto LAB_00a313c0;
          }
          puVar23 = *ppuVar3;
        }
        uVar9 = 0;
        ppuVar13 = ppuVar3;
      }
      else {
LAB_00a313ac:
        auVar25 = FUN_00ffdf30(&local_780,puVar24);
        ppuVar13 = auVar25._0_8_;
        uVar9 = auVar25._8_4_ & 0xff;
LAB_00a313c0:
        if (local_778 == local_780) {
          ppuVar15 = local_780 + local_76c;
        }
        else {
          ppuVar15 = local_778 + local_770;
        }
      }
      if (ppuVar15 != ppuVar13) {
        puVar23 = *ppuVar13;
        while (((long)puVar23 + 2U < 2 && (ppuVar13 = ppuVar13 + 1, ppuVar13 != ppuVar15))) {
          puVar23 = *ppuVar13;
        }
      }
      if (uVar9 == 0) goto LAB_00a313f4;
      local_70 = (ulong *)puVar24[0xb];
      local_78 = puVar24;
      if (local_718 == local_710) goto LAB_00a32314;
      if (local_718 != (long *)0x0) {
        *local_718 = (long)puVar24;
        local_718[1] = (long)local_70;
      }
      plVar21 = local_718 + 2;
      lVar14 = *local_718;
      puVar10 = (undefined8 *)local_718[1];
      local_718 = plVar21;
      if (*(undefined8 **)(lVar14 + 0x60) == puVar10) break;
    } while( true );
  }
  local_6e8 = 0;
  uStack_6e0 = 0;
  uStack_6f0 = 0;
  local_708 = &local_6e8;
  local_6d8 = 0;
  uStack_6d0 = 0;
  local_698 = 0;
  local_6f8 = 8;
  local_6c8 = 0;
  uStack_6c0 = 0;
  local_6b8 = 0;
  uStack_6b0 = 0;
  local_6a8 = (long *)0x0;
  local_6a0 = (long *)0x0;
  local_700 = local_708;
  FUN_00ffe074(&local_4b0,auStack_490,&local_780);
  local_450 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_448 = (long *)0x0;
  uVar12 = (long)local_718 - (long)local_720;
  local_440 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_440 = (long)plVar21 + uVar12;
  local_448 = plVar21;
  if (local_718 != local_720) {
    plVar6 = local_720;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_718);
    local_448 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_720 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_450 = plVar21;
  FUN_00ffe074(&local_618,auStack_5f8,&local_4b0);
  local_5b8 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_5b0 = (long *)0x0;
  uVar12 = (long)local_448 - (long)local_450;
  local_5a8 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_5a8 = (long)plVar21 + uVar12;
  local_5b0 = plVar21;
  if (local_448 != local_450) {
    plVar6 = local_450;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_448);
    local_5b0 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_450 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_5b8 = plVar21;
  FUN_00ffe140(&local_438,auStack_418,8,&local_618);
  local_3d8 = local_5b8;
  local_3d0 = local_5b0;
  local_3c8 = local_5a8;
  if (local_618 != local_610) {
    free(local_610);
  }
  FUN_00ffe074(&local_5a0,auStack_580,&local_708);
  local_540 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_538 = (long *)0x0;
  uVar12 = (long)local_6a0 - (long)local_6a8;
  local_530 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_530 = (long)plVar21 + uVar12;
  local_538 = plVar21;
  if (local_6a0 != local_6a8) {
    plVar6 = local_6a8;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_6a0);
    local_538 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_6a8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_540 = plVar21;
  FUN_00ffe074(&local_690,auStack_670,&local_5a0);
  local_630 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_628 = (long *)0x0;
  uVar12 = (long)local_538 - (long)local_540;
  local_620 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_620 = (long)plVar21 + uVar12;
  local_628 = plVar21;
  if (local_538 != local_540) {
    plVar6 = local_540;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_538);
    local_628 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_540 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_630 = plVar21;
  FUN_00ffe140(&local_528,auStack_508,8,&local_690);
  local_4c8 = local_630;
  local_4c0 = local_628;
  local_4b8 = local_620;
  if (local_690 != local_688) {
    free(local_688);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,&local_438);
  local_180 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar12 = (long)local_3d0 - (long)local_3d8;
  local_170 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_170 = (long)plVar21 + uVar12;
  local_178 = plVar21;
  if (local_3d8 != local_3d0) {
    plVar6 = local_3d8;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_3d0);
    local_178 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_3d8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar21;
  FUN_00ffe074(&local_348,auStack_328,&local_1e0);
  local_2e8 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_2e0 = (long *)0x0;
  uVar12 = (long)local_178 - (long)local_180;
  local_2d8 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_2d8 = (long)plVar21 + uVar12;
  local_2e0 = plVar21;
  if (local_178 != local_180) {
    plVar6 = local_180;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_178);
    local_2e0 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_180 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_2e8 = plVar21;
  FUN_00ffe140(&local_168,auStack_148,8,&local_348);
  local_108 = local_2e8;
  local_100 = local_2e0;
  local_f8 = local_2d8;
  if (local_348 != local_340) {
    free(local_340);
  }
  FUN_00ffe074(&local_2d0,auStack_2b0,&local_528);
  local_270 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_268 = (long *)0x0;
  uVar12 = (long)local_4c0 - (long)local_4c8;
  local_260 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_260 = (long)plVar21 + uVar12;
  local_268 = plVar21;
  if (local_4c8 != local_4c0) {
    plVar6 = local_4c8;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_4c0);
    local_268 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_4c8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_270 = plVar21;
  FUN_00ffe074(&local_3c0,auStack_3a0,&local_2d0);
  local_360 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_358 = (long *)0x0;
  uVar12 = (long)local_268 - (long)local_270;
  local_350 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_350 = (long)plVar21 + uVar12;
  local_358 = plVar21;
  if (local_268 != local_270) {
    plVar6 = local_270;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_268);
    local_358 = (long *)((long)plVar21 +
                        ((long)plVar6 - (long)(local_270 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_360 = plVar21;
  FUN_00ffe140(&local_258,auStack_238,8,&local_3c0);
  local_1f8 = local_360;
  local_1f0 = local_358;
  local_1e8 = local_350;
  if (local_3c0 != local_3b8) {
    free(local_3b8);
  }
  FUN_00ffe074(&local_78,auStack_58,&local_168);
  local_18 = (long *)0x0;
  plVar21 = (long *)0x0;
  local_10 = (long *)0x0;
  uVar12 = (long)local_100 - (long)local_108;
  local_8 = 0;
  if ((long)uVar12 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) goto LAB_00a3237c;
    plVar21 = operator_new(uVar12);
  }
  local_8 = (long)plVar21 + uVar12;
  local_10 = plVar21;
  if (local_108 != local_100) {
    plVar6 = local_108;
    plVar7 = plVar21;
    do {
      if (plVar7 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar7 = *plVar6;
        plVar7[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar7 = plVar7 + 2;
    } while (plVar6 != local_100);
    local_10 = (long *)((long)plVar21 +
                       ((long)plVar6 - (long)(local_108 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_18 = plVar21;
  FUN_00ffe074(&local_f0,auStack_d0,&local_258);
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  uVar12 = (long)local_1f0 - (long)local_1f8;
  local_80 = 0;
  if ((long)uVar12 >> 4 == 0) {
    local_90 = (long *)0x0;
    local_80 = uVar12;
    if (local_1f0 != local_1f8) goto LAB_00a31b8c;
LAB_00a3211c:
    local_88 = local_90;
  }
  else {
    if (0xfffffffffffffff < (ulong)((long)uVar12 >> 4)) {
LAB_00a3237c:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_90 = operator_new(uVar12);
    local_80 = (long)local_90 + uVar12;
    if (local_1f0 == local_1f8) goto LAB_00a3211c;
LAB_00a31b8c:
    plVar6 = local_90;
    plVar21 = local_1f8;
    do {
      if (plVar6 != (long *)0x0) {
        lVar14 = plVar21[1];
        *plVar6 = *plVar21;
        plVar6[1] = lVar14;
      }
      plVar21 = plVar21 + 2;
      plVar6 = plVar6 + 2;
    } while (local_1f0 != plVar21);
    local_88 = (long *)((long)local_90 +
                       ((long)local_1f0 - (long)(local_1f8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
LAB_00a31bcc:
  plVar21 = local_10;
  plVar6 = local_18;
LAB_00a31c24:
  if ((long)local_88 - (long)local_90 >> 4 != (long)plVar21 - (long)plVar6 >> 4) {
LAB_00a31bd8:
    plVar7 = *(long **)(param_1 + 0x80);
    if (plVar7 != *(long **)(param_1 + 0x88)) goto LAB_00a31be8;
LAB_00a31ca8:
    FUN_00681c68(param_1 + 0x78,plVar21 + -2);
    local_10 = local_10 + -2;
    plVar21 = local_18;
    if (local_10 != local_18) goto LAB_00a31ccc;
LAB_00a31c18:
    plVar6 = plVar21;
    goto LAB_00a31c24;
  }
  if (plVar6 != plVar21) {
    if ((*plVar6 != *local_90) || (plVar6[1] != local_90[1])) goto LAB_00a31bd8;
    plVar7 = plVar6;
    plVar16 = local_90;
    do {
      plVar11 = plVar7 + 2;
      if (plVar11 == plVar21) goto LAB_00a31d20;
      if (*plVar11 != plVar16[2]) goto LAB_00a31bd8;
      plVar1 = plVar7 + 3;
      plVar2 = plVar16 + 3;
      plVar7 = plVar11;
      plVar16 = plVar16 + 2;
    } while (*plVar1 == *plVar2);
    plVar7 = *(long **)(param_1 + 0x80);
    if (plVar7 == *(long **)(param_1 + 0x88)) goto LAB_00a31ca8;
LAB_00a31be8:
    plVar16 = plVar21 + -2;
    lVar14 = 0;
    plVar11 = plVar21;
    plVar21 = plVar6;
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar16;
      lVar14 = *(long *)(param_1 + 0x80);
      plVar11 = local_10;
      plVar21 = local_18;
    }
    local_10 = plVar11 + -2;
    *(long *)(param_1 + 0x80) = lVar14 + 8;
    if (local_10 != plVar21) goto LAB_00a31ccc;
    goto LAB_00a31c18;
  }
  if (local_90 != (long *)0x0) {
LAB_00a31d20:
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
  puVar24 = *(ulong **)(param_1 + 0x78);
  puVar23 = *(ulong **)(param_1 + 0x80);
  if (puVar24 == puVar23) {
    puVar23 = puVar24;
    puVar5 = puVar24;
    goto LAB_00a31f74;
  }
  puVar5 = puVar23 + -1;
  if (puVar23 + -1 <= puVar24) goto LAB_00a31ee0;
  do {
    uVar12 = *puVar24;
    puVar23 = puVar24 + 1;
    *puVar24 = *puVar5;
    puVar22 = puVar5 + -1;
    *puVar5 = uVar12;
    puVar24 = puVar23;
    puVar5 = puVar22;
  } while (puVar23 < puVar22);
  puVar23 = *(ulong **)(param_1 + 0x80);
  puVar24 = *(ulong **)(param_1 + 0x78);
  puVar5 = puVar23;
  if (puVar23 == puVar24) goto LAB_00a31f74;
LAB_00a31ee0:
  puVar5 = puVar24;
  do {
    uVar9 = *(uint *)(param_1 + 0xa0);
    lVar14 = (long)puVar5 - (long)puVar24;
    lVar19 = *(long *)(param_1 + 0x90);
    if (uVar9 == 0) {
LAB_00a31f40:
      uVar9 = uVar9 * 2;
LAB_00a31f44:
      FUN_00a31150(param_1 + 0x90,uVar9);
      FUN_00a2e7c0(param_1 + 0x90,puVar5,&local_78);
      iVar18 = *(int *)(param_1 + 0x98) + 1;
      puVar24 = local_78;
LAB_00a320b8:
      *(int *)(param_1 + 0x98) = iVar18;
      if (*puVar24 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
      }
      *puVar24 = *puVar5;
      *(undefined4 *)(puVar24 + 1) = 0xffffffff;
    }
    else {
      uVar17 = *puVar5;
      uVar12 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar9 - 1);
      puVar24 = (ulong *)(lVar19 + uVar12 * 0x10);
      uVar20 = *(ulong *)(lVar19 + uVar12 * 0x10);
      if (uVar17 != uVar20) {
        if (uVar20 != 0xfffffffffffffff8) {
          iVar18 = 1;
          puVar22 = (ulong *)0x0;
          do {
            if ((puVar22 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
              puVar22 = puVar24;
            }
            uVar4 = (int)uVar12 + iVar18;
            iVar18 = iVar18 + 1;
            uVar12 = (ulong)(uVar4 & uVar9 - 1);
            puVar24 = (ulong *)(lVar19 + uVar12 * 0x10);
            uVar20 = *(ulong *)(lVar19 + uVar12 * 0x10);
            if (uVar17 == uVar20) goto LAB_00a31f18;
          } while (uVar20 != 0xfffffffffffffff8);
          if (puVar22 != (ulong *)0x0) {
            puVar24 = puVar22;
          }
        }
        iVar18 = *(int *)(param_1 + 0x98) + 1;
        if (uVar9 * 3 <= (uint)(iVar18 * 4)) goto LAB_00a31f40;
        if ((uVar9 - *(int *)(param_1 + 0x9c)) - iVar18 <= uVar9 >> 3) goto LAB_00a31f44;
        goto LAB_00a320b8;
      }
    }
LAB_00a31f18:
    puVar5 = puVar5 + 1;
    *(int *)(puVar24 + 1) = (int)(lVar14 >> 3);
    if (puVar23 == puVar5) {
      puVar23 = *(ulong **)(param_1 + 0x78);
      puVar5 = *(ulong **)(param_1 + 0x80);
LAB_00a31f74:
      FUN_00a2cebc(param_1 + 0x38,(long)puVar5 - (long)puVar23 >> 3);
      local_78 = (ulong *)0x0;
      lVar14 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
      if (lVar14 >> 3 == 0) {
        lVar14 = *(long *)(param_1 + 8);
        puVar24 = (ulong *)0x0;
        puVar23 = (ulong *)((*(long *)(param_1 + 0x10) - lVar14 >> 3) * -0x5555555555555555);
      }
      else {
        do {
          puVar8 = *(undefined4 **)(param_1 + 0x40);
          if (puVar8 == *(undefined4 **)(param_1 + 0x48)) {
            FUN_00a2d530(param_1 + 0x38,&local_78);
            lVar14 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
          }
          else {
            lVar19 = 0;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = (int)local_78;
              *(undefined8 *)(puVar8 + 2) = 0;
              *(undefined8 *)(puVar8 + 4) = 0;
              lVar19 = *(long *)(param_1 + 0x40);
              lVar14 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
            }
            *(long *)(param_1 + 0x40) = lVar19 + 0x18;
          }
          puVar24 = (ulong *)(lVar14 >> 3);
          local_78 = (ulong *)((long)local_78 + 1);
        } while (local_78 < puVar24);
        lVar14 = *(long *)(param_1 + 8);
        lVar19 = *(long *)(param_1 + 0x10) - lVar14 >> 3;
        puVar23 = (ulong *)(lVar19 * -0x5555555555555555);
        if (puVar23 < puVar24) {
          FUN_00a2d67c(param_1 + 8,(long)puVar24 + lVar19 * 0x5555555555555555);
          return;
        }
      }
      if (puVar24 < puVar23) {
        *(long *)(param_1 + 0x10) = lVar14 + (long)puVar24 * 0x18;
      }
      return;
    }
    puVar24 = *(ulong **)(param_1 + 0x78);
  } while( true );
LAB_00a32314:
  FUN_006a3d90(&local_720,&local_78);
  goto LAB_00a313f4;
LAB_00a31ccc:
  FUN_006a3e90(&local_78);
  goto LAB_00a31bcc;
}

