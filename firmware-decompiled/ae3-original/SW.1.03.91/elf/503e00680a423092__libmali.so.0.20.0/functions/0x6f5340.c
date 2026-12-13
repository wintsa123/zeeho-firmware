// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006f5340
// address: 0x6f5340
// body: available
// range: 0x6f5340-0x6f6057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006f5340(long *param_1,long *param_2,undefined8 *param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  long *plVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  uint *puVar15;
  long lVar16;
  long *plVar17;
  char *pcVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  uint *puVar23;
  undefined1 uVar24;
  uint uVar25;
  int *piVar26;
  long lVar27;
  long lVar28;
  undefined2 *puVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  uint *local_370;
  uint local_368;
  uint local_364;
  uint local_360;
  undefined4 local_35c;
  undefined2 *local_358;
  uint local_350;
  undefined4 local_34c;
  undefined2 local_348;
  undefined1 local_346;
  uint local_340;
  uint local_33c;
  uint local_338;
  undefined4 local_334;
  undefined2 *local_330;
  uint local_328;
  undefined4 local_324;
  undefined2 local_320;
  undefined1 local_31e;
  undefined8 local_318;
  uint local_310;
  undefined4 local_30c;
  undefined2 *local_308;
  uint local_300;
  undefined4 local_2fc;
  undefined2 local_2f8;
  undefined1 local_2f6;
  long *local_2f0;
  uint local_2e8;
  uint local_2e4;
  long local_2e0 [4];
  long *local_2c0;
  uint local_2b8;
  uint local_2b4;
  long local_2b0 [4];
  uint *local_290;
  uint local_288;
  uint local_284;
  uint local_280 [160];
  
  plVar3 = (long *)(*param_1 + (ulong)param_4 * 0x290);
  local_284 = 0x10;
  local_288 = 0;
  local_2e8 = 0;
  local_2e4 = 4;
  local_2b8 = 0;
  local_2b4 = 4;
  local_2c0 = local_2b0;
  uVar9 = *(uint *)(plVar3 + 1);
  uVar11 = *param_3;
  local_290 = local_280;
  lVar27 = *param_2;
  local_2f0 = local_2e0;
  if (uVar9 != 0) {
    uVar32 = 0;
    uVar31 = 0;
LAB_006f5418:
    lVar28 = (ulong)uVar32 * 0x28;
    lVar30 = *plVar3;
    lVar16 = lVar30 + lVar28;
    if (*(int *)(lVar16 + 4) != 0) goto LAB_006f540c;
    cVar8 = FUN_006cd608(lVar27);
    if ((cVar8 != '\0') || (*(int *)(lVar16 + 8) == 1)) {
      if (local_2f0 != local_2f0 + local_2e8) {
        plVar14 = local_2f0;
        do {
          piVar26 = (int *)*plVar14;
          plVar14 = plVar14 + 1;
          if ((*piVar26 == *(int *)(lVar30 + lVar28)) && (*(int *)(lVar16 + 8) == piVar26[2])) {
            uVar9 = piVar26[6];
            puVar29 = *(undefined2 **)(lVar16 + 0x10);
            if ((uint)piVar26[7] <= uVar9) {
              FUN_00ffe354(piVar26 + 4,piVar26 + 8,0,3);
              uVar9 = piVar26[6];
            }
            lVar16 = *(long *)(piVar26 + 4);
            *(undefined2 *)(lVar16 + (ulong)uVar9 * 3) = *puVar29;
            *(undefined1 *)(lVar16 + (ulong)uVar9 * 3 + 2) = *(undefined1 *)(puVar29 + 1);
            piVar26[6] = piVar26[6] + 1;
            goto LAB_006f54d4;
          }
        } while (local_2f0 + local_2e8 != plVar14);
      }
      uVar31 = uVar31 + 1;
      if (3 < uVar31) {
        lVar28 = *(long *)(lVar27 + 0xd0);
        pcVar18 = "Too many source registers in Tuple";
        bVar5 = **(byte **)(lVar16 + 0x10);
        bVar6 = (*(byte **)(lVar16 + 0x10))[1];
        uVar19 = 0x22;
        goto LAB_006f5e50;
      }
      if (local_284 <= local_288) {
        FUN_006f4d3c(&local_290,0);
      }
      puVar15 = local_290 + (ulong)local_288 * 10;
      if (puVar15 != (uint *)0x0) {
        local_290[(ulong)local_288 * 10] = *(uint *)(lVar30 + lVar28);
        puVar15[1] = *(uint *)(lVar16 + 4);
        puVar15[2] = *(uint *)(lVar16 + 8);
        puVar15[3] = *(uint *)(lVar16 + 0xc);
        *(uint **)(puVar15 + 4) = puVar15 + 8;
        puVar15[6] = 0;
        puVar15[7] = 2;
        if (*(int *)(lVar16 + 0x18) != 0) {
          FUN_006f49a4(puVar15 + 4,lVar16 + 0x10);
        }
      }
      local_288 = local_288 + 1;
      plVar14 = local_2f0 + local_2e8;
      local_318 = local_290 + (ulong)local_288 * 10 + -10;
      if (local_2f0 != plVar14) {
        plVar13 = local_2f0;
        do {
          while( true ) {
            puVar15 = (uint *)*plVar13;
            plVar13 = plVar13 + 1;
            if (*puVar15 != local_290[(ulong)local_288 * 10 + -10]) break;
            if (local_318[2] == puVar15[2]) goto LAB_006f54d4;
            if (plVar14 == plVar13) goto LAB_006f5c44;
          }
        } while (plVar14 != plVar13);
      }
LAB_006f5c44:
      if (local_2e4 <= local_2e8) {
        FUN_00ffe354(&local_2f0,local_2e0,0,8);
        plVar14 = local_2f0 + local_2e8;
      }
      *plVar14 = (long)local_318;
      local_2e8 = local_2e8 + 1;
      uVar9 = *(uint *)(plVar3 + 1);
      goto LAB_006f54d8;
    }
    lVar28 = *(long *)(lVar27 + 0xd0);
    pcVar18 = "Cannot use operand read mask in 32-bit Clause";
    bVar5 = **(byte **)(lVar16 + 0x10);
    bVar6 = (*(byte **)(lVar16 + 0x10))[1];
    uVar19 = 0x2d;
LAB_006f5e50:
    FUN_006f1db8(param_1 + 0x292,uVar11,
                 *(undefined8 *)(lVar28 + (ulong)bVar5 * 0x280 + 0x270 + (ulong)bVar6 * 8),pcVar18,
                 uVar19);
    uVar9 = *(uint *)(plVar3 + 1);
    goto LAB_006f54e4;
  }
  uVar32 = 0;
  uVar31 = 0;
  uVar11 = *(undefined8 *)(param_2[0x2c4] + (ulong)param_4 * 0x50 + 8);
  FUN_005bcdd4(uVar11,3);
  FUN_005bcdd4(uVar11,4);
  goto LAB_006f5a14;
LAB_006f540c:
  uVar32 = uVar32 + 1;
  if (uVar9 <= uVar32) goto LAB_006f54e4;
  goto LAB_006f5418;
LAB_006f54d4:
  uVar9 = *(uint *)(plVar3 + 1);
LAB_006f54d8:
  uVar32 = uVar32 + 1;
  if (uVar9 <= uVar32) goto LAB_006f54e4;
  goto LAB_006f5418;
LAB_006f54e4:
  uVar32 = uVar31;
  if (uVar9 != 0) {
    uVar10 = 0;
    uVar32 = 0;
    do {
      while( true ) {
        lVar30 = *plVar3;
        lVar28 = (ulong)uVar10 * 0x28;
        lVar16 = lVar30 + lVar28;
        if (*(int *)(lVar16 + 4) != 1) break;
        uVar32 = uVar32 + 1;
        if (2 < uVar32) {
          uVar32 = uVar32 + uVar31;
          FUN_006f1db8(param_1 + 0x292,uVar11,
                       *(undefined8 *)
                        (*(long *)(lVar27 + 0xd0) + (ulong)**(byte **)(lVar16 + 0x10) * 0x280 +
                         0x270 + (ulong)(*(byte **)(lVar16 + 0x10))[1] * 8),
                       "Too many destination registers in Tuple",0x27);
          goto LAB_006f58cc;
        }
        if (1 < uVar32 && param_4 == 0) {
          uVar32 = uVar32 + uVar31;
          FUN_006f1db8(param_1 + 0x292,uVar11,
                       *(undefined8 *)
                        (*(long *)(lVar27 + 0xd0) + (ulong)(*(int *)(lVar27 + 0xd8) - 1) * 0x280 +
                        0x278),"Too many destination registers in last Tuple: max 1",0x33);
          goto LAB_006f58cc;
        }
        puVar29 = *(undefined2 **)(lVar16 + 0x10);
        local_368 = *(uint *)(lVar30 + lVar28);
        local_2f8 = *puVar29;
        local_338 = 4;
        local_318 = (uint *)CONCAT44(1,local_368);
        local_310 = 2;
        local_30c = 0;
        local_2fc = 2;
        local_2f6 = *(undefined1 *)(puVar29 + 1);
        local_35c = 0;
        local_34c = 2;
        local_334 = 0;
        local_324 = 2;
        local_364 = 1;
        uVar9 = 0;
        uVar22 = 0;
        local_360 = local_364;
        local_358 = &local_348;
        local_350 = local_364;
        local_340 = local_368;
        local_33c = local_364;
        local_330 = &local_320;
        local_328 = local_364;
        local_308 = &local_2f8;
        local_300 = local_364;
        local_348 = local_2f8;
        local_346 = local_2f6;
        local_320 = local_2f8;
        local_31e = local_2f6;
        if (*(int *)(lVar16 + 0x18) != 0) {
          while( true ) {
            uVar20 = (int)uVar22 + 1;
            uVar22 = FUN_006d16b4(*(long *)(lVar27 + 0xd0) +
                                  (ulong)*(byte *)((long)puVar29 + uVar22 * 3) * 0x280);
            if ((uVar22 >> 7 & 1) != 0) break;
            if (uVar20 == *(uint *)(lVar16 + 0x18)) goto LAB_006f5668;
            puVar29 = *(undefined2 **)(lVar16 + 0x10);
            uVar22 = (ulong)uVar20;
          }
          uVar9 = (uint)(uVar22 >> 7) & 1;
        }
LAB_006f5668:
        plVar13 = local_2f0 + local_2e8;
        for (plVar14 = local_2f0; plVar14 != plVar13; plVar14 = plVar14 + 1) {
          if ((*(uint *)*plVar14 == local_368) && (local_360 == ((uint *)*plVar14)[2]))
          goto LAB_006f56b0;
        }
        iVar4 = *(int *)(lVar16 + 8);
        if (iVar4 == 2) {
LAB_006f5cb4:
          local_370 = (uint *)&local_318;
          plVar14 = (long *)FUN_006f2a68(&local_2f0,&local_370);
LAB_006f56b0:
          if ((plVar14 != plVar13 && param_4 != 0) <= uVar9) goto LAB_006f56d4;
          FUN_006f1db8(param_1 + 0x292,uVar11,
                       *(undefined8 *)
                        (*(long *)(lVar27 + 0xd0) + (ulong)**(byte **)(*plVar14 + 0x10) * 0x280 +
                         0x270 + (ulong)(*(byte **)(*plVar14 + 0x10))[1] * 8),
                       "Cannot read register from previous Tuple: use temporary",0x37);
LAB_006f5d98:
          if (local_308 != &local_2f8) {
            free(local_308);
          }
          if (local_330 != &local_320) {
            free(local_330);
          }
          if (local_358 != &local_348) {
            free(local_358);
            uVar32 = uVar32 + uVar31;
            goto LAB_006f58cc;
          }
          goto LAB_006f58c8;
        }
        local_370 = &local_340;
        plVar14 = (long *)FUN_006f2a68(&local_2f0,&local_370);
        if (plVar14 != plVar13) goto LAB_006f56b0;
        if (iVar4 != 4) goto LAB_006f5cb4;
LAB_006f56d4:
        plVar14 = local_2c0 + local_2b8;
        if (local_2c0 == plVar14) {
          plVar12 = plVar14;
          plVar13 = plVar14;
LAB_006f5d30:
          if (plVar14 != plVar13) {
            if (*(int *)(lVar16 + 8) != 2) goto LAB_006f5794;
            if ((plVar14 == plVar12) || (uVar9 != 0)) goto LAB_006f579c;
            goto LAB_006f5d54;
          }
          if ((plVar14 != plVar12) && (*(int *)(lVar16 + 8) != 4)) goto LAB_006f5794;
        }
        else {
          plVar17 = local_2c0;
          do {
            if ((*(uint *)*plVar17 == local_368) && (local_360 == ((uint *)*plVar17)[2])) break;
            plVar17 = plVar17 + 1;
          } while (plVar14 != plVar17);
          plVar13 = local_2c0;
          do {
            if ((*(uint *)*plVar13 == local_340) && (local_338 == ((uint *)*plVar13)[2]))
            goto LAB_006f5758;
            plVar13 = plVar13 + 1;
          } while (plVar14 != plVar13);
          plVar13 = plVar14;
LAB_006f5758:
          plVar12 = local_2c0;
          do {
            if ((*(uint *)*plVar12 == (uint)local_318) && (local_310 == ((uint *)*plVar12)[2]))
            break;
            plVar12 = plVar12 + 1;
          } while (plVar14 != plVar12);
          if (plVar14 == plVar17) goto LAB_006f5d30;
LAB_006f5794:
          if (uVar9 == 0) {
LAB_006f5d54:
            FUN_006f1db8(param_1 + 0x292,uVar11,
                         *(undefined8 *)
                          (*(long *)(lVar27 + 0xd0) + (ulong)**(byte **)(lVar16 + 0x10) * 0x280 +
                           0x270 + (ulong)(*(byte **)(lVar16 + 0x10))[1] * 8),
                         "Multiple destinations to the same register or register component",0x40);
            goto LAB_006f5d98;
          }
        }
LAB_006f579c:
        if (local_284 <= local_288) {
          FUN_006f4d3c(&local_290,0);
        }
        puVar15 = local_290 + (ulong)local_288 * 10;
        if (puVar15 != (uint *)0x0) {
          local_290[(ulong)local_288 * 10] = *(uint *)(lVar30 + lVar28);
          puVar15[1] = *(uint *)(lVar16 + 4);
          puVar15[2] = *(uint *)(lVar16 + 8);
          puVar15[3] = *(uint *)(lVar16 + 0xc);
          *(uint **)(puVar15 + 4) = puVar15 + 8;
          puVar15[6] = 0;
          puVar15[7] = 2;
          if (*(int *)(lVar16 + 0x18) != 0) {
            FUN_006f49a4(puVar15 + 4,lVar16 + 0x10);
          }
        }
        local_288 = local_288 + 1;
        plVar14 = local_2c0 + local_2b8;
        local_370 = local_290 + (ulong)local_288 * 10 + -10;
        if (local_2c0 != plVar14) {
          plVar13 = local_2c0;
          do {
            puVar15 = (uint *)*plVar13;
            plVar13 = plVar13 + 1;
            if ((*puVar15 == local_290[(ulong)local_288 * 10 + -10]) && (local_370[2] == puVar15[2])
               ) goto LAB_006f587c;
          } while (plVar14 != plVar13);
        }
        if (local_2b4 <= local_2b8) {
          FUN_00ffe354(&local_2c0,local_2b0,0,8);
          plVar14 = local_2c0 + local_2b8;
        }
        *plVar14 = (long)local_370;
        local_2b8 = local_2b8 + 1;
LAB_006f587c:
        if (local_308 != &local_2f8) {
          free(local_308);
        }
        if (local_330 != &local_320) {
          free(local_330);
        }
        if (local_358 != &local_348) {
          free(local_358);
        }
        uVar9 = *(uint *)(plVar3 + 1);
        uVar10 = uVar10 + 1;
        if (uVar9 <= uVar10) goto LAB_006f58c8;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar9);
LAB_006f58c8:
    uVar32 = uVar32 + uVar31;
  }
LAB_006f58cc:
  if (4 < uVar32) {
    uVar24 = 1;
    FUN_006f1db8(param_1 + 0x292,uVar11,
                 *(undefined8 *)(*(long *)(lVar27 + 0xd0) + (ulong)param_4 * 0x280 + 0x278),
                 "Too many register slots in Tuple",0x20);
    goto LAB_006f5aa4;
  }
  uVar11 = *(undefined8 *)(param_2[0x2c4] + (ulong)param_4 * 0x50 + 8);
  uVar9 = FUN_005bcdd4(uVar11,3);
  uVar10 = FUN_005bcdd4(uVar11,4);
  if (uVar31 != 0) {
    uVar21 = 0xffffffff;
    uVar20 = 0;
    uVar25 = 0xffffffff;
    puVar15 = local_290 + 6;
    do {
      if (*puVar15 != 0) {
        pcVar18 = (char *)(*(long *)(puVar15 + -2) + 1);
        do {
          if (*pcVar18 == '\0') {
            if (uVar9 == (byte)pcVar18[1]) {
              uVar25 = uVar20;
            }
            if (uVar10 == (byte)pcVar18[1]) {
              uVar21 = uVar20;
            }
          }
          pcVar18 = pcVar18 + 3;
        } while (pcVar18 != (char *)(*(long *)(puVar15 + -2) + (ulong)(*puVar15 - 1) * 3 + 4));
      }
      uVar20 = uVar20 + 1;
      puVar15 = puVar15 + 10;
    } while (uVar20 != uVar31);
    if (uVar25 == uVar21) {
      if (1 < uVar25 + 1) {
        FUN_006f4ef4(local_290,local_290 + (ulong)uVar25 * 10);
      }
    }
    else {
      if (1 < uVar25 + 1) {
        FUN_006f4ef4(local_290,local_290 + (ulong)uVar25 * 10);
        if (uVar21 == 0) {
          uVar21 = uVar25;
        }
      }
      if ((uVar21 + 1 & 0xfffffffd) != 0) {
        lVar27 = 0x28;
        if (uVar25 == 0xffffffff) {
          lVar27 = 0;
        }
        FUN_006f4ef4((long)local_290 + lVar27,local_290 + (ulong)uVar21 * 10);
      }
    }
    if ((1 < uVar31) && (local_290[10] < *local_290)) {
      FUN_006f4ef4(local_290,local_290 + 10);
    }
  }
LAB_006f5a14:
  uVar24 = 1;
  if (uVar32 <= local_288) {
    uVar22 = 0xffffffff;
    for (; uVar31 < uVar32; uVar31 = uVar31 + 1) {
      while( true ) {
        if (*(char *)(*(long *)(local_290 + (ulong)uVar31 * 10 + 4) + 1) == '\0') break;
        uVar22 = (ulong)uVar31;
        uVar31 = uVar31 + 1;
        if (uVar32 <= uVar31) goto LAB_006f5a84;
      }
      if ((int)uVar22 != -1) {
        lVar27 = uVar22 * 10;
        uVar22 = (ulong)((int)uVar22 + 1);
        FUN_006f4ef4(local_290 + (ulong)uVar31 * 10,local_290 + lVar27);
      }
    }
LAB_006f5a84:
    FUN_006f4fc8(*param_1 + (ulong)param_4 * 0x290,&local_290);
    uVar24 = (undefined1)param_1[0x292];
  }
LAB_006f5aa4:
  if (local_2c0 != local_2b0) {
    free(local_2c0);
  }
  if (local_2f0 != local_2e0) {
    free(local_2f0);
  }
  puVar7 = local_290;
  puVar15 = local_290 + (ulong)local_288 * 10;
  while (puVar7 != puVar15) {
    puVar23 = puVar15 + -10;
    puVar1 = puVar15 + -6;
    puVar2 = puVar15 + -2;
    puVar15 = puVar23;
    if (*(uint **)puVar1 != puVar2) {
      free(*(uint **)puVar1);
    }
  }
  if (local_290 != local_280) {
    free(local_290);
  }
  return uVar24;
}

