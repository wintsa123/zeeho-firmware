// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00cf5e44
// address: 0xcf5e44
// body: available
// range: 0xcf5e44-0xcf686f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00cf5e44(ulong param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5,
            long param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint *puVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  undefined8 uVar16;
  long *plVar17;
  void *pvVar18;
  ulong *puVar19;
  ulong *puVar20;
  uint uVar21;
  ulong uVar22;
  uint *puVar23;
  long *plVar24;
  void *pvVar25;
  long *plVar26;
  undefined8 *puVar27;
  long lVar28;
  long *plVar29;
  ulong local_5c8 [6];
  undefined1 *local_598;
  undefined1 auStack_588 [32];
  long *local_568;
  uint local_560;
  long alStack_558 [4];
  undefined1 *local_538;
  undefined1 auStack_528 [32];
  undefined1 *local_508;
  undefined1 auStack_4f8 [32];
  long *local_4d8;
  uint local_4d0;
  long alStack_4c8 [4];
  void *local_4a8;
  void *local_490;
  void *local_488;
  long *local_478;
  uint local_470;
  long alStack_468 [5];
  long *local_440;
  uint local_430;
  long *local_428;
  uint local_418;
  uint *local_410;
  uint local_408;
  uint local_404;
  uint local_400 [256];
  
  lVar28 = *(long *)(param_1 + 8);
  local_408 = 0;
  local_404 = 0x40;
  local_410 = local_400;
  if (lVar28 == 0) {
    uVar22 = 0;
  }
  else {
    do {
      while (lVar7 = FUN_00f0b6b8(lVar28), *(char *)(lVar7 + 0x10) != '8') {
        lVar28 = *(long *)(lVar28 + 8);
        if (lVar28 == 0) goto LAB_00cf5f20;
      }
      uVar5 = FUN_00cf341c(param_3,lVar7);
      uVar6 = local_408;
      if (local_408 < local_404) {
        lVar13 = (ulong)local_408 << 4;
      }
      else {
        uVar22 = (ulong)local_404 + 2;
        uVar9 = uVar22 | uVar22 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        local_5c8[0] = (uVar9 | uVar9 >> 0x10 | uVar22 >> 0x20) + 1;
        if (local_5c8[0] < 0x100000000) {
          uVar21 = (uint)local_5c8[0];
          puVar11 = malloc(local_5c8[0] * 0x10);
        }
        else {
          uVar21 = 0xffffffff;
          local_5c8[0] = 0xffffffff;
          puVar11 = malloc(0xffffffff0);
        }
        if (puVar11 == (uint *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar6 = local_408;
        }
        lVar13 = (ulong)uVar6 * 0x10;
        puVar23 = puVar11;
        for (puVar12 = local_410; puVar12 != local_410 + (ulong)uVar6 * 4; puVar12 = puVar12 + 4) {
          if (puVar23 != (uint *)0x0) {
            uVar10 = *(undefined8 *)(puVar12 + 2);
            *(undefined8 *)puVar23 = *(undefined8 *)puVar12;
            *(undefined8 *)(puVar23 + 2) = uVar10;
          }
          puVar23 = puVar23 + 4;
        }
        if (local_410 != local_400) {
          free(local_410);
          lVar13 = (ulong)local_408 << 4;
          uVar6 = local_408;
        }
        local_410 = puVar11;
        local_404 = uVar21;
      }
      if ((long)local_410 + lVar13 != 0) {
        *(undefined4 *)((long)local_410 + lVar13) = uVar5;
        *(long *)((long)local_410 + lVar13 + 8) = lVar7;
        uVar6 = local_408;
      }
      local_408 = uVar6 + 1;
      lVar28 = *(long *)(lVar28 + 8);
    } while (lVar28 != 0);
LAB_00cf5f20:
    uVar22 = (ulong)local_408 << 4;
  }
  puVar12 = local_410;
  puVar11 = (uint *)((long)local_410 + uVar22);
  if (puVar11 != local_410) {
    FUN_00cf5c44(local_410,puVar11,(0x3f - LZCOUNT((long)uVar22 >> 4)) * 2,0);
    if (uVar22 < 0x110) {
      FUN_00cf4280(puVar12,puVar11,0);
    }
    else {
      puVar23 = puVar12 + 0x40;
      FUN_00cf4280(puVar12,puVar23,0);
      if (puVar11 != puVar23) {
        uVar6 = *puVar23;
        uVar21 = puVar12[0x3c];
        uVar10 = *(undefined8 *)(puVar12 + 0x42);
        puVar12 = puVar12 + 0x3c;
        if (uVar6 < uVar21) goto LAB_00cf6798;
        do {
          *puVar23 = uVar6;
          *(undefined8 *)(puVar23 + 2) = uVar10;
          while( true ) {
            puVar23 = puVar23 + 4;
            if (puVar11 == puVar23) goto LAB_00cf5f74;
            uVar6 = *puVar23;
            uVar21 = puVar23[-4];
            uVar10 = *(undefined8 *)(puVar23 + 2);
            puVar12 = puVar23 + -4;
            if (uVar21 <= uVar6) break;
LAB_00cf6798:
            while( true ) {
              puVar12[4] = uVar21;
              uVar21 = puVar12[-4];
              *(undefined8 *)(puVar12 + 6) = *(undefined8 *)(puVar12 + 2);
              if (uVar21 <= uVar6) break;
              puVar12 = puVar12 + -4;
            }
            *puVar12 = uVar6;
            *(undefined8 *)(puVar12 + 2) = uVar10;
          }
        } while( true );
      }
    }
  }
LAB_00cf5f74:
  lVar28 = *(long *)(param_1 + 8);
  if (lVar28 == 0) {
    lVar28 = 0;
  }
  else {
    do {
      while( true ) {
        lVar7 = *(long *)(lVar28 + 8);
        puVar8 = (undefined8 *)FUN_00f0b6b8(lVar28);
        lVar28 = lVar7;
        if (*(char *)(puVar8 + 2) == '7') break;
joined_r0x00cf656c:
        if (lVar7 == 0) goto LAB_00cf5fa0;
      }
      uVar6 = FUN_00cf341c(param_3,puVar8);
      uVar22 = (ulong)local_408;
      puVar11 = local_410;
      while (0 < (long)uVar22) {
        uVar14 = (long)uVar22 >> 1;
        uVar9 = uVar14;
        if (puVar11[uVar14 * 4] < uVar6) {
          uVar9 = uVar22;
        }
        else {
          while( true ) {
            uVar14 = (long)uVar9 >> 1;
            if (uVar9 == 0) goto LAB_00cf64a4;
            if (puVar11[uVar14 * 4] < uVar6) break;
            uVar9 = uVar14;
          }
        }
        puVar11 = puVar11 + uVar14 * 4 + 4;
        uVar22 = (uVar9 - uVar14) - 1;
      }
LAB_00cf64a4:
      if (local_410 == puVar11) {
        if (local_408 != 0) {
          uVar10 = 0;
          goto LAB_00cf640c;
        }
        uVar10 = FUN_00e939c8(*puVar8);
        FUN_00f11284(puVar8,uVar10);
      }
      else {
        puVar27 = *(undefined8 **)(*(long *)(puVar11 + -2) + -0x30);
        if ((param_6 != 0) &&
           ((((puVar8[6] != 0 || (*(short *)((long)puVar8 + 0x12) < 0)) &&
             (lVar13 = FUN_00efc268(puVar8,0xb), lVar13 != 0)) &&
            (cVar4 = FUN_00e52e40(puVar27,param_4,0,param_6,puVar8,param_5,1), cVar4 == '\0')))) {
          FUN_00cf085c(param_6,puVar8);
        }
        if (puVar8 == puVar27) {
          puVar27 = (undefined8 *)FUN_00e939c8(*puVar8);
        }
        FUN_00f11284(puVar8,puVar27);
      }
      FUN_00ecdbac(puVar8);
      lVar13 = *param_3;
      if ((int)param_3[2] == 0) goto joined_r0x00cf656c;
      uVar6 = (int)param_3[2] - 1;
      uVar22 = (ulong)(((uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9) & uVar6);
      lVar3 = uVar22 * 0x10;
      if (puVar8 == *(undefined8 **)(lVar13 + lVar3)) {
LAB_00cf6550:
        *(undefined8 *)(lVar13 + lVar3) = 0xfffffffffffffff0;
        *(int *)(param_3 + 1) = (int)param_3[1] + -1;
        *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
        goto joined_r0x00cf656c;
      }
      if (*(undefined8 **)(lVar13 + lVar3) == (undefined8 *)&DAT_fffffffffffffff8)
      goto joined_r0x00cf656c;
      iVar15 = 1;
      do {
        uVar21 = (int)uVar22 + iVar15;
        iVar15 = iVar15 + 1;
        uVar22 = (ulong)(uVar21 & uVar6);
        lVar3 = uVar22 * 0x10;
        if (puVar8 == *(undefined8 **)(lVar13 + lVar3)) goto LAB_00cf6550;
      } while (*(undefined8 **)(lVar13 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8);
    } while (lVar7 != 0);
LAB_00cf5fa0:
    lVar28 = *(long *)(param_1 + 8);
  }
LAB_00cf5fcc:
  if (lVar28 != 0) {
    do {
      uVar22 = FUN_00f0b6b8();
      uVar9 = *(ulong *)(param_2 + 0x240);
      if (((uint)uVar9 >> 2 & 1) == 0) {
        lVar28 = 0;
        if ((uVar9 & 0xfffffffffffffff8) != 0) {
          lVar28 = 8;
        }
        puVar27 = (undefined8 *)(param_2 + 0x240 + lVar28);
        puVar8 = (undefined8 *)(param_2 + 0x240);
      }
      else {
        puVar8 = *(undefined8 **)(uVar9 & 0xfffffffffffffff8);
        puVar27 = puVar8 + *(uint *)((undefined8 *)(uVar9 & 0xfffffffffffffff8) + 1);
      }
      if (puVar27 != puVar8) {
        do {
          uVar16 = *puVar8;
          uVar10 = FUN_00ecdb60(param_1);
          FUN_00e9c6d4(local_5c8,uVar10,0,0);
          FUN_00cd1228(uVar16,uVar22,local_5c8);
          if (local_418 == 0) {
LAB_00cf60d0:
            plVar17 = local_428;
          }
          else {
            plVar17 = local_428 + (ulong)local_418 * 4;
            plVar24 = local_428;
            if (local_428 != plVar17) {
              do {
                if ((*plVar24 != -8) && (*plVar24 != -0x10)) {
                  plVar26 = (long *)plVar24[1];
                  plVar29 = plVar26 + *(uint *)(plVar24 + 2);
                  if (plVar26 != plVar29) {
                    do {
                      plVar29 = plVar29 + -1;
                      if (*plVar29 != 0) {
                        FUN_00ef1b74(plVar29,*plVar29);
                      }
                    } while (plVar26 != plVar29);
                    plVar26 = (long *)plVar24[1];
                  }
                  if (plVar26 != plVar24 + 3) {
                    free(plVar26);
                  }
                }
                plVar24 = plVar24 + 4;
              } while (plVar17 != plVar24);
              goto LAB_00cf60d0;
            }
          }
          operator_delete(plVar17);
          if (local_430 == 0) {
LAB_00cf6160:
            plVar17 = local_440;
          }
          else {
            plVar17 = local_440 + (ulong)local_430 * 4;
            plVar24 = local_440;
            if (local_440 != plVar17) {
              do {
                if ((*plVar24 != -8) && (*plVar24 != -0x10)) {
                  plVar26 = (long *)plVar24[1];
                  plVar29 = plVar26 + *(uint *)(plVar24 + 2);
                  if (plVar26 != plVar29) {
                    do {
                      plVar29 = plVar29 + -1;
                      if (*plVar29 != 0) {
                        FUN_00ef1b74(plVar29,*plVar29);
                      }
                    } while (plVar26 != plVar29);
                    plVar26 = (long *)plVar24[1];
                  }
                  if (plVar26 != plVar24 + 3) {
                    free(plVar26);
                  }
                }
                plVar24 = plVar24 + 4;
              } while (plVar17 != plVar24);
              goto LAB_00cf6160;
            }
          }
          operator_delete(plVar17);
          plVar17 = local_478;
          plVar24 = local_478 + local_470;
          while (plVar17 != plVar24) {
            plVar24 = plVar24 + -1;
            if (*plVar24 != 0) {
              FUN_00ef1b74(plVar24,*plVar24);
            }
          }
          if (local_478 != alStack_468) {
            free(local_478);
          }
          pvVar18 = local_488;
          pvVar25 = local_490;
          if (local_490 != local_488) {
            do {
              if (*(void **)((long)pvVar25 + 0x20) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar25 + 0x20));
              }
              puVar1 = (undefined8 *)((long)pvVar25 + 8);
              pvVar25 = (void *)((long)pvVar25 + 0x38);
              operator_delete((void *)*puVar1);
            } while (pvVar18 != pvVar25);
            pvVar18 = local_490;
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          operator_delete(local_4a8);
          plVar17 = local_4d8;
          plVar24 = local_4d8 + local_4d0;
          while (plVar17 != plVar24) {
            plVar24 = plVar24 + -1;
            if (*plVar24 != 0) {
              FUN_00ef1b74(plVar24,*plVar24);
            }
          }
          if (local_4d8 != alStack_4c8) {
            free(local_4d8);
          }
          if (local_508 != auStack_4f8) {
            free(local_508);
          }
          if (local_538 != auStack_528) {
            free(local_538);
          }
          plVar17 = local_568;
          plVar24 = local_568 + local_560;
          while (plVar17 != plVar24) {
            plVar24 = plVar24 + -1;
            if (*plVar24 != 0) {
              FUN_00ef1b74(plVar24,*plVar24);
            }
          }
          if (local_568 != alStack_558) {
            free(local_568);
          }
          if (local_598 != auStack_588) {
            free(local_598);
          }
          puVar8 = puVar8 + 1;
        } while (puVar27 != puVar8);
      }
      FUN_00ecdbac(uVar22);
      lVar28 = *param_3;
      if ((int)param_3[2] == 0) goto LAB_00cf65ec;
      uVar6 = (int)param_3[2] - 1;
      uVar9 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) & uVar6);
      lVar7 = uVar9 * 0x10;
      if (uVar22 != *(ulong *)(lVar28 + lVar7)) {
        if (*(ulong *)(lVar28 + lVar7) == 0xfffffffffffffff8) goto LAB_00cf65ec;
        iVar15 = 1;
        while( true ) {
          uVar21 = (int)uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = (ulong)(uVar21 & uVar6);
          lVar7 = uVar9 * 0x10;
          if (uVar22 == *(ulong *)(lVar28 + lVar7)) break;
          if (*(ulong *)(lVar28 + lVar7) == 0xfffffffffffffff8) goto LAB_00cf65ec;
        }
      }
      *(undefined8 *)(lVar28 + lVar7) = 0xfffffffffffffff0;
      *(int *)(param_3 + 1) = (int)param_3[1] + -1;
      *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
      if (*(long *)(param_1 + 8) == 0) break;
    } while( true );
  }
  FUN_00ecdbac(param_1);
  local_5c8[0] = param_1;
  FUN_00cf2658(param_3,local_5c8);
  uVar22 = *(ulong *)(param_2 + 0x240);
  if (((uint)uVar22 >> 2 & 1) == 0) {
    puVar19 = (ulong *)(param_2 + 0x240);
    lVar28 = 0;
    if ((uVar22 & 0xfffffffffffffff8) != 0) {
      lVar28 = 8;
    }
    puVar20 = (ulong *)((long)puVar19 + lVar28);
  }
  else {
    puVar19 = *(ulong **)(uVar22 & 0xfffffffffffffff8);
    puVar20 = puVar19 + *(uint *)((long *)(uVar22 & 0xfffffffffffffff8) + 1);
  }
  for (; puVar19 != puVar20; puVar19 = puVar19 + 1) {
    uVar22 = *puVar19;
    FUN_00ecdbac(uVar22);
    lVar28 = *param_3;
    if ((int)param_3[2] != 0) {
      uVar6 = (int)param_3[2] - 1;
      uVar9 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) & uVar6);
      lVar7 = uVar9 * 0x10;
      if (uVar22 == *(ulong *)(lVar28 + lVar7)) {
LAB_00cf63b0:
        *(undefined8 *)(lVar28 + lVar7) = 0xfffffffffffffff0;
        *(int *)(param_3 + 1) = (int)param_3[1] + -1;
        *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
      }
      else if (*(ulong *)(lVar28 + lVar7) != 0xfffffffffffffff8) {
        iVar15 = 1;
        do {
          uVar21 = (int)uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = (ulong)(uVar21 & uVar6);
          lVar7 = uVar9 * 0x10;
          if (uVar22 == *(ulong *)(lVar28 + lVar7)) goto LAB_00cf63b0;
        } while (*(ulong *)(lVar28 + lVar7) != 0xfffffffffffffff8);
      }
    }
  }
  do {
    cVar4 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bc238,0x10);
    if (bVar2) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013bc238 = DAT_013bc238 + 1;
    }
  } while (cVar4 != '\0');
  if (DAT_013bc23c == '\0') {
    FUN_01002ae4();
    uVar10 = 1;
  }
  else {
    uVar10 = 1;
  }
LAB_00cf640c:
  if (local_410 != local_400) {
    free(local_410);
  }
  return uVar10;
LAB_00cf65ec:
  lVar28 = *(long *)(param_1 + 8);
  goto LAB_00cf5fcc;
}

