// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d86ea0
// address: 0xd86ea0
// body: available
// range: 0xd86ea0-0xd895fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d86ea0(long param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  int iVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong uVar23;
  int iVar24;
  ulong uVar25;
  ulong *puVar26;
  void *pvVar27;
  long lVar28;
  void *pvVar29;
  ulong *puVar30;
  ulong *puVar31;
  void *local_70;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  ulong *local_58;
  ulong *local_50;
  undefined8 local_48;
  void *local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  ulong *local_20;
  ulong *local_18;
  ulong *local_10;
  long *local_8;
  
  plVar9 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8538,1);
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  lVar10 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013f8538);
  if (lVar10 == 0) {
    return 0;
  }
  uVar11 = FUN_00e3bbdc(lVar10,param_2);
  cVar4 = FUN_00e3adf0();
  if (cVar4 == '\0') {
    return 0;
  }
  iVar18 = *(int *)(param_1 + 0x38);
  if (iVar18 == 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar5 = *(uint *)(param_1 + 0x40);
      if ((uVar5 == 0) || (uVar5 < 0x41)) goto LAB_00d86fec;
      operator_delete(*(void **)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x40);
    if (((uint)(iVar18 * 4) < uVar5) && (0x40 < uVar5)) {
      if ((iVar18 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar18 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar8 == uVar5) {
        puVar19 = *(undefined8 **)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0;
        puVar12 = puVar19 + uVar8;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        for (; puVar19 != puVar12; puVar19 = puVar19 + 1) {
          if (puVar19 != (undefined8 *)0x0) {
            *puVar19 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00d870d8;
      }
      operator_delete(*(void **)(param_1 + 0x30));
      uVar5 = (uVar8 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar10 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0x40) = (int)lVar10;
      puVar12 = operator_new(lVar10 * 8);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined8 **)(param_1 + 0x30) = puVar12;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      puVar19 = puVar12 + *(uint *)(param_1 + 0x40);
      for (; puVar12 != puVar19; puVar12 = puVar12 + 1) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00d86fec:
      puVar12 = *(undefined8 **)(param_1 + 0x30);
      if (puVar12 != puVar12 + uVar5) {
        puVar19 = puVar12 + 1;
        uVar25 = (ulong)puVar12 >> 3 & 1;
        uVar15 = (ulong)((long)(puVar12 + uVar5) - (long)puVar19) >> 3;
        uVar17 = uVar15 + 1;
        uVar21 = uVar17;
        if (uVar25 < uVar17) {
          uVar21 = uVar25;
        }
        if (uVar17 < 7) {
          uVar21 = uVar17;
LAB_00d87024:
          *puVar12 = 0xfffffffffffffff8;
          if (uVar21 != 1) {
            puVar12[1] = 0xfffffffffffffff8;
            puVar19 = puVar12 + 2;
            if (uVar21 != 2) {
              puVar12[2] = 0xfffffffffffffff8;
              puVar19 = puVar12 + 3;
              if (uVar21 != 3) {
                puVar12[3] = 0xfffffffffffffff8;
                puVar19 = puVar12 + 4;
                if (uVar21 != 4) {
                  puVar12[4] = 0xfffffffffffffff8;
                  puVar19 = puVar12 + 5;
                  if (uVar21 == 6) {
                    puVar12[5] = 0xfffffffffffffff8;
                    puVar19 = puVar12 + 6;
                  }
                }
              }
            }
          }
          if (uVar17 == uVar21) goto LAB_00d870d0;
        }
        else {
          if (uVar21 != 0) goto LAB_00d87024;
          puVar19 = puVar12;
        }
        uVar25 = ((uVar17 - uVar21) - 2 >> 1) + 1;
        if (uVar15 != uVar21) {
          uVar15 = 0;
          puVar12 = puVar12 + uVar21;
          do {
            puVar12[1] = 0xfffffffffffffff8;
            *puVar12 = 0xfffffffffffffff8;
            uVar15 = uVar15 + 1;
            puVar12 = puVar12 + 2;
          } while (uVar15 < uVar25);
          puVar19 = puVar19 + uVar25 * 2;
          if (uVar17 - uVar21 == uVar25 * 2) goto LAB_00d870d0;
        }
        *puVar19 = 0xfffffffffffffff8;
      }
LAB_00d870d0:
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
LAB_00d870d8:
  pvVar29 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar29 != (void *)0x0) {
    if (*(void **)((long)pvVar29 + 0x120) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar29 + 0x120));
    }
    operator_delete(*(void **)((long)pvVar29 + 0x108));
    operator_delete(*(void **)((long)pvVar29 + 0xf0));
    operator_delete(*(void **)((long)pvVar29 + 0xd8));
    operator_delete(*(void **)((long)pvVar29 + 0xb0));
    FUN_00e2cbd0(pvVar29);
    operator_delete(pvVar29);
  }
  puVar12 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar19 = (undefined8 *)puVar12[1];
    if (puVar19 == (undefined8 *)puVar12[2]) goto LAB_00d87184;
    if ((undefined *)*puVar19 != &DAT_013f8f70) {
      do {
        puVar19 = puVar19 + 2;
        if ((undefined8 *)puVar12[2] == puVar19) goto LAB_00d87184;
      } while ((undefined *)*puVar19 != &DAT_013f8f70);
    }
    plVar9 = (long *)puVar19[1];
  }
  else {
    plVar9 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f8f70);
  }
  lVar10 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013f8f70);
  lVar10 = lVar10 + 0x28;
  puVar12 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar19 = (undefined8 *)puVar12[1];
    if (puVar19 == (undefined8 *)puVar12[2]) goto LAB_00d87184;
    if ((undefined *)*puVar19 != &DAT_013f5848) {
      do {
        puVar19 = puVar19 + 2;
        if ((undefined8 *)puVar12[2] == puVar19) goto LAB_00d87184;
      } while ((undefined *)*puVar19 != &DAT_013f5848);
    }
    plVar9 = (long *)puVar19[1];
  }
  else {
    plVar9 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f5848);
  }
  lVar13 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013f5848);
  lVar13 = lVar13 + 0x28;
  if (DAT_013f50d0 != '\0') {
    puVar12 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
      puVar19 = (undefined8 *)puVar12[1];
      if (puVar19 == (undefined8 *)puVar12[2]) goto LAB_00d87184;
      if ((undefined *)*puVar19 != &DAT_013f5430) {
        do {
          puVar19 = puVar19 + 2;
          if ((undefined8 *)puVar12[2] == puVar19) goto LAB_00d87184;
        } while ((undefined *)*puVar19 != &DAT_013f5430);
      }
      plVar9 = (long *)puVar19[1];
    }
    else {
      plVar9 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f5430);
    }
    lVar28 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013f5430);
    local_40 = (void *)0x0;
    local_38 = 0;
    local_30 = 0;
    if (*(long *)((long)param_2 + 0x50) == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)((long)param_2 + 0x50) + -0x18;
    }
    FUN_00d85d24(&local_40,lVar14);
    cVar4 = FUN_00d85330(&local_40,lVar28 + 0x28);
    if (local_40 != (void *)0x0) {
      operator_delete(local_40);
    }
    if (cVar4 == '\0') {
      puVar12 = *(undefined8 **)(param_1 + 8);
      if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
        puVar19 = (undefined8 *)puVar12[1];
        if (puVar19 == (undefined8 *)puVar12[2]) {
LAB_00d87184:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd87190);
          (*pcVar3)();
        }
        if ((undefined *)*puVar19 != &DAT_013f5430) {
          do {
            puVar19 = puVar19 + 2;
            if ((undefined8 *)puVar12[2] == puVar19) goto LAB_00d87184;
          } while ((undefined *)*puVar19 != &DAT_013f5430);
        }
        plVar9 = (long *)puVar19[1];
      }
      else {
        plVar9 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f5430);
      }
      lVar28 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013f5430);
      pvVar29 = operator_new(0x138);
      FUN_00e5ad7c(pvVar29,param_2,lVar10,lVar13,lVar28 + 0x28,uVar11);
      pvVar27 = *(void **)(param_1 + 0x28);
      *(void **)(param_1 + 0x28) = pvVar29;
      if (pvVar27 == (void *)0x0) {
        return 0;
      }
      if (*(void **)((long)pvVar27 + 0x120) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar27 + 0x120));
      }
      operator_delete(*(void **)((long)pvVar27 + 0x108));
      operator_delete(*(void **)((long)pvVar27 + 0xf0));
      operator_delete(*(void **)((long)pvVar27 + 0xd8));
      operator_delete(*(void **)((long)pvVar27 + 0xb0));
      FUN_00e2cbd0(pvVar27);
      operator_delete(pvVar27);
      return 0;
    }
  }
  iVar18 = *(int *)(param_1 + 0x38);
  local_8 = (long *)(param_1 + 0x30);
  local_20 = (ulong *)0x0;
  local_18 = (ulong *)0x0;
  local_10 = (ulong *)0x0;
  local_40 = param_2;
  local_38 = uVar11;
  local_30 = lVar10;
  local_28 = lVar13;
  if (iVar18 == 0) {
    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00d87290;
    uVar5 = *(uint *)(param_1 + 0x40);
    if ((uVar5 != 0) && (0x40 < uVar5)) {
      operator_delete(*(void **)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      goto LAB_00d87290;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x40);
    if (((uint)(iVar18 * 4) < uVar5) && (0x40 < uVar5)) {
      if ((iVar18 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar18 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar8 == uVar5) {
        puVar19 = *(undefined8 **)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0;
        puVar12 = puVar19 + uVar8;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        for (; puVar19 != puVar12; puVar19 = puVar19 + 1) {
          if (puVar19 != (undefined8 *)0x0) {
            *puVar19 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00d87290;
      }
      operator_delete(*(void **)(param_1 + 0x30));
      uVar5 = (uVar8 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar10 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0x40) = (int)lVar10;
      puVar12 = operator_new(lVar10 * 8);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined8 **)(param_1 + 0x30) = puVar12;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      puVar19 = puVar12 + *(uint *)(param_1 + 0x40);
      while( true ) {
        if (puVar12 == puVar19) break;
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 1;
      }
      goto LAB_00d87290;
    }
  }
  puVar12 = *(undefined8 **)(param_1 + 0x30);
  if (puVar12 != puVar12 + uVar5) {
    puVar19 = puVar12 + 1;
    uVar25 = (ulong)puVar12 >> 3 & 1;
    uVar15 = (ulong)((long)(puVar12 + uVar5) - (long)puVar19) >> 3;
    uVar17 = uVar15 + 1;
    uVar21 = uVar17;
    if (uVar25 < uVar17) {
      uVar21 = uVar25;
    }
    if (uVar17 < 7) {
      uVar21 = uVar17;
LAB_00d87444:
      *puVar12 = 0xfffffffffffffff8;
      if (uVar21 != 1) {
        puVar12[1] = 0xfffffffffffffff8;
        puVar19 = puVar12 + 2;
        if (uVar21 != 2) {
          puVar12[2] = 0xfffffffffffffff8;
          puVar19 = puVar12 + 3;
          if (uVar21 != 3) {
            puVar12[3] = 0xfffffffffffffff8;
            puVar19 = puVar12 + 4;
            if (uVar21 != 4) {
              puVar12[4] = 0xfffffffffffffff8;
              puVar19 = puVar12 + 5;
              if (uVar21 == 6) {
                puVar12[5] = 0xfffffffffffffff8;
                puVar19 = puVar12 + 6;
              }
            }
          }
        }
      }
      if (uVar21 == uVar17) goto LAB_00d874f4;
    }
    else {
      if (uVar21 != 0) goto LAB_00d87444;
      puVar19 = puVar12;
    }
    uVar25 = ((uVar17 - uVar21) - 2 >> 1) + 1;
    if (uVar21 != uVar15) {
      uVar15 = 0;
      puVar12 = puVar12 + uVar21;
      do {
        puVar12[1] = 0xfffffffffffffff8;
        *puVar12 = 0xfffffffffffffff8;
        uVar15 = uVar15 + 1;
        puVar12 = puVar12 + 2;
      } while (uVar15 < uVar25);
      puVar19 = puVar19 + uVar25 * 2;
      if (uVar25 * 2 == uVar17 - uVar21) goto LAB_00d874f4;
    }
    *puVar19 = 0xfffffffffffffff8;
  }
LAB_00d874f4:
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
LAB_00d87290:
  lVar13 = *(long *)((long)local_40 + 0x50);
  lVar10 = (long)local_40 + 0x48;
  if (lVar10 == lVar13) {
    lVar28 = 0;
  }
  else {
    do {
      if (lVar13 == 0) {
LAB_00d8767c:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd87684);
        (*pcVar3)();
      }
      lVar28 = *(long *)(lVar13 + 0x18);
    } while ((lVar13 + 0x10 == lVar28) && (lVar13 = *(long *)(lVar13 + 8), lVar10 != lVar13));
  }
LAB_00d872cc:
  pvVar29 = local_40;
  if (lVar10 != lVar13) {
    puVar30 = (ulong *)0x0;
    if (lVar28 != 0) {
      puVar30 = (ulong *)(lVar28 + -0x18);
    }
    cVar4 = FUN_00e3ae18(local_38,puVar30);
    if (cVar4 == '\0') {
LAB_00d872f4:
      lVar28 = *(long *)(lVar28 + 8);
      goto LAB_00d872f8;
    }
    local_58 = puVar30;
    if (local_18 == local_10) {
      FUN_00c4177c(&local_20,&local_58);
    }
    else {
      if (local_18 != (ulong *)0x0) {
        *local_18 = (ulong)puVar30;
      }
      local_18 = local_18 + 1;
    }
    plVar9 = local_8;
    uVar5 = *(uint *)(local_8 + 2);
    puVar16 = (ulong *)*local_8;
    uVar8 = (uint)puVar30;
    if (uVar5 == 0) {
LAB_00d88864:
      uVar7 = uVar5 * 2 - 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(local_8 + 2) = uVar7;
      puVar12 = operator_new((ulong)uVar7 << 3);
      *(undefined4 *)(plVar9 + 1) = 0;
      *plVar9 = (long)puVar12;
      *(undefined4 *)((long)plVar9 + 0xc) = 0;
      uVar7 = *(uint *)(plVar9 + 2);
      if (puVar16 == (ulong *)0x0) {
        puVar19 = puVar12 + uVar7;
        if (puVar12 != puVar19) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
            puVar12 = puVar12 + 1;
          } while (puVar19 != puVar12);
          goto LAB_00d88b78;
        }
        iVar18 = 1;
      }
      else {
        puVar19 = puVar12 + uVar7;
        while( true ) {
          puVar31 = puVar16;
          uVar11 = uRam0000000000000000;
          if (puVar19 == puVar12) break;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 1;
        }
        for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
          uRam0000000000000000 = *puVar31;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar14 = *plVar9;
            if ((int)plVar9[2] == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xd88958);
              (*pcVar3)();
            }
            uVar7 = (int)plVar9[2] - 1;
            uVar17 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar7);
            puVar20 = (ulong *)(lVar14 + uVar17 * 8);
            uVar21 = *(ulong *)(lVar14 + uVar17 * 8);
            puVar22 = puVar20;
            if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar26 = puVar20;
                }
                uVar6 = (int)uVar17 + iVar18;
                iVar18 = iVar18 + 1;
                uVar17 = (ulong)(uVar6 & uVar7);
                puVar20 = (ulong *)(lVar14 + uVar17 * 8);
                uVar21 = *(ulong *)(lVar14 + uVar17 * 8);
                puVar22 = puVar20;
                if (uRam0000000000000000 == uVar21) goto LAB_00d88910;
              } while (uVar21 != 0xfffffffffffffff8);
              puVar22 = puVar26;
              if (puVar26 == (ulong *)0x0) {
                puVar22 = puVar20;
              }
            }
LAB_00d88910:
            *puVar22 = uRam0000000000000000;
            uRam0000000000000000 = uVar11;
            *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
            uVar11 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar11;
          uVar11 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar11;
        operator_delete(puVar16);
LAB_00d88b78:
        puVar12 = (undefined8 *)*plVar9;
        uVar7 = *(uint *)(plVar9 + 2);
        iVar18 = (int)plVar9[1] + 1;
      }
      if (uVar7 == 0) {
LAB_00d88bfc:
        *(int *)(plVar9 + 1) = iVar18;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd88c0c);
        (*pcVar3)();
      }
      uVar17 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
      puVar16 = puVar12 + uVar17;
      puVar20 = (ulong *)puVar12[uVar17];
      puVar31 = puVar16;
      if ((puVar30 != puVar20) && (puVar20 != (ulong *)&DAT_fffffffffffffff8)) {
        iVar24 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar22 = puVar16;
          }
          uVar5 = (int)uVar17 + iVar24;
          iVar24 = iVar24 + 1;
          uVar17 = (ulong)(uVar5 & uVar7 - 1);
          puVar16 = puVar12 + uVar17;
          puVar20 = (ulong *)puVar12[uVar17];
          puVar31 = puVar16;
          if (puVar30 == puVar20) goto LAB_00d875b8;
        } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
        puVar31 = puVar22;
        if (puVar22 == (ulong *)0x0) {
          puVar31 = puVar16;
        }
      }
    }
    else {
      uVar6 = uVar5 - 1;
      uVar7 = (uint)((ulong)puVar30 >> 4) & 0xfffffff ^ uVar8 >> 9;
      uVar17 = (ulong)(uVar7 & uVar6);
      puVar31 = puVar16 + uVar17;
      puVar20 = (ulong *)puVar16[uVar17];
      if (puVar30 == puVar20) goto LAB_00d872f4;
      if (puVar20 != (ulong *)&DAT_fffffffffffffff8) {
        iVar18 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar22 = puVar31;
          }
          uVar2 = (int)uVar17 + iVar18;
          iVar18 = iVar18 + 1;
          uVar17 = (ulong)(uVar2 & uVar6);
          puVar31 = puVar16 + uVar17;
          puVar20 = (ulong *)puVar16[uVar17];
          if (puVar30 == puVar20) goto LAB_00d872f4;
        } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
        if (puVar22 != (ulong *)0x0) {
          puVar31 = puVar22;
        }
      }
      iVar18 = (int)local_8[1] + 1;
      if (uVar5 * 3 <= (uint)(iVar18 * 4)) goto LAB_00d88864;
      if ((uVar5 - *(int *)((long)local_8 + 0xc)) - iVar18 <= uVar5 >> 3) {
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar8 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(local_8 + 2) = uVar8;
        puVar12 = operator_new((ulong)uVar8 << 3);
        *plVar9 = (long)puVar12;
        if (puVar16 == (ulong *)0x0) {
          uVar5 = *(uint *)(plVar9 + 2);
          *(undefined4 *)(plVar9 + 1) = 0;
          *(undefined4 *)((long)plVar9 + 0xc) = 0;
          puVar19 = puVar12 + uVar5;
          if (puVar12 != puVar19) {
            do {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
              puVar12 = puVar12 + 1;
            } while (puVar19 != puVar12);
            goto LAB_00d88cbc;
          }
          iVar18 = 1;
        }
        else {
          *(undefined4 *)(plVar9 + 1) = 0;
          *(undefined4 *)((long)plVar9 + 0xc) = 0;
          puVar19 = puVar12 + *(uint *)(plVar9 + 2);
          for (; puVar31 = puVar16, puVar12 != puVar19; puVar12 = puVar12 + 1) {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
          }
          for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
            uVar17 = *puVar31;
            if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
              lVar14 = *plVar9;
              if ((int)plVar9[2] == 0) goto LAB_00d884a8;
              uVar8 = (int)plVar9[2] - 1;
              uVar21 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar8);
              puVar20 = (ulong *)(lVar14 + uVar21 * 8);
              uVar25 = *(ulong *)(lVar14 + uVar21 * 8);
              puVar22 = puVar20;
              if ((uVar17 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                iVar18 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                    puVar26 = puVar20;
                  }
                  uVar6 = (int)uVar21 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar21 = (ulong)(uVar6 & uVar8);
                  puVar20 = (ulong *)(lVar14 + uVar21 * 8);
                  uVar25 = *(ulong *)(lVar14 + uVar21 * 8);
                  puVar22 = puVar20;
                  if (uVar17 == uVar25) goto LAB_00d88b18;
                } while (uVar25 != 0xfffffffffffffff8);
                puVar22 = puVar26;
                if (puVar26 == (ulong *)0x0) {
                  puVar22 = puVar20;
                }
              }
LAB_00d88b18:
              *puVar22 = uVar17;
              *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
            }
          }
          operator_delete(puVar16);
LAB_00d88cbc:
          puVar12 = (undefined8 *)*plVar9;
          uVar5 = *(uint *)(plVar9 + 2);
          iVar18 = (int)plVar9[1] + 1;
        }
        if (uVar5 == 0) goto LAB_00d88bfc;
        uVar17 = (ulong)(uVar5 - 1 & uVar7);
        puVar31 = puVar12 + uVar17;
        puVar16 = (ulong *)puVar12[uVar17];
        if ((puVar30 != puVar16) && (puVar16 != (ulong *)&DAT_fffffffffffffff8)) {
          iVar24 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar20 = puVar31;
            }
            uVar8 = (int)uVar17 + iVar24;
            iVar24 = iVar24 + 1;
            uVar17 = (ulong)(uVar8 & uVar5 - 1);
            puVar31 = puVar12 + uVar17;
            puVar16 = (ulong *)puVar12[uVar17];
            if (puVar30 == puVar16) goto LAB_00d875b8;
          } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
          if (puVar20 == (ulong *)0x0) {
            puVar20 = puVar31;
          }
          puVar31 = puVar20;
        }
      }
    }
LAB_00d875b8:
    *(int *)(plVar9 + 1) = iVar18;
    if (*puVar31 != 0xfffffffffffffff8) {
      *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + -1;
    }
    *puVar31 = (ulong)puVar30;
    lVar28 = *(long *)(lVar28 + 8);
LAB_00d872f8:
    if (lVar13 == 0) goto LAB_00d87324;
    do {
      lVar14 = lVar13 + -0x18;
      while( true ) {
        if ((lVar14 + 0x28 != lVar28) || (lVar13 = *(long *)(lVar13 + 8), lVar10 == lVar13))
        goto LAB_00d872cc;
        if (lVar13 == 0) goto LAB_00d8767c;
        lVar28 = *(long *)(lVar13 + 0x18);
        if (lVar13 != 0) break;
LAB_00d87324:
        lVar14 = 0;
      }
    } while( true );
  }
  if ((*(ushort *)((long)local_40 + 0x12) & 1) == 0) {
    puVar30 = *(ulong **)((long)local_40 + 0x58);
    puVar16 = puVar30;
  }
  else {
    FUN_00ec527c(local_40);
    puVar30 = *(ulong **)((long)pvVar29 + 0x58);
    puVar16 = puVar30;
    if ((*(ushort *)((long)pvVar29 + 0x12) & 1) != 0) {
      FUN_00ec527c(pvVar29);
      puVar16 = *(ulong **)((long)pvVar29 + 0x58);
    }
  }
  puVar16 = puVar16 + *(long *)((long)pvVar29 + 0x60) * 5;
  if (puVar30 != puVar16) {
    do {
      while (cVar4 = FUN_00e3ae18(local_38,puVar30), cVar4 == '\0') {
LAB_00d876bc:
        puVar30 = puVar30 + 5;
        if (puVar16 == puVar30) goto LAB_00d8779c;
      }
      local_58 = puVar30;
      if (local_18 == local_10) {
        FUN_00c4177c(&local_20,&local_58);
      }
      else {
        if (local_18 != (ulong *)0x0) {
          *local_18 = (ulong)puVar30;
        }
        local_18 = local_18 + 1;
      }
      plVar9 = local_8;
      uVar5 = *(uint *)(local_8 + 2);
      puVar31 = (ulong *)*local_8;
      uVar8 = (uint)puVar30;
      if (uVar5 == 0) {
LAB_00d88780:
        uVar7 = uVar5 * 2 - 1;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        *(uint *)(local_8 + 2) = uVar7;
        puVar12 = operator_new((ulong)uVar7 << 3);
        *plVar9 = (long)puVar12;
        if (puVar31 == (ulong *)0x0) {
          uVar5 = *(uint *)(plVar9 + 2);
          *(undefined4 *)(plVar9 + 1) = 0;
          *(undefined4 *)((long)plVar9 + 0xc) = 0;
          puVar19 = puVar12 + uVar5;
          if (puVar12 != puVar19) {
            do {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
              puVar12 = puVar12 + 1;
            } while (puVar19 != puVar12);
            goto LAB_00d88c14;
          }
          iVar18 = 1;
        }
        else {
          *(undefined4 *)(plVar9 + 1) = 0;
          *(undefined4 *)((long)plVar9 + 0xc) = 0;
          puVar19 = puVar12 + *(uint *)(plVar9 + 2);
          for (; puVar20 = puVar31, puVar12 != puVar19; puVar12 = puVar12 + 1) {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
          }
          for (; puVar20 != puVar31 + uVar5; puVar20 = puVar20 + 1) {
            uVar17 = *puVar20;
            if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
              lVar10 = *plVar9;
              if ((int)plVar9[2] == 0) {
LAB_00d87b6c:
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xd87b78);
                uRam0000000000000000 = uVar17;
                (*pcVar3)();
              }
              uVar7 = (int)plVar9[2] - 1;
              uVar21 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar7);
              puVar22 = (ulong *)(lVar10 + uVar21 * 8);
              uVar25 = *(ulong *)(lVar10 + uVar21 * 8);
              if ((uVar17 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                iVar18 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                    puVar26 = puVar22;
                  }
                  uVar6 = (int)uVar21 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar21 = (ulong)(uVar6 & uVar7);
                  puVar22 = (ulong *)(lVar10 + uVar21 * 8);
                  uVar25 = *(ulong *)(lVar10 + uVar21 * 8);
                  if (uVar17 == uVar25) goto LAB_00d88824;
                } while (uVar25 != 0xfffffffffffffff8);
                if (puVar26 != (ulong *)0x0) {
                  puVar22 = puVar26;
                }
              }
LAB_00d88824:
              *puVar22 = uVar17;
              *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
            }
          }
          operator_delete(puVar31);
LAB_00d88c14:
          puVar12 = (undefined8 *)*plVar9;
          uVar5 = *(uint *)(plVar9 + 2);
          iVar18 = (int)plVar9[1] + 1;
        }
        if (uVar5 == 0) {
LAB_00d88c98:
          *(int *)(plVar9 + 1) = iVar18;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd88ca8);
          (*pcVar3)();
        }
        uVar17 = (ulong)(uVar5 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
        puVar31 = puVar12 + uVar17;
        puVar22 = (ulong *)puVar12[uVar17];
        puVar20 = puVar31;
        if ((puVar30 != puVar22) && (puVar22 != (ulong *)&DAT_fffffffffffffff8)) {
          iVar24 = 1;
          puVar26 = (ulong *)0x0;
          do {
            if ((puVar26 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar26 = puVar31;
            }
            uVar8 = (int)uVar17 + iVar24;
            iVar24 = iVar24 + 1;
            uVar17 = (ulong)(uVar8 & uVar5 - 1);
            puVar31 = puVar12 + uVar17;
            puVar22 = (ulong *)puVar12[uVar17];
            puVar20 = puVar31;
            if (puVar30 == puVar22) goto LAB_00d87770;
          } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
          puVar20 = puVar26;
          if (puVar26 == (ulong *)0x0) {
            puVar20 = puVar31;
          }
        }
      }
      else {
        uVar6 = uVar5 - 1;
        uVar7 = (uint)((ulong)puVar30 >> 4) & 0xfffffff ^ uVar8 >> 9;
        uVar17 = (ulong)(uVar7 & uVar6);
        puVar20 = puVar31 + uVar17;
        puVar22 = (ulong *)puVar31[uVar17];
        if (puVar30 == puVar22) goto LAB_00d876bc;
        if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
          iVar18 = 1;
          puVar26 = (ulong *)0x0;
          do {
            if ((puVar26 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar26 = puVar20;
            }
            uVar2 = (int)uVar17 + iVar18;
            iVar18 = iVar18 + 1;
            uVar17 = (ulong)(uVar2 & uVar6);
            puVar20 = puVar31 + uVar17;
            puVar22 = (ulong *)puVar31[uVar17];
            if (puVar30 == puVar22) goto LAB_00d876bc;
          } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
          if (puVar26 != (ulong *)0x0) {
            puVar20 = puVar26;
          }
        }
        iVar18 = (int)local_8[1] + 1;
        if (uVar5 * 3 <= (uint)(iVar18 * 4)) goto LAB_00d88780;
        if ((uVar5 - *(int *)((long)local_8 + 0xc)) - iVar18 <= uVar5 >> 3) {
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar8 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(local_8 + 2) = uVar8;
          puVar12 = operator_new((ulong)uVar8 << 3);
          *plVar9 = (long)puVar12;
          if (puVar31 == (ulong *)0x0) {
            uVar5 = *(uint *)(plVar9 + 2);
            *(undefined4 *)(plVar9 + 1) = 0;
            *(undefined4 *)((long)plVar9 + 0xc) = 0;
            puVar19 = puVar12 + uVar5;
            if (puVar12 != puVar19) {
              do {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 1;
              } while (puVar19 != puVar12);
              goto LAB_00d88d40;
            }
            iVar18 = 1;
          }
          else {
            *(undefined4 *)(plVar9 + 1) = 0;
            *(undefined4 *)((long)plVar9 + 0xc) = 0;
            puVar19 = puVar12 + *(uint *)(plVar9 + 2);
            for (; puVar20 = puVar31, puVar12 != puVar19; puVar12 = puVar12 + 1) {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
            }
            for (; puVar20 != puVar31 + uVar5; puVar20 = puVar20 + 1) {
              uVar17 = *puVar20;
              if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                lVar10 = *plVar9;
                if ((int)plVar9[2] == 0) {
LAB_00d884a8:
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd884b4);
                  uRam0000000000000000 = uVar17;
                  (*pcVar3)();
                }
                uVar8 = (int)plVar9[2] - 1;
                uVar21 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar8);
                puVar22 = (ulong *)(lVar10 + uVar21 * 8);
                uVar25 = *(ulong *)(lVar10 + uVar21 * 8);
                if ((uVar17 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar26 = (ulong *)0x0;
                  do {
                    if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar26 = puVar22;
                    }
                    uVar6 = (int)uVar21 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar21 = (ulong)(uVar6 & uVar8);
                    puVar22 = (ulong *)(lVar10 + uVar21 * 8);
                    uVar25 = *(ulong *)(lVar10 + uVar21 * 8);
                    if (uVar17 == uVar25) goto LAB_00d889f8;
                  } while (uVar25 != 0xfffffffffffffff8);
                  if (puVar26 != (ulong *)0x0) {
                    puVar22 = puVar26;
                  }
                }
LAB_00d889f8:
                *puVar22 = uVar17;
                *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
              }
            }
            operator_delete(puVar31);
LAB_00d88d40:
            puVar12 = (undefined8 *)*plVar9;
            uVar5 = *(uint *)(plVar9 + 2);
            iVar18 = (int)plVar9[1] + 1;
          }
          if (uVar5 == 0) goto LAB_00d88c98;
          uVar17 = (ulong)(uVar5 - 1 & uVar7);
          puVar31 = puVar12 + uVar17;
          puVar22 = (ulong *)puVar12[uVar17];
          puVar20 = puVar31;
          if (puVar30 != puVar22) {
            if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
              iVar24 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
                  puVar26 = puVar31;
                }
                uVar8 = (int)uVar17 + iVar24;
                iVar24 = iVar24 + 1;
                uVar17 = (ulong)(uVar8 & uVar5 - 1);
                puVar31 = puVar12 + uVar17;
                puVar22 = (ulong *)puVar12[uVar17];
                puVar20 = puVar31;
                if (puVar30 == puVar22) goto LAB_00d87770;
              } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
              puVar20 = puVar26;
              if (puVar26 != (ulong *)0x0) goto LAB_00d87770;
            }
            puVar20 = puVar31;
          }
        }
      }
LAB_00d87770:
      *(int *)(plVar9 + 1) = iVar18;
      if (*puVar20 != 0xfffffffffffffff8) {
        *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + -1;
      }
      *puVar20 = (ulong)puVar30;
      puVar30 = puVar30 + 5;
    } while (puVar16 != puVar30);
  }
LAB_00d8779c:
  do {
    if (local_18 == local_20) {
      if (local_18 == (ulong *)0x0) {
        return 0;
      }
      operator_delete(local_18);
      return 0;
    }
    local_18 = local_18 + -1;
    uVar21 = *local_18;
    if (((0x17 < *(byte *)(uVar21 + 0x10)) && (*(byte *)(uVar21 + 0x10) - 0x19 < 10)) &&
       (uVar5 = FUN_00ecef9c(uVar21), 1 < uVar5)) {
      uVar25 = *(ulong *)(uVar21 + 0x28);
      uVar5 = *(uint *)(local_30 + 0x28);
      lVar10 = *(long *)(local_30 + 0x18);
      if (uVar5 != 0) {
        uVar8 = (uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9;
        uVar17 = (ulong)(uVar8 & uVar5 - 1);
        lVar13 = uVar17 * 0x10;
        if (uVar25 == *(ulong *)(lVar10 + lVar13)) {
LAB_00d8791c:
          if ((lVar10 + lVar13 != lVar10 + (ulong)uVar5 * 0x10) &&
             (*(long *)(lVar10 + lVar13 + 8) != 0)) {
            uVar5 = *(uint *)(local_28 + 0x40);
            lVar10 = *(long *)(local_28 + 0x30);
            if (uVar5 != 0) {
              uVar17 = (ulong)(uVar8 & uVar5 - 1);
              lVar13 = uVar17 * 0x10;
              if (uVar25 == *(ulong *)(lVar10 + lVar13)) {
LAB_00d87960:
                if (((lVar10 + lVar13 != lVar10 + (ulong)uVar5 * 0x10) &&
                    (lVar10 = *(long *)(lVar10 + lVar13 + 8), lVar10 != 0)) &&
                   (lVar10 = **(long **)(lVar10 + 8), lVar10 != 0)) {
                  lVar13 = *(long *)(lVar10 + 0x30);
                  while( true ) {
                    if (lVar13 == 0) {
                    /* WARNING: Does not return */
                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd87a8c);
                      (*pcVar3)();
                    }
                    if (*(char *)(lVar13 + -8) != 'N') break;
                    puVar30 = (ulong *)(lVar13 + -0x18);
                    cVar4 = FUN_00ed11cc(puVar30);
                    plVar9 = local_8;
                    if (cVar4 == '\0') {
                      uVar5 = *(uint *)(local_8 + 2);
                      puVar16 = (ulong *)*local_8;
                      uVar8 = (uint)puVar30;
                      if (uVar5 == 0) {
LAB_00d88f0c:
                        uVar7 = uVar5 * 2 - 1;
                        uVar7 = uVar7 | uVar7 >> 1;
                        uVar7 = uVar7 | uVar7 >> 2;
                        uVar7 = uVar7 | uVar7 >> 4;
                        uVar7 = uVar7 | uVar7 >> 8;
                        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
                        if (uVar7 < 0x40) {
                          uVar7 = 0x40;
                        }
                        *(uint *)(local_8 + 2) = uVar7;
                        puVar12 = operator_new((ulong)uVar7 << 3);
                        *plVar9 = (long)puVar12;
                        if (puVar16 == (ulong *)0x0) {
                          uVar5 = *(uint *)(plVar9 + 2);
                          *(undefined4 *)(plVar9 + 1) = 0;
                          *(undefined4 *)((long)plVar9 + 0xc) = 0;
                          puVar19 = puVar12 + uVar5;
                          if (puVar12 != puVar19) {
                            do {
                              if (puVar12 != (undefined8 *)0x0) {
                                *puVar12 = 0xfffffffffffffff8;
                              }
                              puVar12 = puVar12 + 1;
                            } while (puVar19 != puVar12);
                            goto LAB_00d892c0;
                          }
                          iVar18 = 1;
                        }
                        else {
                          *(undefined4 *)(plVar9 + 1) = 0;
                          *(undefined4 *)((long)plVar9 + 0xc) = 0;
                          puVar19 = puVar12 + *(uint *)(plVar9 + 2);
                          for (; puVar31 = puVar16, puVar12 != puVar19; puVar12 = puVar12 + 1) {
                            if (puVar12 != (undefined8 *)0x0) {
                              *puVar12 = 0xfffffffffffffff8;
                            }
                          }
                          for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
                            uVar17 = *puVar31;
                            if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                              lVar28 = *plVar9;
                              if ((int)plVar9[2] == 0) goto LAB_00d88f00;
                              uVar7 = (int)plVar9[2] - 1;
                              uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9)
                                              & uVar7);
                              puVar20 = (ulong *)(lVar28 + uVar15 * 8);
                              uVar23 = *(ulong *)(lVar28 + uVar15 * 8);
                              if ((uVar17 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                                iVar18 = 1;
                                puVar22 = (ulong *)0x0;
                                do {
                                  if ((puVar22 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                                    puVar22 = puVar20;
                                  }
                                  uVar6 = (int)uVar15 + iVar18;
                                  iVar18 = iVar18 + 1;
                                  uVar15 = (ulong)(uVar6 & uVar7);
                                  puVar20 = (ulong *)(lVar28 + uVar15 * 8);
                                  uVar23 = *(ulong *)(lVar28 + uVar15 * 8);
                                  if (uVar17 == uVar23) goto LAB_00d88fb0;
                                } while (uVar23 != 0xfffffffffffffff8);
                                if (puVar22 != (ulong *)0x0) {
                                  puVar20 = puVar22;
                                }
                              }
LAB_00d88fb0:
                              *puVar20 = uVar17;
                              *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                            }
                          }
                          operator_delete(puVar16);
LAB_00d892c0:
                          puVar12 = (undefined8 *)*plVar9;
                          uVar5 = *(uint *)(plVar9 + 2);
                          iVar18 = (int)plVar9[1] + 1;
                        }
                        if (uVar5 == 0) {
LAB_00d89300:
                          *(int *)(plVar9 + 1) = iVar18;
                    /* WARNING: Does not return */
                          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd89310);
                          (*pcVar3)();
                        }
                        uVar17 = (ulong)(uVar5 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
                        puVar16 = puVar12 + uVar17;
                        puVar31 = (ulong *)puVar12[uVar17];
                        if ((puVar31 == puVar30) || (puVar31 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00d892f8:
                          puVar22 = puVar16;
                        }
                        else {
                          iVar24 = 1;
                          puVar22 = (ulong *)0x0;
                          do {
                            if ((puVar22 == (ulong *)0x0) &&
                               (puVar31 == (ulong *)&DAT_fffffffffffffff0)) {
                              puVar22 = puVar16;
                            }
                            uVar8 = (int)uVar17 + iVar24;
                            iVar24 = iVar24 + 1;
                            uVar17 = (ulong)(uVar8 & uVar5 - 1);
                            puVar16 = puVar12 + uVar17;
                            puVar31 = (ulong *)puVar12[uVar17];
                            if (puVar30 == puVar31) goto LAB_00d892f8;
                          } while (puVar31 != (ulong *)&DAT_fffffffffffffff8);
                          if (puVar22 == (ulong *)0x0) {
                            puVar22 = puVar16;
                          }
                        }
                      }
                      else {
                        uVar6 = uVar5 - 1;
                        uVar7 = (uint)((ulong)puVar30 >> 4) & 0xfffffff ^ uVar8 >> 9;
                        uVar17 = (ulong)(uVar7 & uVar6);
                        puVar31 = puVar16 + uVar17;
                        puVar20 = (ulong *)puVar16[uVar17];
                        if (puVar30 == puVar20) goto LAB_00d879e0;
                        if (puVar20 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00d879f0:
                          puVar22 = puVar31;
                        }
                        else {
                          iVar18 = 1;
                          puVar22 = (ulong *)0x0;
                          do {
                            if ((puVar22 == (ulong *)0x0) &&
                               (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
                              puVar22 = puVar31;
                            }
                            uVar2 = (int)uVar17 + iVar18;
                            iVar18 = iVar18 + 1;
                            uVar17 = (ulong)(uVar2 & uVar6);
                            puVar31 = puVar16 + uVar17;
                            puVar20 = (ulong *)puVar16[uVar17];
                            if (puVar30 == puVar20) goto LAB_00d879e0;
                          } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
                          if (puVar22 == (ulong *)0x0) goto LAB_00d879f0;
                        }
                        iVar18 = (int)local_8[1] + 1;
                        if (uVar5 * 3 <= (uint)(iVar18 * 4)) goto LAB_00d88f0c;
                        if ((uVar5 - *(int *)((long)local_8 + 0xc)) - iVar18 <= uVar5 >> 3) {
                          uVar6 = uVar6 | uVar6 >> 1;
                          uVar6 = uVar6 | uVar6 >> 2;
                          uVar6 = uVar6 | uVar6 >> 4;
                          uVar6 = uVar6 | uVar6 >> 8;
                          uVar8 = (uVar6 | uVar6 >> 0x10) + 1;
                          if (uVar8 < 0x40) {
                            uVar8 = 0x40;
                          }
                          *(uint *)(local_8 + 2) = uVar8;
                          puVar12 = operator_new((ulong)uVar8 << 3);
                          *plVar9 = (long)puVar12;
                          if (puVar16 == (ulong *)0x0) {
                            uVar5 = *(uint *)(plVar9 + 2);
                            *(undefined4 *)(plVar9 + 1) = 0;
                            *(undefined4 *)((long)plVar9 + 0xc) = 0;
                            puVar19 = puVar12 + uVar5;
                            if (puVar12 != puVar19) {
                              do {
                                if (puVar12 != (undefined8 *)0x0) {
                                  *puVar12 = 0xfffffffffffffff8;
                                }
                                puVar12 = puVar12 + 1;
                              } while (puVar19 != puVar12);
                              goto LAB_00d89318;
                            }
                            iVar18 = 1;
                          }
                          else {
                            *(undefined4 *)(plVar9 + 1) = 0;
                            *(undefined4 *)((long)plVar9 + 0xc) = 0;
                            puVar19 = puVar12 + *(uint *)(plVar9 + 2);
                            for (; puVar31 = puVar16, puVar12 != puVar19; puVar12 = puVar12 + 1) {
                              if (puVar12 != (undefined8 *)0x0) {
                                *puVar12 = 0xfffffffffffffff8;
                              }
                            }
                            for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
                              uVar17 = *puVar31;
                              if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0))
                              {
                                lVar28 = *plVar9;
                                if ((int)plVar9[2] == 0) {
LAB_00d88f00:
                    /* WARNING: Does not return */
                                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd88f0c);
                                  uRam0000000000000000 = uVar17;
                                  (*pcVar3)();
                                }
                                uVar8 = (int)plVar9[2] - 1;
                                uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^
                                                 (uint)uVar17 >> 9) & uVar8);
                                puVar20 = (ulong *)(lVar28 + uVar15 * 8);
                                uVar23 = *(ulong *)(lVar28 + uVar15 * 8);
                                if ((uVar17 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                                  iVar18 = 1;
                                  puVar22 = (ulong *)0x0;
                                  do {
                                    if ((puVar22 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0))
                                    {
                                      puVar22 = puVar20;
                                    }
                                    uVar6 = (int)uVar15 + iVar18;
                                    iVar18 = iVar18 + 1;
                                    uVar15 = (ulong)(uVar6 & uVar8);
                                    puVar20 = (ulong *)(lVar28 + uVar15 * 8);
                                    uVar23 = *(ulong *)(lVar28 + uVar15 * 8);
                                    if (uVar17 == uVar23) goto LAB_00d88ec4;
                                  } while (uVar23 != 0xfffffffffffffff8);
                                  if (puVar22 != (ulong *)0x0) {
                                    puVar20 = puVar22;
                                  }
                                }
LAB_00d88ec4:
                                *puVar20 = uVar17;
                                *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                              }
                            }
                            operator_delete(puVar16);
LAB_00d89318:
                            puVar12 = (undefined8 *)*plVar9;
                            uVar5 = *(uint *)(plVar9 + 2);
                            iVar18 = (int)plVar9[1] + 1;
                          }
                          if (uVar5 == 0) goto LAB_00d89300;
                          uVar17 = (ulong)(uVar5 - 1 & uVar7);
                          puVar16 = puVar12 + uVar17;
                          puVar31 = (ulong *)puVar12[uVar17];
                          if ((puVar31 == puVar30) || (puVar31 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00d89348:
                            puVar22 = puVar16;
                          }
                          else {
                            iVar24 = 1;
                            puVar22 = (ulong *)0x0;
                            do {
                              if ((puVar22 == (ulong *)0x0) &&
                                 (puVar31 == (ulong *)&DAT_fffffffffffffff0)) {
                                puVar22 = puVar16;
                              }
                              uVar8 = (int)uVar17 + iVar24;
                              iVar24 = iVar24 + 1;
                              uVar17 = (ulong)(uVar8 & uVar5 - 1);
                              puVar16 = puVar12 + uVar17;
                              puVar31 = (ulong *)puVar12[uVar17];
                              if (puVar30 == puVar31) goto LAB_00d89348;
                            } while (puVar31 != (ulong *)&DAT_fffffffffffffff8);
                            if (puVar22 == (ulong *)0x0) {
                              puVar22 = puVar16;
                            }
                          }
                        }
                      }
                      *(int *)(plVar9 + 1) = iVar18;
                      if (*puVar22 != 0xfffffffffffffff8) {
                        *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + -1;
                      }
                      *puVar22 = (ulong)puVar30;
                      local_58 = puVar30;
                      if (local_18 == local_10) {
                        FUN_00c4177c(&local_20,&local_58);
                        lVar13 = *(long *)(lVar13 + 8);
                      }
                      else {
                        if (local_18 != (ulong *)0x0) {
                          *local_18 = (ulong)puVar30;
                        }
                        local_18 = local_18 + 1;
                        lVar13 = *(long *)(lVar13 + 8);
                      }
                    }
                    else {
LAB_00d879e0:
                      lVar13 = *(long *)(lVar13 + 8);
                    }
                  }
                  local_60 = 0;
                  local_70 = (void *)0x0;
                  local_68 = 0;
                  local_64 = 0;
                  local_58 = (ulong *)0x0;
                  local_50 = (ulong *)0x0;
                  local_48 = 0;
                  uVar17 = uVar25;
                  while (FUN_00d85754(uVar17,lVar10,&local_70,&local_58), local_50 != local_58) {
                    local_50 = local_50 + -1;
                    uVar17 = *local_50;
                  }
                  if (local_58 != (ulong *)0x0) {
                    operator_delete(local_58);
                  }
                  while (local_60 != 0) {
                    uVar8 = (uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9;
                    uVar5 = uVar8 & local_60 - 1U;
                    uVar17 = *(ulong *)((long)local_70 + (ulong)uVar5 * 8);
                    if (uVar25 != uVar17) {
                      if (uVar17 == 0xfffffffffffffff8) break;
                      iVar18 = 1;
                      while( true ) {
                        uVar5 = uVar5 + iVar18;
                        iVar18 = iVar18 + 1;
                        uVar5 = uVar5 & local_60 - 1U;
                        uVar17 = *(ulong *)((long)local_70 + (ulong)uVar5 * 8);
                        if (uVar25 == uVar17) break;
                        if (uVar17 == 0xfffffffffffffff8) goto LAB_00d88654;
                      }
                    }
                    for (lVar10 = *(long *)(uVar25 + 0x30); lVar10 != uVar25 + 0x28;
                        lVar10 = *(long *)(lVar10 + 8)) {
                      if (lVar10 == 0) {
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd882a0);
                        (*pcVar3)();
                      }
                      lVar13 = *(long *)(lVar10 + -0x10);
joined_r0x00d88134:
                      if (lVar13 != 0) {
                        do {
                          puVar30 = (ulong *)FUN_00f0b6b8(lVar13);
                          plVar9 = local_8;
                          uVar17 = puVar30[5];
                          if (local_60 == 0) {
LAB_00d8817c:
                            uVar5 = *(uint *)(local_8 + 2);
                            puVar16 = (ulong *)*local_8;
                            uVar7 = (uint)puVar30;
                            if (uVar5 == 0) {
LAB_00d882d0:
                              uVar6 = uVar5 * 2 - 1;
                              uVar6 = uVar6 | uVar6 >> 1;
                              uVar6 = uVar6 | uVar6 >> 2;
                              uVar6 = uVar6 | uVar6 >> 4;
                              uVar6 = uVar6 | uVar6 >> 8;
                              uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                              if (uVar6 < 0x40) {
                                uVar6 = 0x40;
                              }
                              *(uint *)(local_8 + 2) = uVar6;
                              puVar12 = operator_new((ulong)uVar6 << 3);
                              *plVar9 = (long)puVar12;
                              if (puVar16 == (ulong *)0x0) {
                                uVar5 = *(uint *)(plVar9 + 2);
                                *(undefined4 *)(plVar9 + 1) = 0;
                                *(undefined4 *)((long)plVar9 + 0xc) = 0;
                                puVar19 = puVar12 + uVar5;
                                if (puVar12 != puVar19) {
                                  do {
                                    if (puVar12 != (undefined8 *)0x0) {
                                      *puVar12 = 0xfffffffffffffff8;
                                    }
                                    puVar12 = puVar12 + 1;
                                  } while (puVar19 != puVar12);
                                  goto LAB_00d88500;
                                }
                                iVar18 = 1;
                              }
                              else {
                                *(undefined4 *)(plVar9 + 1) = 0;
                                *(undefined4 *)((long)plVar9 + 0xc) = 0;
                                puVar19 = puVar12 + *(uint *)(plVar9 + 2);
                                while( true ) {
                                  puVar31 = puVar16;
                                  uVar11 = uRam0000000000000000;
                                  if (puVar12 == puVar19) break;
                                  if (puVar12 != (undefined8 *)0x0) {
                                    *puVar12 = 0xfffffffffffffff8;
                                  }
                                  puVar12 = puVar12 + 1;
                                }
                                for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
                                  uRam0000000000000000 = *puVar31;
                                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                                    lVar28 = *plVar9;
                                    if ((int)plVar9[2] == 0) {
                    /* WARNING: Does not return */
                                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd883c0);
                                      (*pcVar3)();
                                    }
                                    uVar6 = (int)plVar9[2] - 1;
                                    uVar17 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff
                                                     ^ (uint)uRam0000000000000000 >> 9) & uVar6);
                                    puVar20 = (ulong *)(lVar28 + uVar17 * 8);
                                    uVar15 = *(ulong *)(lVar28 + uVar17 * 8);
                                    if ((uRam0000000000000000 != uVar15) &&
                                       (uVar15 != 0xfffffffffffffff8)) {
                                      iVar18 = 1;
                                      puVar22 = (ulong *)0x0;
                                      do {
                                        if ((puVar22 == (ulong *)0x0) &&
                                           (uVar15 == 0xfffffffffffffff0)) {
                                          puVar22 = puVar20;
                                        }
                                        uVar2 = (int)uVar17 + iVar18;
                                        iVar18 = iVar18 + 1;
                                        uVar17 = (ulong)(uVar2 & uVar6);
                                        puVar20 = (ulong *)(lVar28 + uVar17 * 8);
                                        uVar15 = *(ulong *)(lVar28 + uVar17 * 8);
                                        if (uRam0000000000000000 == uVar15) goto LAB_00d88378;
                                      } while (uVar15 != 0xfffffffffffffff8);
                                      if (puVar22 != (ulong *)0x0) {
                                        puVar20 = puVar22;
                                      }
                                    }
LAB_00d88378:
                                    *puVar20 = uRam0000000000000000;
                                    uRam0000000000000000 = uVar11;
                                    *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                                    uVar11 = uRam0000000000000000;
                                  }
                                  uRam0000000000000000 = uVar11;
                                  uVar11 = uRam0000000000000000;
                                }
                                uRam0000000000000000 = uVar11;
                                operator_delete(puVar16);
LAB_00d88500:
                                puVar12 = (undefined8 *)*plVar9;
                                uVar5 = *(uint *)(plVar9 + 2);
                                iVar18 = (int)plVar9[1] + 1;
                              }
                              if (uVar5 == 0) {
LAB_00d88584:
                                *(int *)(plVar9 + 1) = iVar18;
                    /* WARNING: Does not return */
                                pcVar3 = (code *)SoftwareBreakpoint(1000,0xd88594);
                                (*pcVar3)();
                              }
                              uVar17 = (ulong)(uVar5 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
                              puVar31 = puVar12 + uVar17;
                              puVar16 = (ulong *)puVar12[uVar17];
                              if ((puVar30 != puVar16) &&
                                 (puVar16 != (ulong *)&DAT_fffffffffffffff8)) {
                                iVar24 = 1;
                                puVar20 = (ulong *)0x0;
                                do {
                                  if ((puVar20 == (ulong *)0x0) &&
                                     (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                                    puVar20 = puVar31;
                                  }
                                  uVar7 = (int)uVar17 + iVar24;
                                  iVar24 = iVar24 + 1;
                                  uVar17 = (ulong)(uVar7 & uVar5 - 1);
                                  puVar31 = puVar12 + uVar17;
                                  puVar16 = (ulong *)puVar12[uVar17];
                                  if (puVar30 == puVar16) goto LAB_00d881e8;
                                  puVar22 = puVar31;
                                } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
LAB_00d88578:
                                puVar31 = puVar20;
                                if (puVar20 == (ulong *)0x0) {
                                  puVar31 = puVar22;
                                }
                              }
                            }
                            else {
                              uVar2 = uVar5 - 1;
                              uVar6 = (uint)((ulong)puVar30 >> 4) & 0xfffffff ^ uVar7 >> 9;
                              uVar17 = (ulong)(uVar6 & uVar2);
                              puVar31 = puVar16 + uVar17;
                              puVar20 = (ulong *)puVar16[uVar17];
                              if (puVar30 == puVar20) goto LAB_00d88158;
                              if (puVar20 != (ulong *)&DAT_fffffffffffffff8) {
                                iVar18 = 1;
                                puVar26 = (ulong *)0x0;
                                puVar22 = puVar31;
                                do {
                                  if ((puVar26 == (ulong *)0x0) &&
                                     (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
                                    puVar26 = puVar22;
                                  }
                                  uVar1 = (int)uVar17 + iVar18;
                                  iVar18 = iVar18 + 1;
                                  uVar17 = (ulong)(uVar1 & uVar2);
                                  puVar22 = puVar16 + uVar17;
                                  puVar20 = (ulong *)puVar16[uVar17];
                                  if (puVar30 == puVar20) goto LAB_00d88158;
                                } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
                                puVar31 = puVar26;
                                if (puVar26 == (ulong *)0x0) {
                                  puVar31 = puVar22;
                                }
                              }
                              iVar18 = (int)local_8[1] + 1;
                              if (uVar5 * 3 <= (uint)(iVar18 * 4)) goto LAB_00d882d0;
                              if ((uVar5 - *(int *)((long)local_8 + 0xc)) - iVar18 <= uVar5 >> 3) {
                                uVar2 = uVar2 | uVar2 >> 1;
                                uVar2 = uVar2 | uVar2 >> 2;
                                uVar2 = uVar2 | uVar2 >> 4;
                                uVar2 = uVar2 | uVar2 >> 8;
                                uVar7 = (uVar2 | uVar2 >> 0x10) + 1;
                                if (uVar7 < 0x40) {
                                  uVar7 = 0x40;
                                }
                                *(uint *)(local_8 + 2) = uVar7;
                                puVar12 = operator_new((ulong)uVar7 << 3);
                                *plVar9 = (long)puVar12;
                                if (puVar16 == (ulong *)0x0) {
                                  uVar5 = *(uint *)(plVar9 + 2);
                                  *(undefined4 *)(plVar9 + 1) = 0;
                                  *(undefined4 *)((long)plVar9 + 0xc) = 0;
                                  puVar19 = puVar12 + uVar5;
                                  if (puVar12 == puVar19) {
                                    iVar18 = 1;
                                  }
                                  else {
                                    do {
                                      if (puVar12 != (undefined8 *)0x0) {
                                        *puVar12 = 0xfffffffffffffff8;
                                      }
                                      puVar12 = puVar12 + 1;
                                    } while (puVar19 != puVar12);
                                    puVar12 = (undefined8 *)*plVar9;
                                    uVar5 = *(uint *)(plVar9 + 2);
                                    iVar18 = (int)plVar9[1] + 1;
                                  }
                                }
                                else {
                                  *(undefined4 *)(plVar9 + 1) = 0;
                                  *(undefined4 *)((long)plVar9 + 0xc) = 0;
                                  puVar19 = puVar12 + *(uint *)(plVar9 + 2);
                                  for (; puVar31 = puVar16, puVar12 != puVar19;
                                      puVar12 = puVar12 + 1) {
                                    if (puVar12 != (undefined8 *)0x0) {
                                      *puVar12 = 0xfffffffffffffff8;
                                    }
                                  }
                                  for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
                                    uVar17 = *puVar31;
                                    if ((uVar17 != 0xfffffffffffffff8) &&
                                       (uVar17 != 0xfffffffffffffff0)) {
                                      lVar28 = *plVar9;
                                      if ((int)plVar9[2] == 0) goto LAB_00d884a8;
                                      uVar7 = (int)plVar9[2] - 1;
                                      uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^
                                                       (uint)uVar17 >> 9) & uVar7);
                                      puVar20 = (ulong *)(lVar28 + uVar15 * 8);
                                      uVar23 = *(ulong *)(lVar28 + uVar15 * 8);
                                      if ((uVar17 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                                        iVar18 = 1;
                                        puVar22 = (ulong *)0x0;
                                        do {
                                          if ((puVar22 == (ulong *)0x0) &&
                                             (uVar23 == 0xfffffffffffffff0)) {
                                            puVar22 = puVar20;
                                          }
                                          uVar2 = (int)uVar15 + iVar18;
                                          iVar18 = iVar18 + 1;
                                          uVar15 = (ulong)(uVar2 & uVar7);
                                          puVar20 = (ulong *)(lVar28 + uVar15 * 8);
                                          uVar23 = *(ulong *)(lVar28 + uVar15 * 8);
                                          if (uVar17 == uVar23) goto LAB_00d8846c;
                                        } while (uVar23 != 0xfffffffffffffff8);
                                        if (puVar22 != (ulong *)0x0) {
                                          puVar20 = puVar22;
                                        }
                                      }
LAB_00d8846c:
                                      *puVar20 = uVar17;
                                      *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                                    }
                                  }
                                  operator_delete(puVar16);
                                  puVar12 = (undefined8 *)*plVar9;
                                  uVar5 = *(uint *)(plVar9 + 2);
                                  iVar18 = (int)plVar9[1] + 1;
                                }
                                if (uVar5 == 0) goto LAB_00d88584;
                                uVar17 = (ulong)(uVar5 - 1 & uVar6);
                                puVar31 = puVar12 + uVar17;
                                puVar16 = (ulong *)puVar12[uVar17];
                                if ((puVar30 == puVar16) ||
                                   (puVar16 == (ulong *)&DAT_fffffffffffffff8)) goto LAB_00d881e8;
                                iVar24 = 1;
                                puVar20 = (ulong *)0x0;
                                do {
                                  if ((puVar20 == (ulong *)0x0) &&
                                     (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                                    puVar20 = puVar31;
                                  }
                                  uVar7 = (int)uVar17 + iVar24;
                                  iVar24 = iVar24 + 1;
                                  uVar17 = (ulong)(uVar7 & uVar5 - 1);
                                  puVar31 = puVar12 + uVar17;
                                  puVar16 = (ulong *)puVar12[uVar17];
                                  if (puVar30 == puVar16) goto LAB_00d881e8;
                                  puVar22 = puVar31;
                                } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
                                goto LAB_00d88578;
                              }
                            }
LAB_00d881e8:
                            *(int *)(plVar9 + 1) = iVar18;
                            if (*puVar31 != 0xfffffffffffffff8) {
                              *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + -1;
                            }
                            *puVar31 = (ulong)puVar30;
                            local_58 = puVar30;
                            if (local_18 != local_10) goto code_r0x00d8821c;
                            FUN_00c4177c(&local_20,&local_58);
                          }
                          else {
                            uVar5 = ((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) &
                                    local_60 - 1U;
                            uVar15 = *(ulong *)((long)local_70 + (ulong)uVar5 * 8);
                            if (uVar17 != uVar15) {
                              if (uVar15 != 0xfffffffffffffff8) {
                                iVar18 = 1;
                                do {
                                  uVar5 = uVar5 + iVar18;
                                  iVar18 = iVar18 + 1;
                                  uVar5 = uVar5 & local_60 - 1U;
                                  uVar15 = *(ulong *)((long)local_70 + (ulong)uVar5 * 8);
                                  if (uVar17 == uVar15) goto LAB_00d88158;
                                } while (uVar15 != 0xfffffffffffffff8);
                              }
                              goto LAB_00d8817c;
                            }
                          }
LAB_00d88158:
                          lVar13 = *(long *)(lVar13 + 8);
                          if (lVar13 == 0) break;
                        } while( true );
                      }
                    }
                    uVar5 = *(uint *)(local_30 + 0x28);
                    lVar10 = *(long *)(local_30 + 0x18);
                    if (uVar5 == 0) {
LAB_00d884ec:
                    /* WARNING: Does not return */
                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd884f8);
                      (*pcVar3)();
                    }
                    uVar17 = (ulong)(uVar8 & uVar5 - 1);
                    lVar13 = uVar17 * 0x10;
                    if (uVar25 != *(ulong *)(lVar10 + lVar13)) {
                      if (*(ulong *)(lVar10 + lVar13) == 0xfffffffffffffff8) goto LAB_00d884ec;
                      iVar18 = 1;
                      while( true ) {
                        uVar8 = (int)uVar17 + iVar18;
                        iVar18 = iVar18 + 1;
                        uVar17 = (ulong)(uVar8 & uVar5 - 1);
                        lVar13 = uVar17 * 0x10;
                        if (uVar25 == *(ulong *)(lVar10 + lVar13)) break;
                        if (*(ulong *)(lVar10 + lVar13) == 0xfffffffffffffff8) goto LAB_00d884ec;
                      }
                    }
                    if (lVar10 + lVar13 == lVar10 + (ulong)uVar5 * 0x10) goto LAB_00d884ec;
                    puVar30 = *(ulong **)(*(long *)(lVar10 + lVar13 + 8) + 8);
                    if (puVar30 == (ulong *)0x0) {
                      operator_delete(local_70);
                      goto LAB_00d877e8;
                    }
                    uVar25 = *puVar30;
                  }
LAB_00d88654:
                  operator_delete(local_70);
                }
              }
              else if (*(ulong *)(lVar10 + lVar13) != 0xfffffffffffffff8) {
                iVar18 = 1;
                do {
                  uVar8 = (int)uVar17 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar17 = (ulong)(uVar8 & uVar5 - 1);
                  lVar13 = uVar17 * 0x10;
                  if (uVar25 == *(ulong *)(lVar10 + lVar13)) goto LAB_00d87960;
                } while (*(ulong *)(lVar10 + lVar13) != 0xfffffffffffffff8);
              }
            }
          }
        }
        else if (*(ulong *)(lVar10 + lVar13) != 0xfffffffffffffff8) {
          iVar18 = 1;
          do {
            uVar7 = (int)uVar17 + iVar18;
            iVar18 = iVar18 + 1;
            uVar17 = (ulong)(uVar7 & uVar5 - 1);
            lVar13 = uVar17 * 0x10;
            if (uVar25 == *(ulong *)(lVar10 + lVar13)) goto LAB_00d8791c;
          } while (*(ulong *)(lVar10 + lVar13) != 0xfffffffffffffff8);
        }
      }
    }
LAB_00d877e8:
    for (lVar10 = *(long *)(uVar21 + 8); lVar10 != 0; lVar10 = *(long *)(lVar10 + 8)) {
      puVar30 = (ulong *)FUN_00f0b6b8(lVar10);
      cVar4 = FUN_00e3ae40(local_38,puVar30);
      plVar9 = local_8;
      if (cVar4 == '\0') {
        uVar5 = *(uint *)(local_8 + 2);
        puVar16 = (ulong *)*local_8;
        uVar8 = (uint)puVar30;
        if (uVar5 == 0) {
LAB_00d87a8c:
          uVar7 = uVar5 * 2 - 1;
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(local_8 + 2) = uVar7;
          puVar12 = operator_new((ulong)uVar7 << 3);
          *plVar9 = (long)puVar12;
          if (puVar16 == (ulong *)0x0) {
            uVar5 = *(uint *)(plVar9 + 2);
            *(undefined4 *)(plVar9 + 1) = 0;
            *(undefined4 *)((long)plVar9 + 0xc) = 0;
            puVar19 = puVar12 + uVar5;
            if (puVar12 != puVar19) {
              do {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 1;
              } while (puVar19 != puVar12);
              goto LAB_00d87c90;
            }
            iVar18 = 1;
          }
          else {
            *(undefined4 *)(plVar9 + 1) = 0;
            *(undefined4 *)((long)plVar9 + 0xc) = 0;
            puVar19 = puVar12 + *(uint *)(plVar9 + 2);
            for (; puVar31 = puVar16, puVar12 != puVar19; puVar12 = puVar12 + 1) {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
            }
            for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
              uVar17 = *puVar31;
              if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                lVar13 = *plVar9;
                if ((int)plVar9[2] == 0) goto LAB_00d87b6c;
                uVar7 = (int)plVar9[2] - 1;
                uVar21 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar7);
                puVar20 = (ulong *)(lVar13 + uVar21 * 8);
                uVar25 = *(ulong *)(lVar13 + uVar21 * 8);
                if ((uVar17 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar22 = puVar20;
                    }
                    uVar6 = (int)uVar21 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar21 = (ulong)(uVar6 & uVar7);
                    puVar20 = (ulong *)(lVar13 + uVar21 * 8);
                    uVar25 = *(ulong *)(lVar13 + uVar21 * 8);
                    if (uVar17 == uVar25) goto LAB_00d87b30;
                  } while (uVar25 != 0xfffffffffffffff8);
                  if (puVar22 != (ulong *)0x0) {
                    puVar20 = puVar22;
                  }
                }
LAB_00d87b30:
                *puVar20 = uVar17;
                *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
              }
            }
            operator_delete(puVar16);
LAB_00d87c90:
            puVar12 = (undefined8 *)*plVar9;
            uVar5 = *(uint *)(plVar9 + 2);
            iVar18 = (int)plVar9[1] + 1;
          }
          if (uVar5 == 0) {
LAB_00d87d14:
            *(int *)(plVar9 + 1) = iVar18;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xd87d24);
            (*pcVar3)();
          }
          uVar17 = (ulong)(uVar5 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
          puVar31 = puVar12 + uVar17;
          puVar16 = (ulong *)puVar12[uVar17];
          if ((puVar30 != puVar16) && (puVar16 != (ulong *)&DAT_fffffffffffffff8)) {
            iVar24 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar20 = puVar31;
              }
              uVar8 = (int)uVar17 + iVar24;
              iVar24 = iVar24 + 1;
              uVar17 = (ulong)(uVar8 & uVar5 - 1);
              puVar31 = puVar12 + uVar17;
              puVar16 = (ulong *)puVar12[uVar17];
              if (puVar30 == puVar16) goto LAB_00d87888;
            } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar20 != (ulong *)0x0) {
              puVar31 = puVar20;
            }
          }
        }
        else {
          uVar6 = uVar5 - 1;
          uVar7 = (uint)((ulong)puVar30 >> 4) & 0xfffffff ^ uVar8 >> 9;
          uVar17 = (ulong)(uVar7 & uVar6);
          puVar31 = puVar16 + uVar17;
          puVar20 = (ulong *)puVar16[uVar17];
          if (puVar30 == puVar20) goto LAB_00d877f4;
          if (puVar20 != (ulong *)&DAT_fffffffffffffff8) {
            iVar18 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar22 = puVar31;
              }
              uVar2 = (int)uVar17 + iVar18;
              iVar18 = iVar18 + 1;
              uVar17 = (ulong)(uVar2 & uVar6);
              puVar31 = puVar16 + uVar17;
              puVar20 = (ulong *)puVar16[uVar17];
              if (puVar30 == puVar20) goto LAB_00d877f4;
            } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar31 = puVar22;
            }
          }
          iVar18 = (int)local_8[1] + 1;
          if (uVar5 * 3 <= (uint)(iVar18 * 4)) goto LAB_00d87a8c;
          if ((uVar5 - *(int *)((long)local_8 + 0xc)) - iVar18 <= uVar5 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar8 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            *(uint *)(local_8 + 2) = uVar8;
            puVar12 = operator_new((ulong)uVar8 << 3);
            *plVar9 = (long)puVar12;
            if (puVar16 == (ulong *)0x0) {
              uVar5 = *(uint *)(plVar9 + 2);
              *(undefined4 *)(plVar9 + 1) = 0;
              *(undefined4 *)((long)plVar9 + 0xc) = 0;
              puVar19 = puVar12 + uVar5;
              if (puVar12 != puVar19) {
                do {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 1;
                } while (puVar19 != puVar12);
                goto LAB_00d87d2c;
              }
              iVar18 = 1;
            }
            else {
              *(undefined4 *)(plVar9 + 1) = 0;
              *(undefined4 *)((long)plVar9 + 0xc) = 0;
              puVar19 = puVar12 + *(uint *)(plVar9 + 2);
              while( true ) {
                puVar31 = puVar16;
                uVar11 = uRam0000000000000000;
                if (puVar12 == puVar19) break;
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 1;
              }
              for (; puVar31 != puVar16 + uVar5; puVar31 = puVar31 + 1) {
                uRam0000000000000000 = *puVar31;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar13 = *plVar9;
                  if ((int)plVar9[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xd87c60);
                    (*pcVar3)();
                  }
                  uVar8 = (int)plVar9[2] - 1;
                  uVar17 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar8);
                  puVar20 = (ulong *)(lVar13 + uVar17 * 8);
                  uVar21 = *(ulong *)(lVar13 + uVar17 * 8);
                  if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                    iVar18 = 1;
                    puVar22 = (ulong *)0x0;
                    do {
                      if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar22 = puVar20;
                      }
                      uVar6 = (int)uVar17 + iVar18;
                      iVar18 = iVar18 + 1;
                      uVar17 = (ulong)(uVar6 & uVar8);
                      puVar20 = (ulong *)(lVar13 + uVar17 * 8);
                      uVar21 = *(ulong *)(lVar13 + uVar17 * 8);
                      if (uRam0000000000000000 == uVar21) goto LAB_00d87c18;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar22 != (ulong *)0x0) {
                      puVar20 = puVar22;
                    }
                  }
LAB_00d87c18:
                  *puVar20 = uRam0000000000000000;
                  uRam0000000000000000 = uVar11;
                  *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                  uVar11 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar11;
                uVar11 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar11;
              operator_delete(puVar16);
LAB_00d87d2c:
              puVar12 = (undefined8 *)*plVar9;
              uVar5 = *(uint *)(plVar9 + 2);
              iVar18 = (int)plVar9[1] + 1;
            }
            if (uVar5 == 0) goto LAB_00d87d14;
            uVar17 = (ulong)(uVar5 - 1 & uVar7);
            puVar31 = puVar12 + uVar17;
            puVar16 = (ulong *)puVar12[uVar17];
            if ((puVar30 != puVar16) && (puVar16 != (ulong *)&DAT_fffffffffffffff8)) {
              iVar24 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                  puVar20 = puVar31;
                }
                uVar8 = (int)uVar17 + iVar24;
                iVar24 = iVar24 + 1;
                uVar17 = (ulong)(uVar8 & uVar5 - 1);
                puVar31 = puVar12 + uVar17;
                puVar16 = (ulong *)puVar12[uVar17];
                if (puVar30 == puVar16) goto LAB_00d87888;
              } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
              if (puVar20 != (ulong *)0x0) {
                puVar31 = puVar20;
              }
            }
          }
        }
LAB_00d87888:
        *(int *)(plVar9 + 1) = iVar18;
        if (*puVar31 != 0xfffffffffffffff8) {
          *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + -1;
        }
        *puVar31 = (ulong)puVar30;
        local_58 = puVar30;
        if (local_18 == local_10) {
          FUN_00c4177c(&local_20,&local_58);
        }
        else {
          if (local_18 != (ulong *)0x0) {
            *local_18 = (ulong)puVar30;
          }
          local_18 = local_18 + 1;
        }
      }
LAB_00d877f4:
    }
  } while( true );
code_r0x00d8821c:
  if (local_18 != (ulong *)0x0) {
    *local_18 = (ulong)puVar30;
  }
  local_18 = local_18 + 1;
  lVar13 = *(long *)(lVar13 + 8);
  goto joined_r0x00d88134;
}

