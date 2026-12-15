// 功能：功能未能确认；可见将 1 写入 plVar20 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a3dea4
// address: 0xa3dea4
// body: available
// range: 0xa3dea4-0xa3f3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a3dea4(long param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  long *plVar20;
  int iVar21;
  code *pcVar22;
  ulong *puVar23;
  long *plVar24;
  undefined8 *puVar25;
  size_t __size;
  undefined8 *puVar26;
  long *plVar27;
  undefined8 *puVar28;
  ulong *puVar29;
  uint uVar30;
  long *plVar31;
  uint uVar32;
  long *plVar33;
  undefined8 *puVar34;
  long *plVar35;
  undefined8 *puVar36;
  undefined1 auVar37 [12];
  long *local_3f0;
  long local_370;
  long local_368;
  undefined1 auStack_350 [8];
  long *local_348;
  long *local_340;
  long *local_338;
  long *local_330;
  long *local_328;
  long *local_320;
  long *local_318;
  undefined8 *local_310;
  uint local_308;
  undefined4 local_304;
  undefined8 local_300 [4];
  long *local_2e0;
  long *local_2d8;
  long *local_2d0;
  long *local_2c0;
  long *local_2b8;
  undefined1 *local_2b0;
  undefined1 *local_2a8;
  uint local_2a0;
  uint local_29c;
  undefined4 local_298;
  undefined1 auStack_290 [32];
  long *local_270;
  long *local_268;
  int local_25c;
  int local_258;
  undefined1 *local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 auStack_220 [128];
  long *local_1a0;
  uint local_198;
  uint local_194;
  long local_190 [24];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  local_230 = auStack_220;
  local_228 = 0;
  plVar27 = (long *)(*(long *)(param_1 + 0x1a8) + 0x140);
  local_224 = 4;
  plVar24 = *(long **)(*(long *)(param_1 + 0x1a8) + 0x148);
  if (plVar24 != plVar27) {
    plVar35 = (long *)(param_1 + 0x290);
    do {
      lVar19 = *plVar35;
      lVar13 = (lVar19 + 7U & 0xfffffffffffffff8) - lVar19;
      *(long *)(param_1 + 0x2e0) = *(long *)(param_1 + 0x2e0) + 0x40;
      if ((ulong)(*(long *)(param_1 + 0x298) - lVar19) < lVar13 + 0x40U) {
        uVar8 = *(uint *)(param_1 + 0x2a8);
        __size = 0x40000000000;
        if (uVar8 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
        }
        plVar14 = malloc(__size);
        if (plVar14 == (long *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar8 = *(uint *)(param_1 + 0x2a8);
        }
        local_1a0 = plVar14;
        if (*(uint *)(param_1 + 0x2ac) <= uVar8) {
          FUN_00ffe354(param_1 + 0x2a0,param_1 + 0x2b0,0,8);
          uVar8 = *(uint *)(param_1 + 0x2a8);
        }
        plVar20 = (long *)((long)plVar14 + 7U & 0xfffffffffffffff8);
        *(long **)(*(long *)(param_1 + 0x2a0) + (ulong)uVar8 * 8) = local_1a0;
        *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + 1;
        *(size_t *)(param_1 + 0x298) = (long)plVar14 + __size;
        *plVar35 = (long)(plVar20 + 8);
      }
      else {
        plVar20 = (long *)(lVar19 + lVar13);
        *plVar35 = (long)(plVar20 + 8);
      }
      if (plVar20 != (long *)0x0) {
        *(undefined4 *)((long)plVar20 + 0xc) = 4;
        *plVar20 = (long)(plVar20 + 2);
        *(undefined4 *)(plVar20 + 1) = 1;
        plVar20[2] = (long)plVar24;
        plVar20[6] = param_1 + 0x2f8;
        *(undefined4 *)(plVar20 + 7) = 0;
        local_1a0 = plVar24;
        lVar13 = FUN_00a37270(param_1 + 0x2f8,&local_1a0);
        *(long **)(lVar13 + 8) = plVar20;
      }
      while( true ) {
        local_2b0 = (undefined1 *)0x0;
        local_270 = (long *)0x0;
        local_228 = 0;
        pcVar22 = *(code **)(**(long **)(param_1 + 0x1d0) + 0xe8);
        if ((pcVar22 != (code *)&LAB_00661620) &&
           (cVar5 = (*pcVar22)(*(long **)(param_1 + 0x1d0),plVar24,&local_2b0,&local_270,&local_230,
                               0), cVar5 == '\0')) {
          plVar24 = (long *)plVar24[1];
          goto joined_r0x00a3e614;
        }
        cVar5 = FUN_00a28aa4(plVar24);
        if (cVar5 == '\0') break;
        uVar8 = *(uint *)(plVar20 + 1);
        plVar24 = (long *)plVar24[1];
        local_348 = plVar24;
        if (*(uint *)((long)plVar20 + 0xc) <= uVar8) {
          FUN_00ffe354(plVar20,plVar20 + 2,0,8);
          uVar8 = *(uint *)(plVar20 + 1);
        }
        *(long **)(*plVar20 + (ulong)uVar8 * 8) = local_348;
        *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
        local_1a0 = plVar24;
        lVar13 = FUN_00a37270(plVar20[6],&local_1a0);
        *(long **)(lVar13 + 8) = plVar20;
      }
      plVar24 = (long *)plVar24[1];
joined_r0x00a3e614:
    } while (plVar27 != plVar24);
  }
  puVar36 = (undefined8 *)(param_1 + 0x2f8);
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  puVar26 = *(undefined8 **)(*(long *)(param_1 + 0x1c0) + 0x90);
  for (puVar25 = *(undefined8 **)(*(long *)(param_1 + 0x1c0) + 0x88); puVar26 != puVar25;
      puVar25 = puVar25 + 1) {
    FUN_00a3b554(param_1,*puVar25);
  }
  local_2b0 = auStack_290;
  plVar27 = (long *)(*(long *)(param_1 + 0x1a8) + 0x140);
  local_2a0 = 4;
  local_29c = 0;
  local_298 = 0;
  plVar24 = *(long **)(*(long *)(param_1 + 0x1a8) + 0x148);
  local_2a8 = local_2b0;
  if (plVar24 != plVar27) {
LAB_00a3e148:
    do {
      local_340 = plVar24;
      cVar5 = FUN_00a33fa8(puVar36,&local_340,&local_1a0);
      if (cVar5 == '\0') {
        uVar8 = *(uint *)(param_1 + 0x308);
        iVar10 = *(int *)(param_1 + 0x300) + 1;
        if ((uint)(iVar10 * 4) < uVar8 * 3) {
          if (uVar8 >> 3 < (uVar8 - *(int *)(param_1 + 0x304)) - iVar10) {
            plVar14 = local_1a0;
          }
          else {
            FUN_00a361c4(puVar36,(ulong)uVar8);
            FUN_00a33fa8(puVar36,&local_340,&local_1a0);
            iVar10 = *(int *)(param_1 + 0x300) + 1;
            plVar14 = local_1a0;
          }
        }
        else {
          uVar12 = uVar8 * 2 - 1;
          puVar29 = (ulong *)*puVar36;
          uVar12 = uVar12 | uVar12 >> 1;
          uVar12 = uVar12 | uVar12 >> 2;
          uVar12 = uVar12 | uVar12 >> 4;
          uVar12 = uVar12 | uVar12 >> 8;
          uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
          if (uVar12 < 0x40) {
            uVar12 = 0x40;
          }
          *(uint *)(param_1 + 0x308) = uVar12;
          puVar25 = operator_new((ulong)uVar12 << 4);
          *(undefined8 **)(param_1 + 0x2f8) = puVar25;
          if (puVar29 == (ulong *)0x0) {
            uVar8 = *(uint *)(param_1 + 0x308);
            *(undefined4 *)(param_1 + 0x300) = 0;
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar26 = puVar25 + (ulong)uVar8 * 2;
            if (puVar26 != puVar25) {
              do {
                if (puVar25 != (undefined8 *)0x0) {
                  *puVar25 = 0xfffffffffffffff8;
                }
                puVar25 = puVar25 + 2;
              } while (puVar26 != puVar25);
              goto LAB_00a3f190;
            }
            iVar10 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x300) = 0;
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar26 = puVar25 + (ulong)*(uint *)(param_1 + 0x308) * 2;
            while( true ) {
              puVar3 = puVar29;
              uVar4 = uRam0000000000000000;
              if (puVar25 == puVar26) break;
              if (puVar25 != (undefined8 *)0x0) {
                *puVar25 = 0xfffffffffffffff8;
              }
              puVar25 = puVar25 + 2;
            }
            for (; puVar3 != puVar29 + (ulong)uVar8 * 2; puVar3 = puVar3 + 2) {
              uRam0000000000000000 = *puVar3;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar13 = *(long *)(param_1 + 0x2f8);
                if (*(int *)(param_1 + 0x308) == 0) {
                    /* WARNING: Does not return */
                  pcVar22 = (code *)SoftwareBreakpoint(1000,0xa3f158);
                  (*pcVar22)();
                }
                uVar12 = *(int *)(param_1 + 0x308) - 1;
                uVar17 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar12);
                puVar18 = (ulong *)(lVar13 + uVar17 * 0x10);
                uVar15 = *(ulong *)(lVar13 + uVar17 * 0x10);
                puVar16 = puVar18;
                if (uRam0000000000000000 != uVar15) {
                  if (uVar15 != 0xfffffffffffffff8) {
                    iVar10 = 1;
                    puVar23 = (ulong *)0x0;
                    do {
                      if ((puVar23 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                        puVar23 = puVar18;
                      }
                      uVar30 = (int)uVar17 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar17 = (ulong)(uVar30 & uVar12);
                      puVar18 = (ulong *)(lVar13 + uVar17 * 0x10);
                      uVar15 = *(ulong *)(lVar13 + uVar17 * 0x10);
                      puVar16 = puVar18;
                      if (uRam0000000000000000 == uVar15) goto LAB_00a3f108;
                    } while (uVar15 != 0xfffffffffffffff8);
                    puVar16 = puVar23;
                    if (puVar23 != (ulong *)0x0) goto LAB_00a3f108;
                  }
                  puVar16 = puVar18;
                }
LAB_00a3f108:
                *puVar16 = uRam0000000000000000;
                uRam0000000000000000 = uVar4;
                puVar16[1] = puVar3[1];
                *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + 1;
                uVar4 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar4;
              uVar4 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar4;
            operator_delete(puVar29);
LAB_00a3f190:
            puVar26 = *(undefined8 **)(param_1 + 0x2f8);
            uVar8 = *(uint *)(param_1 + 0x308);
            iVar10 = *(int *)(param_1 + 0x300) + 1;
          }
          if (uVar8 == 0) {
            *(int *)(param_1 + 0x300) = iVar10;
                    /* WARNING: Does not return */
            pcVar22 = (code *)SoftwareBreakpoint(1000,0xa3f1e4);
            (*pcVar22)();
          }
          uVar17 = (ulong)(uVar8 - 1 &
                          ((uint)((ulong)local_340 >> 4) & 0xfffffff ^ (uint)local_340 >> 9));
          plVar35 = puVar26 + uVar17 * 2;
          plVar20 = (long *)puVar26[uVar17 * 2];
          if (local_340 == plVar20) {
LAB_00a3f1cc:
            plVar14 = plVar35;
          }
          else {
            if (plVar20 != (long *)&DAT_fffffffffffffff8) {
              iVar21 = 1;
              plVar14 = (long *)0x0;
              do {
                if ((plVar14 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
                  plVar14 = plVar35;
                }
                uVar12 = (int)uVar17 + iVar21;
                iVar21 = iVar21 + 1;
                uVar17 = (ulong)(uVar12 & uVar8 - 1);
                plVar35 = puVar26 + uVar17 * 2;
                plVar20 = (long *)puVar26[uVar17 * 2];
                if (local_340 == plVar20) goto LAB_00a3f1cc;
              } while (plVar20 != (long *)&DAT_fffffffffffffff8);
              if (plVar14 != (long *)0x0) goto LAB_00a3e650;
            }
            plVar14 = plVar35;
          }
        }
LAB_00a3e650:
        *(int *)(param_1 + 0x300) = iVar10;
        if (*plVar14 != -8) {
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + -1;
        }
        plVar35 = (long *)0x0;
        *plVar14 = (long)local_340;
        plVar14[1] = 0;
        auVar37 = FUN_005deaf0(&local_2b0,0);
        if (local_2b0 == local_2a8) goto LAB_00a3e698;
LAB_00a3e18c:
        plVar20 = (long *)(local_2a8 + (ulong)local_2a0 * 8);
      }
      else {
        plVar35 = (long *)local_1a0[1];
        auVar37 = FUN_005deaf0(&local_2b0,plVar35);
        if (local_2b0 != local_2a8) goto LAB_00a3e18c;
LAB_00a3e698:
        plVar20 = (long *)(local_2b0 + (ulong)local_29c * 8);
      }
      plVar14 = auVar37._0_8_;
      if (plVar14 != plVar20) {
        lVar13 = *plVar14;
        while ((lVar13 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar20))) {
          lVar13 = *plVar14;
        }
      }
      if ((auVar37._8_4_ & 0xff) != 0) {
        plVar20 = (long *)*plVar35;
        plVar14 = plVar20 + *(uint *)(plVar35 + 1);
        for (; plVar20 != plVar14; plVar20 = plVar20 + 1) {
          puVar26 = *(undefined8 **)(*plVar20 + 0x48);
          for (puVar25 = *(undefined8 **)(*plVar20 + 0x40); puVar25 != puVar26;
              puVar25 = puVar25 + 1) {
            local_1a0 = (long *)*puVar25;
            lVar13 = FUN_00a37270(puVar36,&local_1a0);
            if (plVar35 != *(long **)(lVar13 + 8)) {
              *(int *)(plVar35 + 7) = (int)plVar35[7] + 1;
            }
          }
        }
        if ((int)plVar35[7] == 0) {
          local_1a0 = *(long **)*plVar35;
          if (*(char *)((long)local_1a0 + 0xb4) != '\0') {
            FUN_00830868(param_1 + 0x100,&local_1a0);
            plVar24 = (long *)plVar24[1];
            if (plVar27 == plVar24) break;
            goto LAB_00a3e148;
          }
          FUN_00830868(param_1 + 0x70,&local_1a0);
        }
      }
      plVar24 = (long *)plVar24[1];
    } while (plVar27 != plVar24);
    plVar24 = *(long **)(*(long *)(param_1 + 0x1a8) + 0x148);
  }
  local_1a0 = plVar24;
  lVar13 = FUN_00a37270(puVar36,&local_1a0);
  plVar20 = *(long **)(lVar13 + 8);
  plVar35 = *(long **)(*(long *)(param_1 + 0x1a8) + 0x148);
  plVar27 = (long *)*plVar20;
  plVar24 = plVar27 + *(uint *)(plVar20 + 1);
  local_338 = plVar35;
  if (plVar27 != plVar24) {
    do {
      puVar26 = *(undefined8 **)(*plVar27 + 0x60);
      for (puVar25 = *(undefined8 **)(*plVar27 + 0x58); puVar25 != puVar26; puVar25 = puVar25 + 1) {
        plVar33 = (long *)*puVar25;
        local_1a0 = plVar33;
        lVar13 = FUN_00a37270(puVar36,&local_1a0);
        plVar14 = *(long **)(lVar13 + 8);
        if ((((plVar35 != plVar33) && (plVar20 != plVar14)) && ((int)plVar14[7] != 0)) &&
           (iVar10 = (int)plVar14[7] + -1, *(int *)(plVar14 + 7) = iVar10, iVar10 == 0)) {
          local_1a0 = *(long **)*plVar14;
          if (*(char *)((long)local_1a0 + 0xb4) == '\0') {
            uVar8 = *(uint *)(param_1 + 0x78);
            if (*(uint *)(param_1 + 0x7c) <= uVar8) {
              FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
              uVar8 = *(uint *)(param_1 + 0x78);
            }
            *(long **)(*(long *)(param_1 + 0x70) + (ulong)uVar8 * 8) = local_1a0;
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
          }
          else {
            uVar8 = *(uint *)(param_1 + 0x108);
            if (*(uint *)(param_1 + 0x10c) <= uVar8) {
              FUN_00ffe354(param_1 + 0x100,param_1 + 0x110,0,8);
              uVar8 = *(uint *)(param_1 + 0x108);
            }
            *(long **)(*(long *)(param_1 + 0x100) + (ulong)uVar8 * 8) = local_1a0;
            *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
          }
        }
      }
      plVar27 = plVar27 + 1;
    } while (plVar24 != plVar27);
    plVar27 = (long *)(*plVar20 + (ulong)*(uint *)(plVar20 + 1) * 8);
  }
  local_368 = param_1 + 0x100;
  local_370 = param_1 + 0x70;
  local_330 = (long *)plVar27[-1];
LAB_00a3e3c8:
  plVar27 = local_330;
  FUN_00fe35c0(auStack_350,DAT_013eab08,100);
  local_308 = 0;
  local_310 = local_300;
  local_304 = 4;
  uVar8 = FUN_00a37c78(param_1,plVar27,plVar20,&local_310);
  local_328 = plVar27;
  cVar5 = FUN_00a33ef8(param_1 + 400,&local_328,&local_1a0);
  plVar24 = local_1a0;
  if ((cVar5 == '\0') ||
     (local_1a0 == (long *)(*(long *)(param_1 + 400) + (ulong)*(uint *)(param_1 + 0x1a0) * 0x18))) {
LAB_00a3e430:
    cVar5 = FUN_00a38bd4(param_1,plVar27,&local_310,plVar20,0);
    if (cVar5 == '\0') {
      puVar25 = local_310 + local_308;
      local_198 = 0;
      local_194 = 4;
      bVar7 = 0;
      local_1a0 = local_190;
      if (local_310 == puVar25) {
        local_3f0 = (long *)0x0;
      }
      else {
        local_3f0 = (long *)0x0;
        uVar12 = 0;
        puVar26 = local_310;
        do {
          while( true ) {
            plVar24 = (long *)*puVar26;
            uVar9 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),plVar27,plVar24);
            uVar30 = 0x80000000;
            if (uVar9 < uVar8) {
              FUN_00fe35c0(&local_270,uVar9,uVar8);
              uVar30 = (uint)local_270;
            }
            local_270 = plVar24;
            lVar13 = FUN_00a37270(puVar36,&local_270);
            cVar5 = FUN_00a390d0(param_1,plVar27,plVar24,*(undefined8 *)(lVar13 + 8),uVar9,plVar20,0
                                );
            if (cVar5 != '\0') break;
            if (uVar30 <= uVar12) {
              if (local_3f0 != (long *)0x0) goto LAB_00a3e4b4;
            }
            local_3f0 = plVar24;
            uVar12 = uVar30;
LAB_00a3e4b4:
            puVar26 = puVar26 + 1;
            if (puVar25 == puVar26) goto LAB_00a3e59c;
          }
          if (DAT_013ea300 == '\0') goto LAB_00a3e4b4;
          if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) != 0)
          goto LAB_00a3e4b4;
          cVar5 = FUN_00a33df4(param_1,plVar24);
          uVar9 = local_198;
          if (cVar5 == '\0') goto LAB_00a3e4b4;
          if (local_198 < local_194) {
            lVar13 = (ulong)local_198 << 4;
          }
          else {
            uVar17 = (ulong)local_194 + 2;
            uVar15 = uVar17 | uVar17 >> 1;
            uVar15 = uVar15 | uVar15 >> 2;
            uVar15 = uVar15 | uVar15 >> 4;
            uVar15 = uVar15 | uVar15 >> 8;
            local_270 = (long *)((uVar15 | uVar15 >> 0x10 | uVar17 >> 0x20) + 1);
            if (local_270 < (long *)0x100000000) {
              uVar32 = (uint)local_270;
              plVar14 = malloc((long)local_270 * 0x10);
            }
            else {
              uVar32 = 0xffffffff;
              local_270 = (long *)0xffffffff;
              plVar14 = malloc(0xffffffff0);
            }
            if (plVar14 == (long *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar9 = local_198;
            }
            lVar13 = (ulong)uVar9 * 0x10;
            plVar31 = plVar14;
            for (plVar33 = local_1a0; plVar33 != local_1a0 + (ulong)uVar9 * 2; plVar33 = plVar33 + 2
                ) {
              if (plVar31 != (long *)0x0) {
                *plVar31 = *plVar33;
                *(int *)(plVar31 + 1) = (int)plVar33[1];
              }
              plVar31 = plVar31 + 2;
            }
            if (local_1a0 != local_190) {
              free(local_1a0);
              lVar13 = (ulong)local_198 << 4;
              uVar9 = local_198;
            }
            local_1a0 = plVar14;
            local_194 = uVar32;
          }
          if ((undefined1 *)((long)local_1a0 + lVar13) != (undefined1 *)0x0) {
            *(long **)((long)local_1a0 + lVar13) = plVar24;
            *(uint *)((undefined1 *)((long)local_1a0 + lVar13) + 8) = uVar30;
            uVar9 = local_198;
          }
          puVar26 = puVar26 + 1;
          local_198 = uVar9 + 1;
        } while (puVar25 != puVar26);
LAB_00a3e59c:
        if (local_198 != 0) {
          FUN_00a3b19c(local_1a0,local_1a0 + (ulong)local_198 * 2,0);
          plVar24 = local_1a0 + (ulong)local_198 * 2;
          if (local_1a0 != plVar24) {
            plVar33 = (long *)*local_1a0;
            plVar14 = local_1a0;
            if (uVar12 <= *(uint *)(local_1a0 + 1)) {
              do {
                plVar31 = plVar14 + 2;
                cVar5 = FUN_00a33df4(param_1,plVar33);
                if (((cVar5 != '\0') &&
                    (cVar5 = FUN_00a385d8(param_1,plVar27,plVar33,plVar20), cVar5 != '\0')) &&
                   (bVar6 = FUN_00a39354(param_1,plVar27,plVar33,uVar12,plVar20), bVar6 != 0)) {
                  local_3f0 = plVar33;
                  bVar7 = bVar6;
                  goto LAB_00a3e5b0;
                }
                if (plVar24 == plVar31) break;
                puVar1 = (uint *)(plVar14 + 3);
                plVar33 = (long *)*plVar31;
                plVar14 = plVar31;
              } while (uVar12 <= *puVar1);
            }
          }
        }
      }
LAB_00a3e5b0:
      if (local_1a0 != local_190) {
        free(local_1a0);
      }
    }
    else {
      FUN_00a389a4(&local_270,plVar27[0xb],plVar27[0xc]);
      if ((local_25c - local_258 == 2) && (local_308 == 2)) {
        local_194 = 8;
        plVar24 = local_190;
        local_c4 = 8;
        local_d0 = auStack_c0;
        puVar25 = local_310 + 2;
        local_198 = 0;
        local_c8 = 0;
        puVar26 = local_310;
        local_1a0 = plVar24;
        do {
          plVar14 = (long *)*puVar26;
          puVar34 = (undefined8 *)plVar14[9];
          for (puVar28 = (undefined8 *)plVar14[8]; puVar28 != puVar34; puVar28 = puVar28 + 1) {
            plVar33 = (long *)*puVar28;
            if (plVar33 == plVar27) {
LAB_00a3eb10:
              local_2e0 = (long *)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),plVar33);
              uVar11 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),plVar33,plVar14);
              local_2e0 = (long *)FUN_00fe340c(&local_2e0,uVar11);
              uVar8 = *(uint *)(plVar24 + -1);
              local_2d8 = plVar33;
              local_2d0 = plVar14;
              if (*(uint *)((long)plVar24 + -4) <= uVar8) {
                FUN_00ffe354(plVar24 + -2,plVar24,0,0x18);
                uVar8 = *(uint *)(plVar24 + -1);
              }
              puVar2 = (undefined8 *)(plVar24[-2] + (ulong)uVar8 * 0x18);
              *puVar2 = local_2e0;
              puVar2[1] = local_2d8;
              puVar2[2] = local_2d0;
              *(int *)(plVar24 + -1) = (int)plVar24[-1] + 1;
            }
            else {
              local_2e0 = plVar33;
              lVar13 = FUN_00a37270(puVar36,&local_2e0);
              if (plVar20 != *(long **)(lVar13 + 8)) {
                local_318 = plVar33;
                lVar13 = FUN_00a37270(puVar36,&local_318);
                lVar19 = *(long *)(lVar13 + 8);
                local_320 = plVar14;
                lVar13 = FUN_00a37270(puVar36,&local_320);
                if (lVar19 != *(long *)(lVar13 + 8)) goto LAB_00a3eb10;
              }
            }
          }
          plVar24 = plVar24 + 0x1a;
          puVar26 = puVar26 + 1;
        } while (puVar25 != puVar26);
        FUN_00a36b48(&local_2e0,plVar27,&local_1a0);
        local_3f0 = local_2b8;
        plVar14 = local_2c0;
        plVar24 = local_2d0;
        if (plVar27 == local_2d8) {
          if (((local_2c0 == local_2d0) && (DAT_013ea300 != '\0')) &&
             (((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) == 0 &&
              ((((cVar5 = FUN_00a33df4(param_1,local_2b8), cVar5 != '\0' &&
                 (uVar11 = FUN_00b1b3b0(local_3f0), (int)(local_3f0[0xc] - local_3f0[0xb] >> 3) != 1
                 )) && (cVar5 = FUN_00b1bb28(param_1 + 0x1f0,uVar11,local_3f0), cVar5 != '\0')) &&
               (cVar5 = FUN_00a385d8(param_1,plVar27,local_3f0,plVar20), cVar5 != '\0')))))) {
            uVar11 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),plVar27,plVar14);
            bVar7 = FUN_00a39354(param_1,plVar27,local_3f0,uVar11,plVar20);
            if (bVar7 != 0) goto LAB_00a3ebe0;
          }
          local_2e0 = plVar14;
          bVar7 = 0;
          lVar13 = FUN_00a36e64(param_1 + 400,&local_2e0);
          *(long **)(lVar13 + 8) = local_3f0;
          *(undefined1 *)(lVar13 + 0x10) = 0;
          local_3f0 = plVar24;
        }
        else {
          bVar7 = 0;
          local_3f0 = (long *)0x0;
        }
LAB_00a3ebe0:
        if (local_d0 != auStack_c0) {
          free(local_d0);
        }
        if (local_1a0 != local_190) {
          free(local_1a0);
        }
      }
      else {
        bVar7 = 0;
        local_3f0 = (long *)0x0;
      }
      if (local_270 != local_268) {
        free(local_268);
      }
    }
  }
  else {
    *local_1a0 = -0x10;
    plVar14 = (long *)local_1a0[1];
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    local_1a0 = plVar14;
    lVar13 = FUN_00a37270(puVar36,&local_1a0);
    plVar33 = *(long **)(lVar13 + 8);
    cVar5 = FUN_00a28a74(plVar27,plVar14);
    if ((plVar20 == plVar33) || ((cVar5 == '\0' || (plVar14 != *(long **)*plVar33))))
    goto LAB_00a3e430;
    local_3f0 = (long *)plVar24[1];
    bVar7 = *(byte *)(plVar24 + 2);
  }
  if (local_310 != local_300) {
    free(local_310);
  }
  if ((DAT_013ea300 != '\0') &&
     ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) == 0)) {
    bVar6 = 0;
    if (local_3f0 != (long *)0x0) {
      bVar6 = FUN_00a33df4(param_1,local_3f0);
    }
    bVar7 = bVar6 | bVar7;
  }
  if (((local_3f0 == (long *)0x0) &&
      (local_3f0 = (long *)FUN_00a375d8(param_1,plVar20,local_370), local_3f0 == (long *)0x0)) &&
     (local_3f0 = (long *)FUN_00a375d8(param_1,plVar20,local_368), local_3f0 == (long *)0x0)) {
    lVar13 = *(long *)(param_1 + 0x1a8);
    plVar27 = local_338;
    if (local_338 == (long *)(lVar13 + 0x140)) goto LAB_00a3ecac;
    while( true ) {
      local_1a0 = plVar27;
      lVar19 = FUN_00a37270(puVar36,&local_1a0);
      if (plVar20 != *(long **)(lVar19 + 8)) break;
      plVar24 = plVar27 + 1;
      plVar27 = (long *)*plVar24;
      if ((long *)(lVar13 + 0x140) == (long *)*plVar24) {
        lVar13 = *(long *)(param_1 + 0x1a8);
        goto LAB_00a3ecac;
      }
    }
    local_338 = plVar27;
    local_1a0 = plVar27;
    lVar13 = FUN_00a37270(puVar36,&local_1a0);
    local_3f0 = *(long **)**(undefined8 **)(lVar13 + 8);
    if (local_3f0 == (long *)0x0) goto code_r0x00a3ee94;
  }
  if ((((DAT_013ea300 == '\0') ||
       ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) != 0)) || (bVar7 == 0))
     || (cVar5 = FUN_00a39a58(param_1,local_3f0,&local_330,plVar35,plVar20,0,&local_338),
        cVar5 == '\0')) {
    local_1a0 = local_3f0;
    lVar13 = FUN_00a37270(puVar36,&local_1a0);
    plVar27 = *(long **)(lVar13 + 8);
    uVar8 = *(uint *)(plVar27 + 1);
    puVar26 = (undefined8 *)*plVar27;
    *(undefined4 *)(plVar27 + 7) = 0;
    puVar25 = puVar26;
    if (puVar26 != puVar26 + uVar8) {
      do {
        puVar28 = puVar25 + 1;
        FUN_00a37a88(param_1,plVar27,*puVar25,plVar35,0);
        puVar25 = puVar28;
      } while (puVar26 + uVar8 != puVar28);
      puVar25 = (undefined8 *)*plVar27;
      puVar26 = puVar25 + *(uint *)(plVar27 + 1);
      for (; puVar26 != puVar25; puVar25 = puVar25 + 1) {
        plVar27 = (long *)*puVar25;
        uVar8 = *(uint *)(plVar20 + 1);
        local_270 = plVar27;
        if (*(uint *)((long)plVar20 + 0xc) <= uVar8) {
          FUN_00ffe354(plVar20,plVar20 + 2,0,8);
          uVar8 = *(uint *)(plVar20 + 1);
        }
        *(long **)(*plVar20 + (ulong)uVar8 * 8) = local_270;
        *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
        local_1a0 = plVar27;
        lVar13 = FUN_00a37270(plVar20[6],&local_1a0);
        *(long **)(lVar13 + 8) = plVar20;
      }
    }
    local_330 = *(long **)(*plVar20 + (ulong)*(uint *)(plVar20 + 1) * 8 + -8);
  }
  goto LAB_00a3e3c8;
code_r0x00a3ee94:
  lVar13 = *(long *)(param_1 + 0x1a8);
LAB_00a3ecac:
  puVar25 = (undefined8 *)*plVar20;
  puVar26 = puVar25 + *(uint *)(plVar20 + 1);
  plVar27 = *(long **)(lVar13 + 0x148);
  if (puVar25 != puVar26) {
    do {
      while( true ) {
        plVar24 = (long *)*puVar25;
        if (plVar24 == plVar27) {
          plVar27 = (long *)plVar27[1];
        }
        else {
          plVar35 = (long *)plVar24[1];
          if ((plVar27 != plVar35) && (plVar24 != plVar35)) {
            lVar19 = *plVar35;
            *(long **)(*plVar24 + 8) = plVar35;
            *plVar35 = *plVar24;
            lVar13 = *plVar27;
            *(long **)(lVar19 + 8) = plVar27;
            *plVar24 = lVar13;
            *(long **)(lVar13 + 8) = plVar24;
            *plVar27 = lVar19;
          }
        }
        if (plVar24 != *(long **)*plVar20) break;
LAB_00a3ed48:
        puVar25 = puVar25 + 1;
        if (puVar26 == puVar25) goto LAB_00a3ef50;
      }
      lVar13 = *plVar24;
      local_270 = (long *)0x0;
      local_1a0 = (long *)0x0;
      local_228 = 0;
      pcVar22 = *(code **)(**(long **)(param_1 + 0x1d0) + 0xe8);
      if ((pcVar22 == (code *)&LAB_00661620) ||
         (cVar5 = (*pcVar22)(*(long **)(param_1 + 0x1d0),lVar13,&local_270,&local_1a0,&local_230,0),
         cVar5 != '\0')) goto LAB_00a3ed48;
      puVar25 = puVar25 + 1;
      FUN_00a28650(lVar13);
    } while (puVar26 != puVar25);
LAB_00a3ef50:
    lVar13 = *(long *)(param_1 + 0x1a8);
  }
  local_270 = (long *)0x0;
  local_1a0 = (long *)0x0;
  local_228 = 0;
  pcVar22 = *(code **)(**(long **)(param_1 + 0x1d0) + 0xe8);
  if ((pcVar22 == (code *)&LAB_00661620) ||
     (cVar5 = (*pcVar22)(*(long **)(param_1 + 0x1d0),*(undefined8 *)(lVar13 + 0x140),&local_270,
                         &local_1a0,&local_230,0), cVar5 != '\0')) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    if (local_2b0 == local_2a8) goto LAB_00a3efa4;
  }
  else {
    FUN_00a28650(*(undefined8 *)(*(long *)(param_1 + 0x1a8) + 0x140));
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    if (local_2b0 == local_2a8) goto LAB_00a3efa4;
  }
  free(local_2a8);
LAB_00a3efa4:
  if (local_230 != auStack_220) {
    free(local_230);
  }
  return;
}

