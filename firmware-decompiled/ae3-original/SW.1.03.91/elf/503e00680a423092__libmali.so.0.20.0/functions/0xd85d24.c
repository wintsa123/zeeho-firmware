// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00d85d24
// address: 0xd85d24
// body: available
// range: 0xd85d24-0xd86e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd86e90 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d85d24(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long **pplVar7;
  long **pplVar8;
  ulong uVar9;
  long *plVar10;
  void *pvVar11;
  char extraout_w1;
  char cVar12;
  char extraout_w1_00;
  void *pvVar13;
  long *plVar14;
  long *plVar15;
  long **pplVar16;
  ulong uVar17;
  long **local_780;
  long **local_778;
  uint local_770;
  uint local_76c;
  int local_768;
  long *local_760 [8];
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
  undefined4 local_338;
  uint uStack_334;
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
  long *local_78;
  long *local_70;
  uint local_68;
  uint uStack_64;
  int local_60;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  long *local_8;
  
  local_780 = local_760;
  local_770 = 8;
  local_76c = 1;
  local_768 = 0;
  local_720 = (long *)0x0;
  local_718 = (long *)0x0;
  local_710 = (long *)0x0;
  local_778 = local_780;
  local_760[0] = param_2;
  local_70 = (long *)FUN_00e7d0bc(param_2);
  local_68 = 0;
  local_78 = param_2;
  FUN_00839334(&local_720,&local_78);
LAB_00d85da4:
  plVar6 = local_718;
  lVar5 = FUN_00e7d0bc(local_718[-3]);
  if (lVar5 == 0) goto LAB_00d85e40;
LAB_00d85db0:
  iVar4 = FUN_00ecef9c();
  if ((int)plVar6[-1] != iVar4) {
    do {
      *(int *)(local_718 + -1) = (int)local_718[-1] + 1;
      plVar6 = (long *)FUN_00ecf01c(local_718[-2]);
      if (local_780 == local_778) {
        pplVar16 = local_780 + local_76c;
        if (local_780 == pplVar16) {
LAB_00d86c3c:
          if (local_770 <= local_76c) goto LAB_00d85dec;
          *pplVar16 = plVar6;
          cVar12 = '\x01';
          pplVar7 = local_780 + local_76c;
          local_76c = local_76c + 1;
          goto LAB_00d85e00;
        }
        pplVar7 = (long **)0x0;
        plVar14 = *local_780;
        pplVar8 = local_780;
        while (plVar6 != plVar14) {
          if (plVar14 == (long *)0xfffffffffffffffe) {
            pplVar7 = pplVar8;
          }
          pplVar8 = pplVar8 + 1;
          if (pplVar16 == pplVar8) {
            if (pplVar7 == (long **)0x0) goto LAB_00d86c3c;
            *pplVar7 = plVar6;
            cVar12 = '\x01';
            local_768 = local_768 + -1;
            goto LAB_00d85e00;
          }
          plVar14 = *pplVar8;
        }
        cVar12 = '\0';
      }
      else {
LAB_00d85dec:
        pplVar7 = (long **)FUN_00ffdf30(&local_780,plVar6);
        cVar12 = extraout_w1;
LAB_00d85e00:
        pplVar8 = pplVar7;
        if (local_778 == local_780) {
          pplVar16 = local_780 + local_76c;
        }
        else {
          pplVar16 = local_778 + local_770;
        }
      }
      if (pplVar16 != pplVar8) {
        plVar14 = *pplVar8;
        while (((long)plVar14 + 2U < 2 && (pplVar8 = pplVar8 + 1, pplVar8 != pplVar16))) {
          plVar14 = *pplVar8;
        }
      }
      if (cVar12 != '\0') {
        local_70 = (long *)FUN_00e7d0bc(plVar6);
        local_68 = 0;
        local_78 = plVar6;
        if (local_718 != local_710) {
          if (local_718 != (long *)0x0) {
            *local_718 = (long)plVar6;
            local_718[1] = (long)local_70;
            local_718[2] = (ulong)uStack_64 << 0x20;
          }
          local_718 = local_718 + 3;
          goto LAB_00d85da4;
        }
        FUN_00839334(&local_720,&local_78);
      }
      plVar6 = local_718;
      lVar5 = FUN_00e7d0bc(local_718[-3]);
      if (lVar5 != 0) goto LAB_00d85db0;
LAB_00d85e40:
      if ((int)plVar6[-1] == 0) break;
    } while( true );
  }
  local_698 = 0;
  local_6e8 = 0;
  uStack_6e0 = 0;
  uStack_6f0 = 0;
  local_708 = &local_6e8;
  local_6d8 = 0;
  uStack_6d0 = 0;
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
  local_448 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_718 - (long)local_720;
  local_440 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_440 = (long)plVar6 + uVar17;
  local_448 = plVar6;
  if (local_720 != local_718) {
    plVar14 = local_720;
    plVar10 = plVar6;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (plVar14 != local_718);
    local_448 = plVar6 + ((((ulong)((long)plVar14 - (long)(local_720 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_450 = plVar6;
  FUN_00ffe074(&local_618,auStack_5f8,&local_4b0);
  local_5b8 = (long *)0x0;
  local_5b0 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_448 - (long)local_450;
  local_5a8 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_5a8 = (long)plVar6 + uVar17;
  local_5b0 = plVar6;
  if (local_450 != local_448) {
    plVar14 = local_450;
    plVar10 = plVar6;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (plVar14 != local_448);
    local_5b0 = plVar6 + ((((ulong)((long)plVar14 - (long)(local_450 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_5b8 = plVar6;
  FUN_00ffe140(&local_438,auStack_418,8,&local_618);
  local_3d8 = local_5b8;
  local_3d0 = local_5b0;
  local_3c8 = local_5a8;
  if (local_618 != local_610) {
    free(local_610);
  }
  FUN_00ffe074(&local_5a0,auStack_580,&local_708);
  local_540 = (long *)0x0;
  local_538 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_6a0 - (long)local_6a8;
  local_530 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_530 = (long)plVar6 + uVar17;
  local_538 = plVar6;
  if (local_6a8 != local_6a0) {
    plVar14 = local_6a8;
    plVar10 = plVar6;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (plVar14 != local_6a0);
    local_538 = plVar6 + ((((ulong)((long)plVar14 - (long)(local_6a8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_540 = plVar6;
  FUN_00ffe074(&local_690,auStack_670,&local_5a0);
  local_630 = (long *)0x0;
  local_628 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_538 - (long)local_540;
  local_620 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_620 = (long)plVar6 + uVar17;
  local_628 = plVar6;
  if (local_540 != local_538) {
    plVar14 = local_540;
    plVar10 = plVar6;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (plVar14 != local_538);
    local_628 = plVar6 + ((((ulong)((long)plVar14 - (long)(local_540 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_630 = plVar6;
  FUN_00ffe140(&local_528,auStack_508,8,&local_690);
  local_4c8 = local_630;
  local_4c0 = local_628;
  local_4b8 = local_620;
  if (local_690 != local_688) {
    free(local_688);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,&local_438);
  local_180 = (long *)0x0;
  local_178 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_3d0 - (long)local_3d8;
  local_170 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_170 = (long)plVar6 + uVar17;
  local_178 = plVar6;
  if (local_3d8 != local_3d0) {
    plVar14 = local_3d8;
    plVar10 = plVar6;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (plVar14 != local_3d0);
    local_178 = plVar6 + ((((ulong)((long)plVar14 - (long)(local_3d8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                          & 0x1fffffffffffffff) + 1) * 3;
  }
  local_180 = plVar6;
  FUN_00ffe074(&local_348,auStack_328,&local_1e0);
  local_2e8 = (long *)0x0;
  local_2e0 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_178 - (long)local_180;
  local_2d8 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_2d8 = (long)plVar6 + uVar17;
  local_2e0 = plVar6;
  if (local_178 != local_180) {
    plVar10 = plVar6;
    plVar14 = local_180;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (local_178 != plVar14);
    local_2e0 = plVar6 + ((((ulong)((long)local_178 - (long)(local_180 + 3)) >> 3) *
                           0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  local_2e8 = plVar6;
  FUN_00ffe140(&local_168,auStack_148,8,&local_348);
  local_108 = local_2e8;
  local_100 = local_2e0;
  local_f8 = local_2d8;
  if (local_348 != local_340) {
    free(local_340);
  }
  FUN_00ffe074(&local_2d0,auStack_2b0,&local_528);
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_4c0 - (long)local_4c8;
  local_260 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_260 = (long)plVar6 + uVar17;
  local_268 = plVar6;
  if (local_4c0 != local_4c8) {
    plVar10 = plVar6;
    plVar14 = local_4c8;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (local_4c0 != plVar14);
    local_268 = plVar6 + ((((ulong)((long)local_4c0 - (long)(local_4c8 + 3)) >> 3) *
                           0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  local_270 = plVar6;
  FUN_00ffe074(&local_3c0,auStack_3a0,&local_2d0);
  local_360 = (long *)0x0;
  local_358 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_268 - (long)local_270;
  local_350 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_350 = (long)plVar6 + uVar17;
  local_358 = plVar6;
  if (local_268 != local_270) {
    plVar10 = plVar6;
    plVar14 = local_270;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (local_268 != plVar14);
    local_358 = plVar6 + ((((ulong)((long)local_268 - (long)(local_270 + 3)) >> 3) *
                           0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  local_360 = plVar6;
  FUN_00ffe140(&local_258,auStack_238,8,&local_3c0);
  local_1f8 = local_360;
  local_1f0 = local_358;
  local_1e8 = local_350;
  if (local_3c0 != local_3b8) {
    free(local_3b8);
  }
  FUN_00ffe074(&local_78,auStack_58,&local_168);
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_100 - (long)local_108;
  local_8 = (long *)0x0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00d86e90;
    plVar6 = operator_new(uVar17);
  }
  local_8 = (long *)((long)plVar6 + uVar17);
  local_10 = plVar6;
  if (local_108 != local_100) {
    plVar14 = local_108;
    plVar10 = plVar6;
    do {
      if (plVar10 != (long *)0x0) {
        lVar5 = plVar14[1];
        *plVar10 = *plVar14;
        plVar10[1] = lVar5;
        plVar10[2] = plVar14[2];
      }
      plVar14 = plVar14 + 3;
      plVar10 = plVar10 + 3;
    } while (plVar14 != local_100);
    local_10 = plVar6 + ((((ulong)((long)plVar14 - (long)(local_108 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                         & 0x1fffffffffffffff) + 1) * 3;
  }
  local_18 = plVar6;
  FUN_00ffe074(&local_f0,auStack_d0,&local_258);
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  uVar17 = (long)local_1f0 - (long)local_1f8;
  local_80 = 0;
  uVar9 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar9 == 0) {
    local_90 = (long *)0x0;
    local_80 = uVar17;
    if (local_1f8 == local_1f0) {
LAB_00d86da8:
      local_88 = local_90;
      goto LAB_00d86724;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar9) {
LAB_00d86e90:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_90 = operator_new(uVar17);
    local_80 = (long)local_90 + uVar17;
    if (local_1f8 == local_1f0) goto LAB_00d86da8;
  }
  plVar6 = local_1f8;
  plVar14 = local_90;
  do {
    if (plVar14 != (long *)0x0) {
      lVar5 = plVar6[1];
      *plVar14 = *plVar6;
      plVar14[1] = lVar5;
      plVar14[2] = plVar6[2];
    }
    plVar6 = plVar6 + 3;
    plVar14 = plVar14 + 3;
  } while (plVar6 != local_1f0);
  local_88 = local_90 +
             ((((ulong)((long)plVar6 - (long)(local_1f8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
              0x1fffffffffffffff) + 1) * 3;
LAB_00d86724:
  plVar6 = local_10;
LAB_00d86738:
  plVar14 = local_18;
  do {
    if (((long)plVar6 - (long)plVar14 >> 3) * -0x5555555555555555 ==
        ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555) {
      if (plVar14 == plVar6) {
        if (local_90 != (long *)0x0) {
LAB_00d86aac:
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
      if ((*plVar14 != *local_90) || ((int)plVar14[2] != (int)local_90[2])) goto LAB_00d86740;
      plVar10 = plVar14;
      plVar15 = local_90;
      do {
        plVar3 = plVar10 + 3;
        if (plVar6 == plVar3) goto LAB_00d86aac;
        if (*plVar3 != plVar15[3]) goto LAB_00d86740;
        plVar1 = plVar10 + 5;
        plVar2 = plVar15 + 5;
        plVar10 = plVar3;
        plVar15 = plVar15 + 3;
      } while ((int)*plVar1 == (int)*plVar2);
      plVar10 = *(long **)(param_1 + 8);
      if (plVar10 == *(long **)(param_1 + 0x10)) goto LAB_00d8681c;
LAB_00d86750:
      if (plVar10 == (long *)0x0) {
        lVar5 = 0;
      }
      else {
        *plVar10 = plVar6[-3];
        lVar5 = *(long *)(param_1 + 8);
        plVar14 = local_18;
        plVar6 = local_10;
      }
      local_10 = plVar6 + -3;
      *(long *)(param_1 + 8) = lVar5 + 8;
      plVar6 = plVar14;
      if (local_10 != plVar14) break;
    }
    else {
LAB_00d86740:
      plVar10 = *(long **)(param_1 + 8);
      if (plVar10 != *(long **)(param_1 + 0x10)) goto LAB_00d86750;
LAB_00d8681c:
      FUN_00839694(param_1,plVar6 + -3);
      local_10 = local_10 + -3;
      plVar6 = local_18;
      if (local_10 != local_18) break;
    }
    plVar14 = plVar6;
  } while( true );
LAB_00d86840:
  plVar6 = local_10;
  lVar5 = FUN_00e7d0bc(local_10[-3]);
  if (lVar5 == 0) goto LAB_00d868dc;
LAB_00d8684c:
  iVar4 = FUN_00ecef9c();
  plVar14 = plVar6 + -1;
  plVar6 = local_10;
  if ((int)*plVar14 != iVar4) {
    do {
      *(int *)(plVar6 + -1) = (int)plVar6[-1] + 1;
      pvVar11 = (void *)FUN_00ecf01c(plVar6[-2]);
      if (local_78 == local_70) {
        plVar6 = local_78 + uStack_64;
        if (local_78 == plVar6) {
LAB_00d86c70:
          if (local_68 <= uStack_64) goto LAB_00d86888;
          *plVar6 = (long)pvVar11;
          cVar12 = '\x01';
          plVar10 = local_78 + uStack_64;
          uStack_64 = uStack_64 + 1;
          goto LAB_00d8689c;
        }
        plVar10 = (long *)0x0;
        pvVar13 = (void *)*local_78;
        plVar14 = local_78;
        while (pvVar11 != pvVar13) {
          if (pvVar13 == (void *)0xfffffffffffffffe) {
            plVar10 = plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar6 == plVar14) {
            if (plVar10 == (long *)0x0) goto LAB_00d86c70;
            *plVar10 = (long)pvVar11;
            cVar12 = '\x01';
            local_60 = local_60 + -1;
            goto LAB_00d8689c;
          }
          pvVar13 = (void *)*plVar14;
        }
        cVar12 = '\0';
      }
      else {
LAB_00d86888:
        plVar10 = (long *)FUN_00ffdf30(&local_78,pvVar11);
        cVar12 = extraout_w1_00;
LAB_00d8689c:
        plVar14 = plVar10;
        if (local_78 == local_70) {
          plVar6 = local_78 + uStack_64;
        }
        else {
          plVar6 = local_70 + local_68;
        }
      }
      for (; (plVar6 != plVar14 && (*plVar14 + 2U < 2)); plVar14 = plVar14 + 1) {
      }
      if (cVar12 != '\0') {
        local_340 = (void *)FUN_00e7d0bc(pvVar11);
        local_338 = 0;
        local_348 = pvVar11;
        if (local_10 != local_8) {
          if (local_10 != (long *)0x0) {
            *local_10 = (long)pvVar11;
            local_10[1] = (long)local_340;
            local_10[2] = (ulong)uStack_334 << 0x20;
          }
          local_10 = local_10 + 3;
          goto LAB_00d86840;
        }
        FUN_00839334(&local_18,&local_348);
      }
      plVar6 = local_10;
      lVar5 = FUN_00e7d0bc(local_10[-3]);
      if (lVar5 != 0) goto LAB_00d8684c;
LAB_00d868dc:
      if ((int)plVar6[-1] == 0) break;
    } while( true );
  }
  goto LAB_00d86738;
}

