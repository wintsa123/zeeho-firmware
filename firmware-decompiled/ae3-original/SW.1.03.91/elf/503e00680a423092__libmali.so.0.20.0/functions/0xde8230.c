// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00de8230
// address: 0xde8230
// body: available
// range: 0xde8230-0xde8d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de8230(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar11;
  long lVar10;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_48 [16];
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined1 auStack_20 [24];
  undefined8 local_8;
  
  puVar17 = *(undefined8 **)(param_1 + 0x360);
  while (puVar17 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)puVar17[9];
    *puVar17 = &PTR_LAB_01395280;
    FUN_0066f890(puVar17 + 1);
    puVar17 = puVar9;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x360) = 0;
  if ((iVar2 != 0) || (*(int *)(param_1 + 0x5c) != 0)) {
    uVar5 = *(uint *)(param_1 + 0x60);
    if (((uint)(iVar2 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar12 = *(long **)(param_1 + 0x50);
      plVar15 = plVar12 + (ulong)uVar5 * 7;
      if (plVar12 == plVar15) {
        if (iVar2 == 0) {
LAB_00de8d2c:
          operator_delete(*(void **)(param_1 + 0x50));
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined8 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x58) = 0;
          *(undefined4 *)(param_1 + 0x5c) = 0;
          goto LAB_00de828c;
        }
        if (iVar2 != 1) goto LAB_00de89cc;
        uVar8 = 0x40;
      }
      else {
        do {
          if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
            if ((void *)plVar12[4] != (void *)0x0) {
              operator_delete((void *)plVar12[4]);
            }
            operator_delete((void *)plVar12[1]);
          }
          plVar12 = plVar12 + 7;
        } while (plVar15 != plVar12);
        uVar5 = *(uint *)(param_1 + 0x60);
        if (iVar2 == 0) {
          if (uVar5 != 0) goto LAB_00de8d2c;
          goto LAB_00de8b80;
        }
        uVar8 = 0x40;
        if (iVar2 != 1) {
LAB_00de89cc:
          uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
          if ((int)uVar8 < 0x41) {
            uVar8 = 0x40;
          }
        }
        if (uVar8 == uVar5) {
          puVar17 = *(undefined8 **)(param_1 + 0x50);
          *(undefined4 *)(param_1 + 0x58) = 0;
          *(undefined4 *)(param_1 + 0x5c) = 0;
          puVar9 = puVar17 + (ulong)uVar8 * 7;
          for (; puVar17 != puVar9; puVar17 = puVar17 + 7) {
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00de828c;
        }
      }
      operator_delete(*(void **)(param_1 + 0x50));
      uVar5 = (uVar8 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar1 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0x60) = (int)lVar1;
      puVar17 = operator_new(lVar1 * 0x38);
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined8 **)(param_1 + 0x50) = puVar17;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      puVar9 = puVar17 + (ulong)*(uint *)(param_1 + 0x60) * 7;
      for (; puVar17 != puVar9; puVar17 = puVar17 + 7) {
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar12 = *(long **)(param_1 + 0x50);
      plVar15 = plVar12 + (ulong)uVar5 * 7;
      for (; plVar12 != plVar15; plVar12 = plVar12 + 7) {
        if (*plVar12 != -8) {
          if (*plVar12 != -0x10) {
            if ((void *)plVar12[4] != (void *)0x0) {
              operator_delete((void *)plVar12[4]);
            }
            operator_delete((void *)plVar12[1]);
          }
          *plVar12 = -8;
        }
      }
LAB_00de8b80:
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
LAB_00de828c:
  iVar2 = *(int *)(param_1 + 0x70);
  lVar1 = param_1 + 0x68;
  if ((iVar2 != 0) || (*(int *)(param_1 + 0x74) != 0)) {
    if (((uint)(iVar2 * 4) < *(uint *)(param_1 + 0x78)) && (0x40 < *(uint *)(param_1 + 0x78))) {
      FUN_00de1224(lVar1);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x78) != 0) {
          operator_delete(*(void **)(param_1 + 0x68));
          *(undefined4 *)(param_1 + 0x78) = 0;
          *(undefined8 *)(param_1 + 0x68) = 0;
          *(undefined4 *)(param_1 + 0x70) = 0;
          *(undefined4 *)(param_1 + 0x74) = 0;
          goto LAB_00de82a4;
        }
      }
      else {
        iVar7 = 0x40;
        if ((iVar2 + -1 != 0) &&
           (iVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), iVar7 < 0x41)) {
          iVar7 = 0x40;
        }
        if (*(int *)(param_1 + 0x78) != iVar7) {
          operator_delete(*(void **)(param_1 + 0x68));
          uVar5 = (uint)(iVar7 << 2) / 3 + 1;
          uVar5 = uVar5 | uVar5 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          lVar3 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
          *(int *)(param_1 + 0x78) = (int)lVar3;
          pvVar4 = operator_new(lVar3 * 0x30);
          *(void **)(param_1 + 0x68) = pvVar4;
        }
      }
      FUN_00de7e38(lVar1);
    }
    else {
      FUN_00de0424(auStack_48,0xfffffffffffffff8);
      local_30 = 0;
      FUN_00de0424(auStack_20,0xfffffffffffffff0);
      lVar3 = *(long *)(param_1 + 0x68);
      local_28 = &PTR_LAB_013ace50;
      local_8 = 0;
      lVar10 = lVar3 + (ulong)*(uint *)(param_1 + 0x78) * 0x30;
      for (; lVar3 != lVar10; lVar3 = lVar3 + 0x30) {
        if (*(long *)(lVar3 + 0x18) != local_38) {
          FUN_00770df4(lVar3 + 8,auStack_48);
          *(undefined8 *)(lVar3 + 0x20) = local_30;
        }
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      local_28 = &PTR_LAB_01395280;
      FUN_0066f890(auStack_20);
      FUN_0066f890(auStack_48);
    }
  }
LAB_00de82a4:
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar5 = *(uint *)(param_1 + 0x48);
      uVar6 = (ulong)uVar5;
      if ((uVar5 == 0) || (uVar5 < 0x41)) goto LAB_00de8c44;
      operator_delete(*(void **)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x48);
    uVar6 = (ulong)uVar5;
    if (((uint)(iVar2 * 4) < uVar5) && (0x40 < uVar5)) {
      if ((iVar2 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar5 == uVar8) {
        puVar17 = *(undefined8 **)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x40) = 0;
        puVar9 = puVar17 + uVar6 * 2;
        *(undefined4 *)(param_1 + 0x44) = 0;
        for (; puVar17 != puVar9; puVar17 = puVar17 + 2) {
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00de82b4;
      }
      operator_delete(*(void **)(param_1 + 0x38));
      uVar5 = (uVar8 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar3 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0x48) = (int)lVar3;
      puVar17 = operator_new(lVar3 * 0x10);
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined8 **)(param_1 + 0x38) = puVar17;
      *(undefined4 *)(param_1 + 0x44) = 0;
      puVar9 = puVar17 + (ulong)*(uint *)(param_1 + 0x48) * 2;
      for (; puVar17 != puVar9; puVar17 = puVar17 + 2) {
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00de8c44:
      puVar9 = *(undefined8 **)(param_1 + 0x38);
      puVar17 = puVar9 + uVar6 * 2;
      for (; puVar9 != puVar17; puVar9 = puVar9 + 2) {
        *puVar9 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
LAB_00de82b4:
  auVar18 = FUN_00de5cec();
  plVar12 = auVar18._0_8_;
  uVar5 = *(uint *)(param_1 + 0x1d0);
  lVar3 = *(long *)(param_1 + 0x1c0);
joined_r0x00de82ec:
  if ((long *)(lVar3 + (ulong)uVar5 * 0x40) != plVar12) {
    lVar14 = plVar12[1];
    lVar10 = lVar14 + (ulong)*(uint *)(plVar12 + 2) * 0x18;
    while (lVar11 = lVar10, lVar14 != lVar10) {
      while( true ) {
        lVar10 = lVar11 + -0x18;
        puVar17 = *(undefined8 **)(lVar11 + -8);
        if (puVar17 == (undefined8 *)0x0) break;
        *puVar17 = &PTR_LAB_01386aa0;
        if (*(uint *)(puVar17 + 0x19) == 0) {
LAB_00de836c:
          plVar16 = (long *)puVar17[0x17];
        }
        else {
          plVar15 = (long *)puVar17[0x17];
          plVar16 = plVar15 + (ulong)*(uint *)(puVar17 + 0x19) * 7;
          if (plVar15 != plVar16) {
            do {
              if (((*plVar15 != -8) && (*plVar15 != -0x10)) && ((long *)plVar15[1] != plVar15 + 3))
              {
                free((long *)plVar15[1]);
              }
              plVar15 = plVar15 + 7;
            } while (plVar16 != plVar15);
            goto LAB_00de836c;
          }
        }
        operator_delete(plVar16);
        if ((undefined8 *)puVar17[5] != puVar17 + 7) {
          free((undefined8 *)puVar17[5]);
        }
        operator_delete(puVar17);
        lVar11 = lVar10;
        if (lVar14 == lVar10) goto LAB_00de839c;
      }
    }
LAB_00de839c:
    *(undefined4 *)(plVar12 + 2) = 0;
    plVar15 = plVar12 + 8;
    do {
      plVar12 = plVar15;
      if (auVar18._8_8_ == plVar12) break;
      plVar15 = plVar12 + 8;
    } while ((*plVar12 == -8) || (*plVar12 == -0x10));
    goto joined_r0x00de82ec;
  }
  auVar18 = FUN_00de5cec(param_1 + 0x1d8);
  plVar12 = auVar18._0_8_;
  uVar5 = *(uint *)(param_1 + 0x1e8);
  lVar3 = *(long *)(param_1 + 0x1d8);
LAB_00de8438:
  if ((long *)(lVar3 + (ulong)uVar5 * 0x40) != plVar12) {
    FUN_00de609c(plVar12[1],plVar12[1] + (ulong)*(uint *)(plVar12 + 2) * 0x18);
    *(undefined4 *)(plVar12 + 2) = 0;
    plVar15 = plVar12 + 8;
    do {
      plVar12 = plVar15;
      if (auVar18._8_8_ == plVar12) break;
      plVar15 = plVar12 + 8;
    } while ((*plVar12 == -8) || (*plVar12 == -0x10));
    goto LAB_00de8438;
  }
  if (*(uint *)(param_1 + 0x358) == 0) {
LAB_00de84ac:
    plVar15 = *(long **)(param_1 + 0x348);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x348);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x358) * 8;
    if (plVar12 != plVar15) {
LAB_00de8488:
      do {
        if (*plVar12 == -8) {
          if (plVar12[1] == -8) {
            plVar12 = plVar12 + 8;
            if (plVar15 == plVar12) break;
            goto LAB_00de8488;
          }
LAB_00de8468:
          if ((long *)plVar12[3] != plVar12 + 5) {
            free((long *)plVar12[3]);
          }
        }
        else if ((*plVar12 != -0x10) || (plVar12[1] != -0x10)) goto LAB_00de8468;
        plVar12 = plVar12 + 8;
      } while (plVar15 != plVar12);
      goto LAB_00de84ac;
    }
  }
  operator_delete(plVar15);
  if (*(uint *)(param_1 + 0x340) == 0) {
LAB_00de850c:
    plVar15 = *(long **)(param_1 + 0x330);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x330);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x340) * 7;
    if (plVar12 != plVar15) {
      do {
        if (((*plVar12 != -8) && (*plVar12 != -0x10)) && ((long *)plVar12[1] != plVar12 + 3)) {
          free((long *)plVar12[1]);
        }
        plVar12 = plVar12 + 7;
      } while (plVar15 != plVar12);
      goto LAB_00de850c;
    }
  }
  operator_delete(plVar15);
  puVar9 = *(undefined8 **)(param_1 + 0x2d8);
  puVar17 = puVar9 + *(uint *)(param_1 + 0x2e0);
  for (; puVar9 != puVar17; puVar9 = puVar9 + 1) {
    free((void *)*puVar9);
  }
  uVar5 = *(uint *)(param_1 + 0x310);
  puVar9 = *(undefined8 **)(param_1 + 0x308);
  puVar17 = puVar9;
  if (puVar9 != puVar9 + (ulong)uVar5 * 2) {
    do {
      puVar13 = puVar17 + 2;
      free((void *)*puVar17);
      puVar17 = puVar13;
    } while (puVar9 + (ulong)uVar5 * 2 != puVar13);
    puVar9 = *(undefined8 **)(param_1 + 0x308);
  }
  if (puVar9 != (undefined8 *)(param_1 + 0x318)) {
    free(puVar9);
  }
  if (*(void **)(param_1 + 0x2d8) != (void *)(param_1 + 0x2e8)) {
    free(*(void **)(param_1 + 0x2d8));
  }
  *(undefined **)(param_1 + 0x2b0) = &DAT_013acdc0;
  FUN_00fecd1c(param_1 + 0x2b0);
  *(undefined **)(param_1 + 0x298) = &DAT_013acd60;
  FUN_00fecd1c(param_1 + 0x298);
  if (*(uint *)(param_1 + 0x290) == 0) {
LAB_00de85fc:
    plVar15 = *(long **)(param_1 + 0x280);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x280);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x290) * 5;
    if (plVar12 != plVar15) {
      do {
        if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
          FUN_00bd430c(plVar12 + 1);
        }
        plVar12 = plVar12 + 5;
      } while (plVar15 != plVar12);
      goto LAB_00de85fc;
    }
  }
  operator_delete(plVar15);
  if (*(uint *)(param_1 + 0x278) == 0) {
LAB_00de8650:
    plVar15 = *(long **)(param_1 + 0x268);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x268);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x278) * 5;
    if (plVar12 != plVar15) {
      do {
        if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
          FUN_00bd430c(plVar12 + 1);
        }
        plVar12 = plVar12 + 5;
      } while (plVar15 != plVar12);
      goto LAB_00de8650;
    }
  }
  operator_delete(plVar15);
  if (*(uint *)(param_1 + 0x260) == 0) {
LAB_00de86b0:
    plVar15 = *(long **)(param_1 + 0x250);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x250);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x260) * 5;
    if (plVar12 != plVar15) {
      do {
        if (((*plVar12 != -8) && (*plVar12 != -0x10)) && ((long *)plVar12[1] != plVar12 + 3)) {
          free((long *)plVar12[1]);
        }
        plVar12 = plVar12 + 5;
      } while (plVar15 != plVar12);
      goto LAB_00de86b0;
    }
  }
  operator_delete(plVar15);
  operator_delete(*(void **)(param_1 + 0x238));
  if (*(uint *)(param_1 + 0x230) == 0) {
LAB_00de8718:
    plVar15 = *(long **)(param_1 + 0x220);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x220);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x230) * 5;
    if (plVar12 != plVar15) {
      do {
        if (((*plVar12 != -8) && (*plVar12 != -0x10)) && ((long *)plVar12[1] != plVar12 + 3)) {
          free((long *)plVar12[1]);
        }
        plVar12 = plVar12 + 5;
      } while (plVar15 != plVar12);
      goto LAB_00de8718;
    }
  }
  operator_delete(plVar15);
  if (*(uint *)(param_1 + 0x218) == 0) {
LAB_00de8778:
    plVar15 = *(long **)(param_1 + 0x208);
  }
  else {
    plVar12 = *(long **)(param_1 + 0x208);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x218) * 7;
    if (plVar12 != plVar15) {
      do {
        if (((*plVar12 != -8) && (*plVar12 != -0x10)) && ((long *)plVar12[1] != plVar12 + 3)) {
          free((long *)plVar12[1]);
        }
        plVar12 = plVar12 + 7;
      } while (plVar15 != plVar12);
      goto LAB_00de8778;
    }
  }
  operator_delete(plVar15);
  operator_delete(*(void **)(param_1 + 0x1f0));
  FUN_00de6efc(param_1 + 0x1d8);
  operator_delete(*(void **)(param_1 + 0x1d8));
  FUN_00de6efc(param_1 + 0x1c0);
  operator_delete(*(void **)(param_1 + 0x1c0));
  operator_delete(*(void **)(param_1 + 0x1a8));
  if (*(void **)(param_1 + 0x140) != *(void **)(param_1 + 0x148)) {
    free(*(void **)(param_1 + 0x148));
  }
  if (*(void **)(param_1 + 0xe0) != *(void **)(param_1 + 0xe8)) {
    free(*(void **)(param_1 + 0xe8));
  }
  if (*(void **)(param_1 + 0x80) != *(void **)(param_1 + 0x88)) {
    free(*(void **)(param_1 + 0x88));
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00de1224(lVar1);
  }
  operator_delete(*(void **)(param_1 + 0x68));
  if (*(uint *)(param_1 + 0x60) != 0) {
    plVar12 = *(long **)(param_1 + 0x50);
    plVar15 = plVar12 + (ulong)*(uint *)(param_1 + 0x60) * 7;
    if (plVar12 == plVar15) goto LAB_00de8864;
    do {
      if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
        if ((void *)plVar12[4] != (void *)0x0) {
          operator_delete((void *)plVar12[4]);
        }
        operator_delete((void *)plVar12[1]);
      }
      plVar12 = plVar12 + 7;
    } while (plVar15 != plVar12);
  }
  plVar15 = *(long **)(param_1 + 0x50);
LAB_00de8864:
  operator_delete(plVar15);
  operator_delete(*(void **)(param_1 + 0x38));
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x30));
  }
  return;
}

