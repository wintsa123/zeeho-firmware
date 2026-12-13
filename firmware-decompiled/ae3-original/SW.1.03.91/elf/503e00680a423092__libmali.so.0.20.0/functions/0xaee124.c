// 功能：功能未能确认；可见对 LZCOUNT、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00aee124
// address: 0xaee124
// body: available
// range: 0xaee124-0xaf01ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaf01c8 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aef654) */
/* WARNING: Removing unreachable block (ram,0x00aef61c) */
/* WARNING: Removing unreachable block (ram,0x00aef630) */
/* WARNING: Removing unreachable block (ram,0x00aef638) */
/* WARNING: Removing unreachable block (ram,0x00aef66c) */
/* WARNING: Removing unreachable block (ram,0x00aef680) */
/* WARNING: Removing unreachable block (ram,0x00aef694) */
/* WARNING: Removing unreachable block (ram,0x00aef64c) */
/* WARNING: Removing unreachable block (ram,0x00aefaf4) */
/* WARNING: Removing unreachable block (ram,0x00aefabc) */
/* WARNING: Removing unreachable block (ram,0x00aefad0) */
/* WARNING: Removing unreachable block (ram,0x00aefad8) */
/* WARNING: Removing unreachable block (ram,0x00aefb0c) */
/* WARNING: Removing unreachable block (ram,0x00aefb20) */
/* WARNING: Removing unreachable block (ram,0x00aefb34) */
/* WARNING: Removing unreachable block (ram,0x00aefaec) */
/* WARNING: Removing unreachable block (ram,0x00aefd68) */
/* WARNING: Removing unreachable block (ram,0x00aefe04) */
/* WARNING: Removing unreachable block (ram,0x00aefdcc) */
/* WARNING: Removing unreachable block (ram,0x00aefde0) */
/* WARNING: Removing unreachable block (ram,0x00aefde8) */
/* WARNING: Removing unreachable block (ram,0x00af00e4) */
/* WARNING: Removing unreachable block (ram,0x00af00f8) */
/* WARNING: Removing unreachable block (ram,0x00aefdfc) */
/* WARNING: Removing unreachable block (ram,0x00aeff44) */
/* WARNING: Removing unreachable block (ram,0x00aeffe0) */
/* WARNING: Removing unreachable block (ram,0x00aeffa8) */
/* WARNING: Removing unreachable block (ram,0x00aeffbc) */
/* WARNING: Removing unreachable block (ram,0x00aeffc4) */
/* WARNING: Removing unreachable block (ram,0x00af01cc) */
/* WARNING: Removing unreachable block (ram,0x00af01e0) */
/* WARNING: Removing unreachable block (ram,0x00aeffd8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00aee124(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined ***pppuVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  long **pplVar8;
  code *pcVar9;
  char cVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  void *pvVar17;
  allocator *paVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  long *plVar22;
  undefined **ppuVar23;
  undefined *puVar24;
  undefined ***pppuVar25;
  undefined **ppuVar26;
  undefined8 *puVar27;
  undefined ***pppuVar28;
  long lVar29;
  ulong uVar30;
  long **pplVar31;
  undefined **ppuVar32;
  ulong uVar33;
  long **pplVar34;
  undefined8 *puVar35;
  undefined *puVar36;
  undefined1 auVar37 [12];
  void *local_888;
  long *local_880;
  long *local_878;
  undefined8 *local_870;
  undefined8 *local_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  long *local_810;
  long *local_808;
  undefined8 local_800;
  undefined ***local_7f8;
  undefined ***local_7f0;
  uint local_7e8;
  uint local_7e4;
  int local_7e0;
  undefined **local_7d8 [8];
  long *local_798;
  long *local_790;
  long *local_788;
  void *local_780;
  void *local_778;
  undefined1 auStack_760 [64];
  long *local_720;
  long *local_718;
  long local_710;
  void *local_708;
  void *local_700;
  undefined1 auStack_6e8 [64];
  long *local_6a8;
  long *local_6a0;
  long local_698;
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
  undefined *local_438;
  undefined *local_430;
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
  undefined **local_1e0;
  undefined **ppuStack_1d8;
  ulong local_1d0;
  void *local_1c8;
  void *pvStack_1c0;
  char *local_1b8;
  char *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  long **local_190;
  uint local_188;
  undefined4 local_184;
  long *local_180;
  long *local_178;
  ulong local_170;
  undefined1 local_100;
  undefined4 local_fc;
  undefined8 *local_f8;
  undefined **local_f0;
  undefined **ppuStack_e8;
  undefined8 local_e0;
  void *local_d8;
  void *pvStack_d0;
  char *local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  char local_a8;
  long **local_a0;
  uint local_98;
  undefined4 local_94;
  long *local_90;
  long *local_88;
  long *local_80;
  undefined1 local_10;
  undefined4 local_c;
  undefined8 *local_8;
  
  FUN_00aca1d0(param_1 + 0x70);
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar11[1];
    if (puVar27 == (undefined8 *)puVar11[2]) goto LAB_00aee1b4;
    if ((undefined *)*puVar27 != &DAT_013eac10) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar11[2] == puVar27) goto LAB_00aee1b4;
      } while ((undefined *)*puVar27 != &DAT_013eac10);
    }
    plVar12 = (long *)puVar27[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eac10);
  }
  uVar13 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eac10);
  *(undefined8 *)(param_1 + 0xf0) = uVar13;
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar11[1];
    if (puVar27 == (undefined8 *)puVar11[2]) goto LAB_00aee1b4;
    if ((undefined *)*puVar27 != &DAT_013eb178) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar11[2] == puVar27) goto LAB_00aee1b4;
      } while ((undefined *)*puVar27 != &DAT_013eb178);
    }
    plVar12 = (long *)puVar27[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eb178);
  }
  uVar13 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eb178);
  *(undefined8 *)(param_1 + 0x100) = 0;
  puVar11 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0xf8) = uVar13;
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar11[1];
    if (puVar27 == (undefined8 *)puVar11[2]) goto LAB_00aee1b4;
    if ((undefined *)*puVar27 != &DAT_013e9a22) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar11[2] == puVar27) goto LAB_00aee1b4;
      } while ((undefined *)*puVar27 != &DAT_013e9a22);
    }
    plVar12 = (long *)puVar27[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013e9a22);
  }
  uVar13 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013e9a22);
  *(undefined8 *)(param_1 + 0x110) = uVar13;
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar11[1];
    if (puVar27 == (undefined8 *)puVar11[2]) goto LAB_00aee1b4;
    if ((undefined *)*puVar27 != &DAT_013eb090) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar11[2] == puVar27) goto LAB_00aee1b4;
      } while ((undefined *)*puVar27 != &DAT_013eb090);
    }
    plVar12 = (long *)puVar27[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eb090);
  }
  uVar13 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x118) = uVar13;
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar11[1];
    if (puVar27 == (undefined8 *)puVar11[2]) {
LAB_00aee1b4:
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xaee1c0);
      (*pcVar9)();
    }
    if ((undefined *)*puVar27 != &DAT_013eb168) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar11[2] == puVar27) goto LAB_00aee1b4;
      } while ((undefined *)*puVar27 != &DAT_013eb168);
    }
    plVar12 = (long *)puVar27[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eb168);
  }
  lVar14 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eb168);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(lVar14 + 0x70);
  uVar13 = FUN_00a2c72c(*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x128) = uVar13;
  plVar12 = (long *)param_2[2];
  if (*(code **)(*plVar12 + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0xaee408);
    (*pcVar9)();
  }
  lVar14 = (**(code **)(*plVar12 + 0x28))(plVar12);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(lVar14 + 0x24);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(lVar14 + 0x28);
  if (*(code **)(*plVar12 + 0x38) == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0xaee458);
    (*pcVar9)();
  }
  lVar14 = (**(code **)(*plVar12 + 0x38))(plVar12);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(lVar14 + 0x68);
  uVar20 = *(uint *)(param_1 + 0x148) >> 1;
  *(undefined8 *)(param_1 + 0x140) = param_2[0x29];
  if (uVar20 == 0) {
    if (*(int *)(param_1 + 0x14c) == 0) goto LAB_00aee4c4;
    if ((*(byte *)(param_1 + 0x148) & 1) != 0) goto LAB_00aee488;
    uVar21 = 0;
    uVar20 = 0;
LAB_00aeeeb0:
    puVar19 = (undefined4 *)(param_1 + 0x150);
    uVar6 = *(uint *)(param_1 + 0x158);
    if ((uVar21 < uVar6) && (0x40 < uVar6)) {
      if ((uVar20 == 0) || (uVar20 - 1 == 0)) {
        operator_delete(*(void **)(param_1 + 0x150));
LAB_00aefee4:
        *(byte *)(param_1 + 0x148) = *(byte *)(param_1 + 0x148) | 1;
      }
      else {
        uVar20 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar20 - 1) & 0x1f);
        uVar30 = (ulong)uVar20;
        if (uVar20 - 0x11 < 0x2f) {
          uVar30 = 0x40;
        }
        else if (uVar6 == uVar20) {
          *(undefined4 *)(param_1 + 0x14c) = 0;
          uVar20 = *(uint *)(param_1 + 0x148) & 1;
          *(uint *)(param_1 + 0x148) = uVar20;
          if (uVar20 == 0) {
            puVar19 = *(undefined4 **)(param_1 + 0x150);
            lVar14 = (ulong)uVar6 << 2;
          }
          else {
            lVar14 = 0x40;
          }
          puVar5 = (undefined4 *)((long)puVar19 + lVar14);
          for (; puVar5 != puVar19; puVar19 = puVar19 + 1) {
            if (puVar19 != (undefined4 *)0x0) {
              *puVar19 = 0xffffffff;
            }
          }
          goto LAB_00aee4c4;
        }
        operator_delete(*(void **)(param_1 + 0x150));
        if ((uint)uVar30 < 0x11) goto LAB_00aefee4;
        *(byte *)(param_1 + 0x148) = *(byte *)(param_1 + 0x148) & 0xfe;
        pvVar17 = operator_new(uVar30 << 2);
        *(uint *)(param_1 + 0x158) = (uint)uVar30;
        *(void **)(param_1 + 0x150) = pvVar17;
      }
      *(undefined4 *)(param_1 + 0x14c) = 0;
      uVar20 = *(uint *)(param_1 + 0x148) & 1;
      *(uint *)(param_1 + 0x148) = uVar20;
      if (uVar20 == 0) {
        puVar19 = *(undefined4 **)(param_1 + 0x150);
        lVar14 = (ulong)*(uint *)(param_1 + 0x158) << 2;
      }
      else {
        lVar14 = 0x40;
      }
      puVar5 = (undefined4 *)((long)puVar19 + lVar14);
      for (; puVar5 != puVar19; puVar19 = puVar19 + 1) {
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = 0xffffffff;
        }
      }
      goto LAB_00aee4c4;
    }
    pvVar17 = *(void **)(param_1 + 0x150);
    lVar14 = (ulong)uVar6 << 2;
  }
  else {
    uVar21 = uVar20 << 2;
    if ((*(byte *)(param_1 + 0x148) & 1) == 0) goto LAB_00aeeeb0;
LAB_00aee488:
    pvVar17 = (void *)(param_1 + 0x150);
    lVar14 = 0x40;
  }
  if ((void *)((long)pvVar17 + lVar14) != pvVar17) {
    memset(pvVar17,0xff,(((long)pvVar17 + lVar14) - ((long)pvVar17 + 4) & 0xfffffffffffffffcU) + 4);
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 1;
LAB_00aee4c4:
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined8 **)(param_1 + 0x1e0) = param_2;
  do {
    cVar10 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x13bb438,0x10);
    if (bVar7) {
      cVar10 = ExclusiveMonitorsStatus();
      DAT_013bb438 = DAT_013bb438 + 1;
    }
  } while (cVar10 != '\0');
  if (DAT_013bb43c == '\0') {
    FUN_01002ae4();
  }
  local_7d8[0] = (undefined **)param_2[0x29];
  local_798 = (long *)0x0;
  local_7f8 = local_7d8;
  local_790 = (long *)0x0;
  local_788 = (long *)0x0;
  ppuStack_e8 = (undefined **)local_7d8[0][0xb];
  local_7e8 = 8;
  local_888 = (void *)0x0;
  local_880 = (long *)0x0;
  local_878 = (long *)0x0;
  local_7e0 = 0;
  local_7e4 = 1;
  local_7f0 = local_7f8;
  local_f0 = local_7d8[0];
  FUN_00671124(&local_798,&local_f0);
LAB_00aee570:
  puVar11 = (undefined8 *)local_790[-1];
  if (*(undefined8 **)(local_790[-2] + 0x60) != puVar11) {
    do {
      local_790[-1] = (long)(puVar11 + 1);
      ppuVar32 = (undefined **)*puVar11;
      if (local_7f8 == local_7f0) {
        pppuVar28 = local_7f8 + local_7e4;
        if (local_7f8 == pppuVar28) {
LAB_00aef0c0:
          if (local_7e8 <= local_7e4) goto LAB_00aee5a0;
          *pppuVar28 = ppuVar32;
          uVar20 = 1;
          pppuVar25 = local_7f8 + local_7e4;
          local_7e4 = local_7e4 + 1;
          goto LAB_00aee5b4;
        }
        pppuVar25 = (undefined ***)0x0;
        ppuVar23 = *local_7f8;
        pppuVar4 = local_7f8;
        while (ppuVar32 != ppuVar23) {
          if (ppuVar23 == (undefined **)0xfffffffffffffffe) {
            pppuVar25 = pppuVar4;
          }
          pppuVar4 = pppuVar4 + 1;
          if (pppuVar28 == pppuVar4) {
            if (pppuVar25 == (undefined ***)0x0) goto LAB_00aef0c0;
            *pppuVar25 = ppuVar32;
            uVar20 = 1;
            local_7e0 = local_7e0 + -1;
            if (local_7f0 != local_7f8) goto LAB_00aee5c0;
            goto LAB_00aeefd8;
          }
          ppuVar23 = *pppuVar4;
        }
        uVar20 = 0;
      }
      else {
LAB_00aee5a0:
        auVar37 = FUN_00ffdf30(&local_7f8,ppuVar32);
        pppuVar25 = auVar37._0_8_;
        uVar20 = auVar37._8_4_ & 0xff;
LAB_00aee5b4:
        if (local_7f0 == local_7f8) {
LAB_00aeefd8:
          pppuVar28 = local_7f8 + local_7e4;
          pppuVar4 = pppuVar25;
        }
        else {
LAB_00aee5c0:
          pppuVar28 = local_7f0 + local_7e8;
          pppuVar4 = pppuVar25;
        }
      }
      for (; (pppuVar4 != pppuVar28 && ((long)*pppuVar4 + 2U < 2)); pppuVar4 = pppuVar4 + 1) {
      }
      if (uVar20 == 0) goto LAB_00aee570;
      ppuStack_e8 = (undefined **)ppuVar32[0xb];
      local_f0 = ppuVar32;
      if (local_790 == local_788) goto LAB_00af00a4;
      if (local_790 != (long *)0x0) {
        *local_790 = (long)ppuVar32;
        local_790[1] = (long)ppuStack_e8;
      }
      plVar12 = local_790 + 2;
      lVar14 = *local_790;
      puVar11 = (undefined8 *)local_790[1];
      local_790 = plVar12;
      if (*(undefined8 **)(lVar14 + 0x60) == puVar11) break;
    } while( true );
  }
  local_870 = &local_850;
  local_800 = 0;
  uStack_858 = 0;
  local_860 = 8;
  local_850 = 0;
  uStack_848 = 0;
  local_840 = 0;
  uStack_838 = 0;
  local_830 = 0;
  uStack_828 = 0;
  local_820 = 0;
  uStack_818 = 0;
  local_810 = (long *)0x0;
  local_808 = (long *)0x0;
  local_868 = local_870;
  FUN_00ffe074(&local_5a0,auStack_580,&local_7f8);
  local_540 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_538 = (long *)0x0;
  uVar30 = (long)local_790 - (long)local_798;
  local_530 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_530 = (long)plVar12 + uVar30;
  local_538 = plVar12;
  if (local_790 != local_798) {
    plVar15 = plVar12;
    plVar16 = local_798;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (local_790 != plVar16);
    local_538 = (long *)((long)plVar12 +
                        ((long)local_790 - (long)(local_798 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_540 = plVar12;
  FUN_00ffe074(&local_708,auStack_6e8,&local_5a0);
  local_6a8 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_6a0 = (long *)0x0;
  uVar30 = (long)local_538 - (long)local_540;
  local_698 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_698 = (long)plVar12 + uVar30;
  local_6a0 = plVar12;
  if (local_540 != local_538) {
    plVar16 = local_540;
    plVar15 = plVar12;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (plVar16 != local_538);
    local_6a0 = (long *)((long)plVar12 +
                        ((long)plVar16 - (long)(local_540 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_6a8 = plVar12;
  FUN_00ffe140(&local_528,auStack_508,8,&local_708);
  local_4c8 = local_6a8;
  local_4c0 = local_6a0;
  local_4b8 = local_698;
  if (local_708 != local_700) {
    free(local_700);
  }
  FUN_00ffe074(&local_690,auStack_670,&local_870);
  local_630 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_628 = (long *)0x0;
  uVar30 = (long)local_808 - (long)local_810;
  local_620 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_620 = (long)plVar12 + uVar30;
  local_628 = plVar12;
  if (local_808 != local_810) {
    plVar15 = plVar12;
    plVar16 = local_810;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (local_808 != plVar16);
    local_628 = (long *)((long)plVar12 +
                        ((long)local_808 - (long)(local_810 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_630 = plVar12;
  FUN_00ffe074(&local_780,auStack_760,&local_690);
  local_720 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_718 = (long *)0x0;
  uVar30 = (long)local_628 - (long)local_630;
  local_710 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_710 = (long)plVar12 + uVar30;
  local_718 = plVar12;
  if (local_628 != local_630) {
    plVar15 = plVar12;
    plVar16 = local_630;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (local_628 != plVar16);
    local_718 = (long *)((long)plVar12 +
                        ((long)local_628 - (long)(local_630 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_720 = plVar12;
  FUN_00ffe140(&local_618,auStack_5f8,8,&local_780);
  local_5b8 = local_720;
  local_5b0 = local_718;
  local_5a8 = local_710;
  if (local_780 != local_778) {
    free(local_778);
  }
  FUN_00ffe074(&local_2d0,auStack_2b0,&local_528);
  local_270 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_268 = (long *)0x0;
  uVar30 = (long)local_4c0 - (long)local_4c8;
  local_260 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_260 = (long)plVar12 + uVar30;
  local_268 = plVar12;
  if (local_4c0 != local_4c8) {
    plVar15 = plVar12;
    plVar16 = local_4c8;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (local_4c0 != plVar16);
    local_268 = (long *)((long)plVar12 +
                        ((long)local_4c0 - (long)(local_4c8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_270 = plVar12;
  FUN_00ffe074(&local_438,auStack_418,&local_2d0);
  local_3d8 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_3d0 = (long *)0x0;
  uVar30 = (long)local_268 - (long)local_270;
  local_3c8 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_3c8 = (long)plVar12 + uVar30;
  local_3d0 = plVar12;
  if (local_268 != local_270) {
    plVar15 = plVar12;
    plVar16 = local_270;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (local_268 != plVar16);
    local_3d0 = (long *)((long)plVar12 +
                        ((long)local_268 - (long)(local_270 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_3d8 = plVar12;
  FUN_00ffe140(&local_258,auStack_238,8,&local_438);
  local_1f8 = local_3d8;
  local_1f0 = local_3d0;
  local_1e8 = local_3c8;
  if (local_438 != local_430) {
    free(local_430);
  }
  FUN_00ffe074(&local_3c0,auStack_3a0,&local_618);
  local_360 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_358 = (long *)0x0;
  uVar30 = (long)local_5b0 - (long)local_5b8;
  local_350 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_350 = (long)plVar12 + uVar30;
  local_358 = plVar12;
  if (local_5b8 != local_5b0) {
    plVar16 = local_5b8;
    plVar15 = plVar12;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (plVar16 != local_5b0);
    local_358 = (long *)((long)plVar12 +
                        ((long)plVar16 - (long)(local_5b8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_360 = plVar12;
  FUN_00ffe074(&local_4b0,auStack_490,&local_3c0);
  local_450 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_448 = (long *)0x0;
  uVar30 = (long)local_358 - (long)local_360;
  local_440 = 0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_440 = (long)plVar12 + uVar30;
  local_448 = plVar12;
  if (local_360 != local_358) {
    plVar15 = plVar12;
    plVar16 = local_360;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (local_358 != plVar16);
    local_448 = (long *)((long)plVar12 +
                        ((long)local_358 - (long)(local_360 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_450 = plVar12;
  FUN_00ffe140(&local_348,auStack_328,8,&local_4b0);
  local_2e8 = local_450;
  local_2e0 = local_448;
  local_2d8 = local_440;
  if (local_4b0 != local_4a8) {
    free(local_4a8);
  }
  FUN_00ffe074(&local_f0,&pvStack_d0,&local_258);
  local_90 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_88 = (long *)0x0;
  uVar30 = (long)local_1f0 - (long)local_1f8;
  local_80 = (long *)0x0;
  if ((long)uVar30 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) goto LAB_00af01c8;
    plVar12 = operator_new(uVar30);
  }
  local_80 = (long *)((long)plVar12 + uVar30);
  local_88 = plVar12;
  if (local_1f8 != local_1f0) {
    plVar16 = local_1f8;
    plVar15 = plVar12;
    do {
      if (plVar15 != (long *)0x0) {
        lVar14 = plVar16[1];
        *plVar15 = *plVar16;
        plVar15[1] = lVar14;
      }
      plVar16 = plVar16 + 2;
      plVar15 = plVar15 + 2;
    } while (plVar16 != local_1f0);
    local_88 = (long *)((long)plVar12 +
                       ((long)plVar16 - (long)(local_1f8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_90 = plVar12;
  FUN_00ffe074(&local_1e0,&pvStack_1c0,&local_348);
  local_180 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar30 = (long)local_2e0 - (long)local_2e8;
  local_170 = 0;
  if ((long)uVar30 >> 4 == 0) {
    local_180 = (long *)0x0;
    local_170 = uVar30;
    if (local_2e0 != local_2e8) goto LAB_00aeecb8;
LAB_00aef988:
    local_178 = local_180;
  }
  else {
    if (0xfffffffffffffff < (ulong)((long)uVar30 >> 4)) {
LAB_00af01c8:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_180 = operator_new(uVar30);
    local_170 = (long)local_180 + uVar30;
    if (local_2e0 == local_2e8) goto LAB_00aef988;
LAB_00aeecb8:
    plVar16 = local_180;
    plVar12 = local_2e8;
    do {
      if (plVar16 != (long *)0x0) {
        lVar14 = plVar12[1];
        *plVar16 = *plVar12;
        plVar16[1] = lVar14;
      }
      plVar12 = plVar12 + 2;
      plVar16 = plVar16 + 2;
    } while (plVar12 != local_2e0);
    local_178 = (long *)((long)local_180 +
                        ((long)plVar12 - (long)(local_2e8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
LAB_00aeed04:
  plVar12 = local_88;
  plVar16 = local_90;
LAB_00aeed58:
  if ((long)local_178 - (long)local_180 >> 4 == (long)plVar12 - (long)plVar16 >> 4) {
    if (plVar12 == plVar16) goto LAB_00aef0f4;
    if ((*plVar16 == *local_180) && (plVar16[1] == local_180[1])) {
      plVar15 = plVar16;
      plVar22 = local_180;
      do {
        plVar3 = plVar15 + 2;
        if (plVar12 == plVar3) goto LAB_00aef0f8;
        if (*plVar3 != plVar22[2]) break;
        plVar1 = plVar15 + 3;
        plVar2 = plVar22 + 3;
        plVar15 = plVar3;
        plVar22 = plVar22 + 2;
      } while (*plVar1 == *plVar2);
    }
  }
  if (local_880 == local_878) {
    FUN_00604f24(&local_888,plVar12 + -2);
    local_88 = local_88 + -2;
    plVar12 = local_90;
    if (local_88 != local_90) goto LAB_00aeee00;
  }
  else {
    plVar15 = plVar12 + -2;
    plVar22 = plVar12;
    plVar12 = plVar16;
    if (local_880 != (long *)0x0) {
      *local_880 = *plVar15;
      plVar22 = local_88;
      plVar12 = local_90;
    }
    local_88 = plVar22 + -2;
    local_880 = local_880 + 1;
    if (local_88 != plVar12) goto LAB_00aeee00;
  }
  plVar16 = plVar12;
  goto LAB_00aeed58;
LAB_00af00a4:
  FUN_00671124(&local_798,&local_f0);
  goto LAB_00aee570;
LAB_00aef0f4:
  if (local_180 != (long *)0x0) {
LAB_00aef0f8:
    operator_delete(local_180);
  }
  if (local_1e0 != ppuStack_1d8) {
    free(ppuStack_1d8);
  }
  if (local_90 != (long *)0x0) {
    operator_delete(local_90);
  }
  if (local_f0 != ppuStack_e8) {
    free(ppuStack_e8);
  }
  if (local_2e8 != (long *)0x0) {
    operator_delete(local_2e8);
  }
  if (local_348 != local_340) {
    free(local_340);
  }
  if (local_360 != (long *)0x0) {
    operator_delete(local_360);
  }
  if (local_3c0 != local_3b8) {
    free(local_3b8);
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
  if (local_5b8 != (long *)0x0) {
    operator_delete(local_5b8);
  }
  if (local_618 != local_610) {
    free(local_610);
  }
  if (local_630 != (long *)0x0) {
    operator_delete(local_630);
  }
  if (local_690 != local_688) {
    free(local_688);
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
  if (local_810 != (long *)0x0) {
    operator_delete(local_810);
  }
  if (local_870 != local_868) {
    free(local_868);
  }
  if (local_798 != (long *)0x0) {
    operator_delete(local_798);
  }
  if (local_7f8 != local_7f0) {
    free(local_7f0);
  }
  cVar10 = FUN_00aedd28(&local_888,*(undefined8 *)(param_1 + 0x118));
  if (cVar10 != '\0') {
    puVar27 = *(undefined8 **)(param_1 + 0x120);
    uVar13 = FUN_00efcf20(*param_2);
    FUN_00eb1e44(&local_258,uVar13);
    puVar11 = (undefined8 *)param_2[0x29];
    FUN_00ec4f80(*(undefined8 *)*puVar27);
    lVar14 = FUN_00ed9340();
    if (lVar14 == 0) {
      FUN_00ec4f80(*(undefined8 *)*puVar27);
      plVar12 = (long *)FUN_00edb344();
      cVar10 = (**(code **)(*plVar12 + 0x30))();
      if (cVar10 == '\0') goto LAB_00aef5ec;
    }
    local_e0 = *(ulong *)puVar11[7];
    ppuStack_e8 = (undefined **)CONCAT35(ppuStack_e8._5_3_,0x20000000f);
    local_d8 = local_258;
    pvStack_d0 = local_250;
    local_c0 = "UnsupportedIrreducibleCFG";
    local_b8 = 0x19;
    local_a0 = &local_90;
    local_94 = 4;
    local_c = 0xffffffff;
    local_c8 = "shrink-wrap";
    local_f0 = &PTR_LAB_013a82f0;
    local_a8 = '\0';
    local_98 = 0;
    local_10 = 0;
    local_8 = puVar11;
    FUN_00eb35e4(&local_f0,"Irreducible CFGs are not supported yet.",0x27);
    local_1e0 = &PTR_LAB_013ad3b0;
    ppuStack_1d8._0_5_ = SUB85(ppuStack_e8,0);
    local_1d0 = local_e0;
    local_1b8 = local_c8;
    local_198 = local_a8;
    local_1c8 = local_d8;
    pvStack_1c0 = pvStack_d0;
    local_1b0 = local_c0;
    uStack_1a8 = local_b8;
    if (local_a8 != '\0') {
      local_1a0 = local_b0;
    }
    local_190 = &local_180;
    local_188 = 0;
    local_184 = 4;
    if (local_98 != 0) {
      FUN_00ab5020(&local_190,&local_a0);
    }
    pplVar8 = local_a0;
    pplVar34 = local_a0 + (ulong)local_98 * 4;
    local_100 = local_10;
    local_fc = local_c;
    local_f8 = local_8;
    local_1e0 = &PTR_LAB_013a82f0;
    local_f0 = &PTR_LAB_013ad3b0;
    if (local_a0 == pplVar34) goto LAB_00aef4d4;
    pplVar31 = pplVar34 + -4;
    plVar12 = pplVar34[-3];
    paVar18 = (allocator *)(plVar12 + -3);
    if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00aef464;
    goto LAB_00aef430;
  }
  if (*(code **)(*(long *)param_2[2] + 0x70) == (code *)&LAB_005bb30c) goto LAB_00aee1b4;
  plVar12 = (long *)(**(code **)(*(long *)param_2[2] + 0x70))();
  if ((*(code **)(*plVar12 + 0x118) == (code *)&LAB_005bb28c) ||
     (cVar10 = (**(code **)(*plVar12 + 0x118))(plVar12,param_2), cVar10 == '\0')) {
    puVar11 = (undefined8 *)0x0;
  }
  else {
    puVar11 = operator_new(200);
    puVar11[0x18] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    puVar11[4] = 0;
    puVar11[5] = 0;
    puVar11[8] = 0;
    puVar11[9] = 0;
    puVar11[10] = 0;
    puVar11[0xb] = 0;
    puVar11[0xe] = 0;
    puVar11[0xf] = 0;
    puVar11[0x12] = 0;
    puVar11[0x13] = 0;
    puVar11[0x14] = 0;
    puVar11[0x15] = 0;
    puVar11[6] = puVar11 + 8;
    *(undefined4 *)(puVar11 + 7) = 0;
    *(undefined4 *)((long)puVar11 + 0x3c) = 2;
    puVar11[0xc] = 0;
    puVar11[0xd] = 0;
    puVar11[0x10] = 0;
    puVar11[0x11] = 0;
    puVar11[0x16] = 0;
    puVar11[0x17] = 0;
  }
  puVar27 = (undefined8 *)param_2[0x29];
joined_r0x00aef71c:
  if (puVar27 != param_2 + 0x28) {
    while (*(char *)((long)puVar27 + 0xb7) == '\0') {
      if (*(char *)((long)puVar27 + 0xb4) == '\0') {
        puVar35 = (undefined8 *)puVar27[4];
        while( true ) {
          if (puVar35 == puVar27 + 3) {
            puVar27 = (undefined8 *)puVar27[1];
            goto joined_r0x00aef71c;
          }
          if ((((uint)*(ushort *)puVar35[3] == *(uint *)(param_1 + 0x130)) ||
              ((uint)*(ushort *)puVar35[3] == *(uint *)(param_1 + 0x134))) ||
             (cVar10 = FUN_00aec260(param_1,puVar35,puVar11), cVar10 != '\0')) break;
          if (((uint)*puVar35 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar35 + 0x36) >> 3 & 1) != 0) {
              puVar35 = (undefined8 *)puVar35[1];
            }
          }
          puVar35 = (undefined8 *)puVar35[1];
        }
      }
      FUN_00aecfd8(param_1,puVar27,puVar11);
      if (((*(long *)(param_1 + 0x100) == *(long *)(param_1 + 0x140)) ||
          (*(long *)(param_1 + 0x100) == 0)) || (*(long *)(param_1 + 0x108) == 0))
      goto LAB_00aef8e8;
      puVar27 = (undefined8 *)puVar27[1];
      if (param_2 + 0x28 == puVar27) goto LAB_00aef7a8;
    }
    puVar35 = *(undefined8 **)(param_1 + 0x120);
    FUN_00eb1dc4(&local_258,puVar27[4] + 0x48);
    FUN_00ec4f80(*(undefined8 *)*puVar35);
    lVar14 = FUN_00ed9340();
    if (lVar14 == 0) {
      FUN_00ec4f80(*(undefined8 *)*puVar35);
      plVar12 = (long *)FUN_00edb344();
      cVar10 = (**(code **)(*plVar12 + 0x30))();
      if (cVar10 == '\0') goto LAB_00aef8e8;
    }
    local_e0 = *(ulong *)puVar27[7];
    ppuStack_e8 = (undefined **)CONCAT35(ppuStack_e8._5_3_,0x20000000f);
    local_d8 = local_258;
    pvStack_d0 = local_250;
    local_c0 = "UnsupportedEHFunclets";
    local_b8 = 0x15;
    local_a0 = &local_90;
    local_94 = 4;
    local_c = 0xffffffff;
    local_c8 = "shrink-wrap";
    local_f0 = &PTR_LAB_013a82f0;
    local_a8 = '\0';
    local_98 = 0;
    local_10 = 0;
    local_8 = puVar27;
    FUN_00eb35e4(&local_f0,"EH Funclets are not supported yet.",0x22);
    local_1e0 = &PTR_LAB_013ad3b0;
    ppuStack_1d8._0_5_ = SUB85(ppuStack_e8,0);
    local_1d0 = local_e0;
    local_1b8 = local_c8;
    local_198 = local_a8;
    local_1c8 = local_d8;
    pvStack_1c0 = pvStack_d0;
    local_1b0 = local_c0;
    uStack_1a8 = local_b8;
    if (local_a8 != '\0') {
      local_1a0 = local_b0;
    }
    local_190 = &local_180;
    local_188 = 0;
    local_184 = 4;
    if (local_98 != 0) {
      FUN_00ab5020(&local_190,&local_a0);
    }
    pplVar8 = local_a0;
    pplVar34 = local_a0 + (ulong)local_98 * 4;
    local_100 = local_10;
    local_fc = local_c;
    local_f8 = local_8;
    local_1e0 = &PTR_LAB_013a82f0;
    local_f0 = &PTR_LAB_013ad3b0;
    if (local_a0 != pplVar34) {
      do {
        pplVar31 = pplVar34 + -4;
        paVar18 = (allocator *)(pplVar34[-3] + -3);
        if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          plVar12 = pplVar34[-3] + -1;
          do {
            lVar14 = *plVar12;
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar7) {
              *(int *)plVar12 = (int)lVar14 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if ((int)lVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar18);
          }
        }
        paVar18 = (allocator *)(*pplVar31 + -3);
        if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          plVar12 = *pplVar31 + -1;
          do {
            lVar14 = *plVar12;
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar7) {
              *(int *)plVar12 = (int)lVar14 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if ((int)lVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar18);
          }
        }
        pplVar34 = pplVar31;
      } while (pplVar8 != pplVar31);
    }
    if (local_a0 != &local_90) {
      free(local_a0);
    }
    FUN_00a7d62c(puVar35,&local_1e0);
    pplVar8 = local_190;
    pplVar34 = local_190 + (ulong)local_188 * 4;
    local_1e0 = &PTR_LAB_013ad3b0;
    if (local_190 != pplVar34) {
      do {
        pplVar31 = pplVar34 + -4;
        paVar18 = (allocator *)(pplVar34[-3] + -3);
        if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          plVar12 = pplVar34[-3] + -1;
          do {
            lVar14 = *plVar12;
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar7) {
              *(int *)plVar12 = (int)lVar14 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if ((int)lVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar18);
          }
        }
        paVar18 = (allocator *)(*pplVar31 + -3);
        if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          plVar12 = *pplVar31 + -1;
          do {
            lVar14 = *plVar12;
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar7) {
              *(int *)plVar12 = (int)lVar14 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if ((int)lVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar18);
          }
        }
        pplVar34 = pplVar31;
      } while (pplVar8 != pplVar31);
    }
    if (local_190 != &local_180) {
      free(local_190);
    }
    goto LAB_00aef8e8;
  }
LAB_00aef7a8:
  lVar14 = *(long *)(param_1 + 0x100);
  if (((lVar14 != *(long *)(param_1 + 0x140)) && (lVar14 != 0)) && (*(long *)(param_1 + 0x108) != 0)
     ) {
    plVar12 = (long *)0x0;
    if (*(code **)(*(long *)param_2[2] + 0x30) != (code *)&LAB_005bb304) {
      plVar12 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
      lVar14 = *(long *)(param_1 + 0x100);
    }
LAB_00aef840:
    uVar33 = *(ulong *)(param_1 + 0x128);
    uVar30 = FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x110),lVar14);
    if ((uVar30 <= uVar33) &&
       (uVar33 = *(ulong *)(param_1 + 0x128),
       uVar30 = FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x108)),
       uVar30 <= uVar33)) {
      lVar14 = *plVar12;
      if (*(code **)(lVar14 + 0xe8) != (code *)&LAB_0060815c) {
        cVar10 = (**(code **)(lVar14 + 0xe8))(plVar12,*(undefined8 *)(param_1 + 0x100));
        if (cVar10 == '\0') goto LAB_00aef7f8;
        lVar14 = *plVar12;
      }
      if ((*(code **)(lVar14 + 0xf0) != (code *)&LAB_00608164) &&
         (cVar10 = (**(code **)(lVar14 + 0xf0))(plVar12,*(undefined8 *)(param_1 + 0x108)),
         cVar10 == '\0')) {
        lVar14 = *(long *)(param_1 + 0x108);
        ppuStack_1d8 = *(undefined ***)(lVar14 + 0x60);
        local_1e0 = *(undefined ***)(lVar14 + 0x58);
        lVar14 = FUN_00aec0d4(lVar14,local_1e0,ppuStack_1d8,*(undefined8 *)(param_1 + 0xf8));
        *(long *)(param_1 + 0x108) = lVar14;
        goto joined_r0x00aef81c;
      }
      lVar14 = *(long *)(param_1 + 0x100);
      if (((lVar14 == *(long *)(param_1 + 0x140)) || (lVar14 == 0)) ||
         (*(long *)(param_1 + 0x108) == 0)) goto LAB_00af0164;
      lVar29 = param_2[7];
      ppuVar32 = &PTR_s_shrink_wrap_013bb440;
      *(long *)(lVar29 + 0x2a0) = lVar14;
      *(undefined8 *)(lVar29 + 0x2a8) = *(undefined8 *)(param_1 + 0x108);
      do {
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(0x13bb458,0x10);
        if (bVar7) {
          cVar10 = ExclusiveMonitorsStatus();
          DAT_013bb458 = DAT_013bb458 + 1;
        }
      } while (cVar10 != '\0');
      goto LAB_00aef8d8;
    }
LAB_00aef7f8:
    lVar14 = *(long *)(param_1 + 0x100);
    ppuStack_e8 = *(undefined ***)(lVar14 + 0x48);
    local_f0 = *(undefined ***)(lVar14 + 0x40);
    lVar14 = FUN_00aebbb4(lVar14,local_f0,ppuStack_e8,*(undefined8 *)(param_1 + 0xf0));
    *(long *)(param_1 + 0x100) = lVar14;
joined_r0x00aef81c:
    if (lVar14 != 0) goto LAB_00aef820;
LAB_00af0164:
    ppuVar32 = &PTR_s_shrink_wrap_013bb400;
    do {
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(0x13bb418,0x10);
      if (bVar7) {
        cVar10 = ExclusiveMonitorsStatus();
        DAT_013bb418 = DAT_013bb418 + 1;
      }
    } while (cVar10 != '\0');
LAB_00aef8d8:
    if (*(char *)((long)ppuVar32 + 0x1c) == '\0') {
      FUN_01002ae4();
    }
  }
LAB_00aef8e8:
  if (puVar11 != (undefined8 *)0x0) {
    free((void *)puVar11[0x16]);
    free((void *)puVar11[0x13]);
    free((void *)puVar11[0x10]);
    free((void *)puVar11[0xd]);
    if ((undefined8 *)puVar11[6] != puVar11 + 8) {
      free((undefined8 *)puVar11[6]);
    }
    operator_delete(puVar11);
  }
  goto LAB_00aef5ec;
joined_r0x00aef448:
  while( true ) {
    if (pplVar8 == pplVar34) goto LAB_00aef4d4;
    pplVar31 = pplVar34 + -4;
    plVar12 = pplVar34[-3];
    paVar18 = (allocator *)(plVar12 + -3);
    if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00aef430:
    plVar12 = *pplVar31;
    paVar18 = (allocator *)(plVar12 + -3);
    pplVar34 = pplVar31;
    if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00aef4a0;
  }
LAB_00aef464:
  plVar12 = plVar12 + -1;
  do {
    lVar14 = *plVar12;
    cVar10 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
    if (bVar7) {
      *(int *)plVar12 = (int)lVar14 + -1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  if (0 < (int)lVar14) goto LAB_00aef430;
  std::string::_Rep::_M_destroy(paVar18);
  plVar12 = *pplVar31;
  paVar18 = (allocator *)(plVar12 + -3);
  pplVar34 = pplVar31;
  if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00aef4a0:
    plVar12 = plVar12 + -1;
    do {
      lVar14 = *plVar12;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar7) {
        *(int *)plVar12 = (int)lVar14 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    pplVar34 = pplVar31;
    if ((int)lVar14 < 1) {
      std::string::_Rep::_M_destroy(paVar18);
    }
  }
  goto joined_r0x00aef448;
LAB_00aef4d4:
  if (local_a0 != &local_90) {
    free(local_a0);
  }
  FUN_00a7d62c(puVar27,&local_1e0);
  pplVar8 = local_190;
  pplVar34 = local_190 + (ulong)local_188 * 4;
  local_1e0 = &PTR_LAB_013ad3b0;
  if (local_190 == pplVar34) {
LAB_00aef5dc:
    if (local_190 != &local_180) {
      free(local_190);
    }
LAB_00aef5ec:
    if (local_888 != (void *)0x0) {
      operator_delete(local_888);
    }
    return 0;
  }
  pplVar31 = pplVar34 + -4;
  plVar12 = pplVar34[-3];
  paVar18 = (allocator *)(plVar12 + -3);
  if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00aef56c;
  do {
    plVar12 = *pplVar31;
    paVar18 = (allocator *)(plVar12 + -3);
    pplVar34 = pplVar31;
    if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00aef5a8;
    while( true ) {
      if (pplVar8 == pplVar34) goto LAB_00aef5dc;
      pplVar31 = pplVar34 + -4;
      plVar12 = pplVar34[-3];
      paVar18 = (allocator *)(plVar12 + -3);
      if (paVar18 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00aef56c:
      plVar12 = plVar12 + -1;
      do {
        lVar14 = *plVar12;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar7) {
          *(int *)plVar12 = (int)lVar14 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (0 < (int)lVar14) break;
      std::string::_Rep::_M_destroy(paVar18);
      plVar12 = *pplVar31;
      paVar18 = (allocator *)(plVar12 + -3);
      pplVar34 = pplVar31;
      if (paVar18 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00aef5a8:
        plVar12 = plVar12 + -1;
        do {
          lVar14 = *plVar12;
          cVar10 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar7) {
            *(int *)plVar12 = (int)lVar14 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        pplVar34 = pplVar31;
        if ((int)lVar14 < 1) {
          std::string::_Rep::_M_destroy(paVar18);
        }
      }
    }
  } while( true );
LAB_00aef820:
  FUN_00aecfd8(param_1,lVar14,puVar11);
  lVar14 = *(long *)(param_1 + 0x100);
  if ((lVar14 == 0) || (*(long *)(param_1 + 0x108) == 0)) goto LAB_00af0164;
  goto LAB_00aef840;
LAB_00aeee00:
  puVar11 = (undefined8 *)local_88[-1];
  if (*(undefined8 **)(local_88[-2] + 0x60) != puVar11) {
    do {
      local_88[-1] = (long)(puVar11 + 1);
      puVar36 = (undefined *)*puVar11;
      if (local_f0 == ppuStack_e8) {
        uVar20 = local_e0._4_4_;
        ppuVar32 = local_f0 + local_e0._4_4_;
        if (local_f0 == ppuVar32) {
LAB_00aef6a0:
          if ((uint)local_e0 <= local_e0._4_4_) goto LAB_00aeee30;
          local_e0 = CONCAT44(local_e0._4_4_ + 1,(uint)local_e0);
          *ppuVar32 = puVar36;
          uVar21 = 1;
          ppuVar26 = local_f0 + uVar20;
          goto LAB_00aeee44;
        }
        ppuVar26 = (undefined **)0x0;
        puVar24 = *local_f0;
        ppuVar23 = local_f0;
        while (puVar36 != puVar24) {
          if (puVar24 == (undefined *)0xfffffffffffffffe) {
            ppuVar26 = ppuVar23;
          }
          ppuVar23 = ppuVar23 + 1;
          if (ppuVar32 == ppuVar23) {
            if (ppuVar26 == (undefined **)0x0) goto LAB_00aef6a0;
            *ppuVar26 = puVar36;
            uVar21 = 1;
            local_d8 = (void *)CONCAT44(local_d8._4_4_,(int)local_d8 + -1);
            if (local_f0 != ppuStack_e8) goto LAB_00aeee50;
            goto LAB_00aef0ac;
          }
          puVar24 = *ppuVar23;
        }
        uVar21 = 0;
      }
      else {
LAB_00aeee30:
        auVar37 = FUN_00ffdf30(&local_f0,puVar36);
        ppuVar26 = auVar37._0_8_;
        uVar21 = auVar37._8_4_ & 0xff;
LAB_00aeee44:
        if (local_f0 == ppuStack_e8) {
LAB_00aef0ac:
          ppuVar32 = local_f0 + (local_e0 >> 0x20);
          ppuVar23 = ppuVar26;
        }
        else {
LAB_00aeee50:
          ppuVar32 = ppuStack_e8 + (local_e0 & 0xffffffff);
          ppuVar23 = ppuVar26;
        }
      }
      for (; (ppuVar32 != ppuVar23 && (*ppuVar23 + 2 < (undefined *)0x2)); ppuVar23 = ppuVar23 + 1)
      {
      }
      if (uVar21 != 0) {
        local_430 = *(undefined **)(puVar36 + 0x58);
        local_438 = puVar36;
        if (local_88 != local_80) goto code_r0x00aef018;
        FUN_00671124(&local_90,&local_438);
      }
      puVar11 = (undefined8 *)local_88[-1];
      if (*(undefined8 **)(local_88[-2] + 0x60) == puVar11) break;
    } while( true );
  }
  goto LAB_00aeed04;
code_r0x00aef018:
  if (local_88 != (long *)0x0) {
    *local_88 = (long)puVar36;
    local_88[1] = (long)local_430;
  }
  local_88 = local_88 + 2;
  goto LAB_00aeee00;
}

