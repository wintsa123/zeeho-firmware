// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ccb3cc
// address: 0xccb3cc
// body: available
// range: 0xccb3cc-0xccbc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00ccb3cc(long *param_1,ulong param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  long *__ptr;
  ulong *puVar10;
  int iVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  void *pvVar17;
  undefined8 *puVar18;
  size_t sVar19;
  long *plVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 local_100 [256];
  
  uVar24 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar24 == 0) {
LAB_00ccb754:
    FUN_00ccb230(param_1,uVar24 * 2);
    lVar5 = *param_1;
    if ((int)param_1[2] == 0) {
LAB_00ccb84c:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xccb864);
      (*pcVar4)();
    }
    uVar23 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar21 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar24 = (int)param_1[2] - 1;
    uVar12 = (ulong)(uVar24 & (uVar23 ^ uVar21));
    puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
    uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
    if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar15 = puVar10;
        }
        uVar1 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar1 & uVar24);
        puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
        uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
        if (uVar14 == param_2) goto LAB_00ccb794;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        iVar11 = (int)param_1[1] + 1;
        goto LAB_00ccb478;
      }
    }
LAB_00ccb794:
    puVar15 = puVar10;
    iVar11 = (int)param_1[1] + 1;
LAB_00ccb478:
    *(int *)(param_1 + 1) = iVar11;
    if (*puVar15 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *puVar15 = param_2;
    puVar15[1] = 0;
  }
  else {
    uVar23 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar21 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar14 = (ulong)(uVar24 - 1 & (uVar23 ^ uVar21));
    puVar15 = (ulong *)(lVar5 + uVar14 * 0x10);
    uVar12 = *(ulong *)(lVar5 + uVar14 * 0x10);
    puVar10 = puVar15;
    if (uVar12 != param_2) {
      if (uVar12 != 0xfffffffffffffff8) {
        iVar11 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar15 = puVar10;
          }
          uVar1 = (int)uVar14 + iVar11;
          iVar11 = iVar11 + 1;
          uVar14 = (ulong)(uVar1 & uVar24 - 1);
          puVar10 = (ulong *)(lVar5 + uVar14 * 0x10);
          uVar12 = *(ulong *)(lVar5 + uVar14 * 0x10);
          if (uVar12 == param_2) goto LAB_00ccb41c;
        } while (uVar12 != 0xfffffffffffffff8);
        if (puVar15 == (ulong *)0x0) {
          puVar15 = puVar10;
        }
      }
      iVar11 = (int)param_1[1] + 1;
      if (uVar24 * 3 <= (uint)(iVar11 * 4)) goto LAB_00ccb754;
      if ((uVar24 - *(int *)((long)param_1 + 0xc)) - iVar11 <= uVar24 >> 3) {
        FUN_00ccb230(param_1);
        lVar5 = *param_1;
        if ((int)param_1[2] == 0) goto LAB_00ccb84c;
        uVar24 = (int)param_1[2] - 1;
        uVar14 = (ulong)(uVar24 & (uVar23 ^ uVar21));
        puVar10 = (ulong *)(lVar5 + uVar14 * 0x10);
        uVar12 = *(ulong *)(lVar5 + uVar14 * 0x10);
        if ((uVar12 != param_2) && (uVar12 != 0xfffffffffffffff8)) {
          iVar11 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar15 = puVar10;
            }
            uVar1 = (int)uVar14 + iVar11;
            iVar11 = iVar11 + 1;
            uVar14 = (ulong)(uVar1 & uVar24);
            puVar10 = (ulong *)(lVar5 + uVar14 * 0x10);
            uVar12 = *(ulong *)(lVar5 + uVar14 * 0x10);
            if (uVar12 == param_2) goto LAB_00ccb794;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            iVar11 = (int)param_1[1] + 1;
            goto LAB_00ccb478;
          }
        }
        goto LAB_00ccb794;
      }
      goto LAB_00ccb478;
    }
LAB_00ccb41c:
    puVar15 = puVar10;
    if ((void *)puVar10[1] != (void *)0x0) {
      return (void *)puVar10[1];
    }
  }
  for (lVar5 = *(long *)(param_2 + 8); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
    lVar6 = FUN_00f0b6b8(lVar5);
    if ((byte)(*(char *)(lVar6 + 0x10) - 0x19U) < 10) {
      local_110 = local_100;
      local_108 = 0;
      local_104 = 0x20;
      lVar6 = 0;
      lVar25 = lVar5;
      while (lVar25 = *(long *)(lVar25 + 8), lVar25 != 0) {
        while (lVar7 = FUN_00f0b6b8(lVar25), (byte)(*(char *)(lVar7 + 0x10) - 0x19U) < 10) {
          lVar25 = *(long *)(lVar25 + 8);
          lVar6 = lVar6 + 1;
          if (lVar25 == 0) goto LAB_00ccb510;
        }
      }
LAB_00ccb510:
      lVar6 = lVar6 + 1;
      lVar25 = 0;
      puVar13 = local_100;
      if (0x20 < lVar6) {
        FUN_00ffe354(&local_110,local_100,lVar6,8);
        lVar25 = (ulong)local_108 << 3;
        puVar13 = local_110;
      }
      puVar18 = (undefined8 *)(puVar13 + lVar25);
      lVar25 = FUN_00f0b6b8();
      do {
        if (puVar18 != (undefined8 *)0x0) {
          *puVar18 = *(undefined8 *)(lVar25 + 0x28);
        }
        do {
          lVar5 = *(long *)(lVar5 + 8);
          if (lVar5 == 0) {
            uVar12 = (ulong)local_108;
            goto LAB_00ccb590;
          }
          lVar25 = FUN_00f0b6b8(lVar5);
        } while (9 < (byte)(*(char *)(lVar25 + 0x10) - 0x19U));
        puVar18 = puVar18 + 1;
      } while( true );
    }
  }
  local_110 = local_100;
  local_104 = 0x20;
  lVar6 = 0;
  uVar12 = 0;
LAB_00ccb590:
  uVar12 = uVar12 + lVar6;
  local_108 = (uint)uVar12;
  if (local_104 <= local_108) {
    FUN_00ffe354(&local_110,local_100,0,8);
    uVar12 = (ulong)local_108;
  }
  *(undefined8 *)(local_110 + (uVar12 & 0xffffffff) * 8) = 0;
  uVar24 = *(uint *)(param_1 + 5);
  local_108 = local_108 + 1;
  lVar5 = param_1[3];
  if (uVar24 != 0) {
    uVar12 = (ulong)(uVar24 - 1 & (uVar23 ^ uVar21));
    puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
    uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
    puVar16 = puVar10;
    if (uVar14 == param_2) goto LAB_00ccb5f0;
    if (uVar14 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar10 = puVar16;
        }
        uVar1 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar1 & uVar24 - 1);
        puVar16 = (ulong *)(lVar5 + uVar12 * 0x10);
        uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
        if (uVar14 == param_2) goto LAB_00ccb5f0;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar10 == (ulong *)0x0) {
        puVar10 = puVar16;
      }
    }
    iVar11 = (int)param_1[4] + 1;
    if (uVar24 * 3 <= (uint)(iVar11 * 4)) goto LAB_00ccb920;
    puVar16 = puVar10;
    if (uVar24 >> 3 < (uVar24 - *(int *)((long)param_1 + 0x24)) - iVar11) goto LAB_00ccb8b8;
    FUN_00b5447c(param_1 + 3);
    lVar5 = param_1[3];
    if ((int)param_1[5] == 0) goto LAB_00ccbaf8;
    uVar24 = (int)param_1[5] - 1;
    uVar12 = (ulong)(uVar24 & (uVar23 ^ uVar21));
    puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
    uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
    if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar16 = puVar10;
        }
        uVar21 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar21 & uVar24);
        puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
        uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
        if (uVar14 == param_2) goto LAB_00ccb914;
      } while (uVar14 != 0xfffffffffffffff8);
      goto LAB_00ccb99c;
    }
    goto LAB_00ccb914;
  }
LAB_00ccb920:
  FUN_00b5447c(param_1 + 3,uVar24 * 2);
  lVar5 = param_1[3];
  if ((int)param_1[5] == 0) {
LAB_00ccbaf8:
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xccbb10);
    (*pcVar4)();
  }
  uVar24 = (int)param_1[5] - 1;
  uVar12 = (ulong)(uVar24 & (uVar23 ^ uVar21));
  puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
  uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
  if ((uVar14 == param_2) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00ccb914:
    iVar11 = (int)param_1[4] + 1;
    puVar16 = puVar10;
  }
  else {
    iVar11 = 1;
    puVar16 = (ulong *)0x0;
    do {
      if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
        puVar16 = puVar10;
      }
      uVar21 = (int)uVar12 + iVar11;
      iVar11 = iVar11 + 1;
      uVar12 = (ulong)(uVar21 & uVar24);
      puVar10 = (ulong *)(lVar5 + uVar12 * 0x10);
      uVar14 = *(ulong *)(lVar5 + uVar12 * 0x10);
      if (uVar14 == param_2) goto LAB_00ccb914;
    } while (uVar14 != 0xfffffffffffffff8);
LAB_00ccb99c:
    if (puVar16 == (ulong *)0x0) goto LAB_00ccb914;
    iVar11 = (int)param_1[4] + 1;
  }
LAB_00ccb8b8:
  *(int *)(param_1 + 4) = iVar11;
  if (*puVar16 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
  }
  *puVar16 = param_2;
  *(undefined4 *)(puVar16 + 1) = 0;
LAB_00ccb5f0:
  *(uint *)(puVar16 + 1) = local_108 - 1;
  lVar25 = (ulong)local_108 * 8;
  param_1[0x10] = lVar25 + param_1[0x10];
  lVar6 = param_1[6];
  lVar5 = (lVar6 + 7U & 0xfffffffffffffff8) - lVar6;
  if ((ulong)(param_1[7] - lVar6) < (ulong)(lVar5 + lVar25)) {
    uVar12 = lVar25 + 7;
    if (uVar12 < 0x1001) {
      uVar24 = *(uint *)(param_1 + 9);
      sVar19 = 0x40000000000;
      if (uVar24 >> 7 < 0x1e) {
        sVar19 = 0x1000L << ((ulong)(uVar24 >> 7) & 0x3f);
      }
      pvVar8 = malloc(sVar19);
      if (pvVar8 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar24 = *(uint *)(param_1 + 9);
      }
      if (*(uint *)((long)param_1 + 0x4c) <= uVar24) {
        FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
        uVar24 = *(uint *)(param_1 + 9);
      }
      pvVar17 = (void *)((long)pvVar8 + 7U & 0xfffffffffffffff8);
      *(void **)(param_1[8] + (ulong)uVar24 * 8) = pvVar8;
      *(int *)(param_1 + 9) = (int)param_1[9] + 1;
      param_1[7] = (long)pvVar8 + sVar19;
      param_1[6] = (long)((long)pvVar17 + lVar25);
    }
    else {
      pvVar17 = malloc(uVar12);
      if (pvVar17 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar24 = *(uint *)(param_1 + 0xf);
      if (uVar24 < *(uint *)((long)param_1 + 0x7c)) {
        plVar20 = (long *)param_1[0xe];
        lVar5 = (ulong)uVar24 << 4;
      }
      else {
        uVar14 = (ulong)*(uint *)((long)param_1 + 0x7c) + 2;
        uVar9 = uVar14 | uVar14 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar14 = (uVar9 | uVar9 >> 0x10 | uVar14 >> 0x20) + 1;
        if (uVar14 < 0x100000000) {
          sVar19 = uVar14 * 0x10;
          uVar22 = (undefined4)uVar14;
        }
        else {
          uVar22 = 0xffffffff;
          sVar19 = 0xffffffff0;
        }
        plVar20 = malloc(sVar19);
        if (plVar20 == (long *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar24 = *(uint *)(param_1 + 0xf);
        }
        __ptr = (long *)param_1[0xe];
        lVar5 = (ulong)uVar24 * 0x10;
        plVar3 = plVar20;
        for (plVar2 = __ptr; plVar2 != __ptr + (ulong)uVar24 * 2; plVar2 = plVar2 + 2) {
          if (plVar3 != (long *)0x0) {
            lVar6 = plVar2[1];
            *plVar3 = *plVar2;
            plVar3[1] = lVar6;
          }
          plVar3 = plVar3 + 2;
        }
        if (__ptr != param_1 + 0x10) {
          free(__ptr);
          uVar24 = *(uint *)(param_1 + 0xf);
          lVar5 = (ulong)uVar24 << 4;
        }
        param_1[0xe] = (long)plVar20;
        *(undefined4 *)((long)param_1 + 0x7c) = uVar22;
      }
      if ((long)plVar20 + lVar5 != 0) {
        *(void **)((long)plVar20 + lVar5) = pvVar17;
        *(ulong *)((long)plVar20 + lVar5 + 8) = uVar12;
        uVar24 = *(uint *)(param_1 + 0xf);
      }
      pvVar17 = (void *)((long)pvVar17 + 7U & 0xfffffffffffffff8);
      *(uint *)(param_1 + 0xf) = uVar24 + 1;
    }
  }
  else {
    pvVar17 = (void *)(lVar6 + lVar5);
    param_1[6] = (long)((long)pvVar17 + lVar25);
  }
  puVar15[1] = (ulong)pvVar17;
  if ((ulong)local_108 != 0) {
    memmove(pvVar17,local_110,(ulong)local_108 << 3);
    pvVar17 = (void *)puVar15[1];
  }
  if (local_110 != local_100) {
    free(local_110);
  }
  return pvVar17;
}

