// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_00af1514
// address: 0xaf1514
// body: available
// range: 0xaf1514-0xaf2297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af1514(long param_1,long param_2,ulong *param_3,ulong *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  int iVar23;
  ulong *puVar24;
  long lVar25;
  size_t __size;
  long *plVar26;
  long *plVar27;
  ulong *puVar28;
  
  puVar22 = *(ulong **)(param_2 + 0x20);
  puVar28 = param_4;
  if (param_3 != puVar22) {
    uVar15 = *(uint *)(param_1 + 0x100);
    uVar20 = (ulong)uVar15;
    lVar21 = *(long *)(param_1 + 0xf0);
    do {
      if (uVar15 != 0) {
        uVar13 = (ulong)(((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar15 - 1
                        );
        puVar18 = *(ulong **)(lVar21 + uVar13 * 0x10);
        if (param_3 == puVar18) {
LAB_00af1570:
          puVar24 = param_4;
          if (param_4 == (ulong *)(param_2 + 0x18)) goto joined_r0x00af17e8;
          uVar15 = uVar15 - 1;
          goto LAB_00af1580;
        }
        if (puVar18 != (ulong *)&DAT_fffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar10 = (int)uVar13 + iVar23;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar10 & uVar15 - 1);
            puVar18 = *(ulong **)(lVar21 + uVar13 * 0x10);
            if (param_3 == puVar18) goto LAB_00af1570;
          } while (puVar18 != (ulong *)&DAT_fffffffffffffff8);
        }
      }
      param_3 = (ulong *)(*param_3 & 0xfffffffffffffff8);
      if ((param_3 == (ulong *)0x0) || (((uint)*param_3 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)param_3 + 0x36) >> 2 & 1) != 0) {
          param_3 = (ulong *)(*param_3 & 0xfffffffffffffff8);
        }
      }
    } while (param_3 != puVar22);
  }
  if (param_4 == (ulong *)(param_2 + 0x18)) {
LAB_00af15ac:
    bVar5 = true;
    uVar20 = *(ulong *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(param_2 + 0x30) * 0x10);
    param_3 = puVar22;
    if (puVar28 == param_4) {
LAB_00af1880:
      uVar13 = *(ulong *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(param_2 + 0x30) * 0x10 + 8);
      goto LAB_00af165c;
    }
  }
  else {
    uVar20 = (ulong)*(uint *)(param_1 + 0x100);
    lVar21 = *(long *)(param_1 + 0xf0);
    uVar15 = *(uint *)(param_1 + 0x100) - 1;
    puVar18 = puVar22;
    param_3 = puVar22;
LAB_00af1580:
    do {
      puVar17 = (ulong *)(param_2 + 0x18);
      if ((int)uVar20 != 0) {
        uVar13 = (ulong)(((uint)((ulong)param_4 >> 4) & 0xfffffff ^ (uint)param_4 >> 9) & uVar15);
        puVar24 = *(ulong **)(lVar21 + uVar13 * 0x10);
        puVar28 = puVar17;
        if (param_4 == puVar24) break;
        if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar10 = (int)uVar13 + iVar23;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar10 & uVar15);
            puVar24 = *(ulong **)(lVar21 + uVar13 * 0x10);
            if (param_4 == puVar24) goto joined_r0x00af17e8;
          } while (puVar24 != (ulong *)&DAT_fffffffffffffff8);
        }
      }
      if (param_4 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xaf1900);
        (*pcVar8)();
      }
      if (((uint)*param_4 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)param_4 + 0x36) >> 3 & 1) != 0) {
          param_4 = (ulong *)param_4[1];
        }
      }
      param_4 = (ulong *)param_4[1];
      puVar24 = param_4;
      puVar28 = param_4;
    } while (param_4 != puVar17);
joined_r0x00af17e8:
    param_4 = puVar24;
    bVar5 = puVar22 == puVar18;
    puVar22 = param_3;
    if (bVar5) goto LAB_00af15ac;
    uVar3 = *(ushort *)((long)puVar18 + 0x36);
    puVar22 = puVar18;
    if ((uVar3 >> 2 & 1) != 0) {
      do {
        puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
      } while ((*(ushort *)((long)puVar22 + 0x36) >> 2 & 1) != 0);
    }
    while ((uVar3 >> 3 & 1) != 0) {
      puVar18 = (ulong *)puVar18[1];
      uVar3 = *(ushort *)((long)puVar18 + 0x36);
    }
    while (((ulong *)puVar18[1] != puVar22 && ((ushort)(*(short *)puVar22[3] - 0xcU) < 2))) {
      puVar22 = (ulong *)puVar22[1];
    }
    if ((int)uVar20 == 0) {
LAB_00af1f00:
      uVar20 = *(ulong *)(lVar21 + uVar20 * 0x10 + 8);
    }
    else {
      uVar15 = (int)uVar20 - 1;
      uVar13 = (ulong)(((uint)((ulong)puVar22 >> 4) & 0xfffffff ^ (uint)puVar22 >> 9) & uVar15);
      lVar25 = uVar13 * 0x10;
      if (*(ulong **)(lVar21 + lVar25) != puVar22) {
        if (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar10 = (int)uVar13 + iVar23;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar10 & uVar15);
            lVar25 = uVar13 * 0x10;
            if (*(ulong **)(lVar21 + lVar25) == puVar22) goto LAB_00af1870;
          } while (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8);
        }
        goto LAB_00af1f00;
      }
LAB_00af1870:
      uVar20 = *(ulong *)(lVar21 + lVar25 + 8);
    }
    bVar5 = false;
    if (puVar28 == param_4) goto LAB_00af1880;
  }
  uVar3 = *(ushort *)((long)param_4 + 0x36);
  puVar22 = param_4;
  puVar18 = param_4;
  if ((uVar3 >> 2 & 1) != 0) {
    do {
      puVar18 = (ulong *)(*puVar18 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar18 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    uVar3 = *(ushort *)((long)puVar22[1] + 0x36);
    puVar22 = (ulong *)puVar22[1];
  }
  while (((ulong *)puVar22[1] != puVar18 && ((ushort)(*(short *)puVar18[3] - 0xcU) < 2))) {
    puVar18 = (ulong *)puVar18[1];
  }
  uVar15 = *(uint *)(param_1 + 0x100);
  lVar21 = *(long *)(param_1 + 0xf0);
  if (uVar15 == 0) {
LAB_00af1a10:
    lVar25 = lVar21 + (ulong)uVar15 * 0x10;
  }
  else {
    uVar13 = (ulong)(((uint)((ulong)puVar18 >> 4) & 0xfffffff ^ (uint)puVar18 >> 9) & uVar15 - 1);
    lVar25 = lVar21 + uVar13 * 0x10;
    puVar22 = *(ulong **)(lVar21 + uVar13 * 0x10);
    if (puVar18 != puVar22) {
      if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
        iVar23 = 1;
        do {
          uVar10 = (int)uVar13 + iVar23;
          iVar23 = iVar23 + 1;
          uVar13 = (ulong)(uVar10 & uVar15 - 1);
          lVar25 = lVar21 + uVar13 * 0x10;
          puVar22 = *(ulong **)(lVar21 + uVar13 * 0x10);
          if (puVar22 == puVar18) goto LAB_00af1658;
        } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00af1a10;
    }
  }
LAB_00af1658:
  uVar13 = *(ulong *)(lVar25 + 8);
LAB_00af165c:
  puVar18 = (ulong *)(uVar13 & 0xfffffffffffffff8);
  bVar7 = false;
  puVar22 = param_4;
joined_r0x00af1670:
  if ((((ulong *)(uVar20 & 0xfffffffffffffff8) != puVar18) || (puVar22 != param_3)) ||
     (bVar7 < bVar5)) {
    puVar24 = (ulong *)puVar18[2];
    if ((puVar28 == puVar22) || (bVar7)) {
      if ((puVar22 == param_3) && (bVar5 <= bVar7)) goto LAB_00af1a2c;
      if (puVar24 == (ulong *)0x0) goto LAB_00af199c;
      puVar18 = (ulong *)*puVar18;
      goto LAB_00af1a34;
    }
    if (((puVar22 == param_3) && (!bVar5)) || (puVar24 != puVar22)) {
      if (puVar22 == (ulong *)0x0) goto LAB_00af1a2c;
      uVar15 = *(uint *)(param_1 + 0x100);
      lVar21 = *(long *)(param_1 + 0xf0);
      if (uVar15 != 0) {
        uVar13 = (ulong)(((uint)((ulong)puVar22 >> 4) & 0xfffffff ^ (uint)puVar22 >> 9) & uVar15 - 1
                        );
        lVar25 = uVar13 * 0x10;
        if (*(ulong **)(lVar21 + lVar25) == puVar22) {
LAB_00af16c4:
          if (lVar21 + lVar25 != lVar21 + (ulong)uVar15 * 0x10) goto LAB_00af1a2c;
        }
        else if (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar10 = (int)uVar13 + iVar23;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar10 & uVar15 - 1);
            lVar25 = uVar13 * 0x10;
            if (*(ulong **)(lVar21 + lVar25) == puVar22) goto LAB_00af16c4;
          } while (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
      if (puVar22 != param_3) {
        puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
        if ((puVar22 == (ulong *)0x0) || (((uint)*puVar22 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar22 + 0x36) >> 2 & 1) != 0) {
            puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
          }
        }
        bVar7 = false;
        goto joined_r0x00af1670;
      }
    }
    else {
LAB_00af199c:
      puVar18 = (ulong *)*puVar18;
      if (puVar22 != param_3) {
        puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
        if ((puVar22 == (ulong *)0x0) || (((uint)*puVar22 >> 2 & 1) == 0)) {
          uVar3 = *(ushort *)((long)puVar22 + 0x36);
          while ((uVar3 >> 2 & 1) != 0) {
            puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
            uVar3 = *(ushort *)((long)puVar22 + 0x36);
          }
        }
        goto joined_r0x00af1670;
      }
    }
    bVar7 = true;
    goto joined_r0x00af1670;
  }
  goto joined_r0x00af1734;
LAB_00af1a2c:
  puVar18 = (ulong *)*puVar18;
  if (puVar24 != (ulong *)0x0) {
LAB_00af1a34:
    FUN_00af0b50(param_1);
  }
  goto joined_r0x00af1670;
joined_r0x00af1734:
  do {
    do {
      if (param_4 == param_3) {
        return;
      }
      param_4 = (ulong *)(*param_4 & 0xfffffffffffffff8);
      if ((param_4 == (ulong *)0x0) || (((uint)*param_4 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)param_4 + 0x36) >> 2 & 1) != 0) {
          param_4 = (ulong *)(*param_4 & 0xfffffffffffffff8);
        }
      }
    } while ((ushort)(*(short *)param_4[3] - 0xcU) < 2);
    uVar15 = *(uint *)(param_1 + 0x100);
    lVar21 = *(long *)(param_1 + 0xf0);
    uVar10 = (uint)param_4;
    if (uVar15 == 0) {
LAB_00af1a88:
      lVar14 = lVar21 + (ulong)uVar15 * 0x10;
      break;
    }
    uVar20 = (ulong)(((uint)((ulong)param_4 >> 4) & 0xfffffff ^ uVar10 >> 9) & uVar15 - 1);
    lVar25 = uVar20 * 0x10;
    if (param_4 != *(ulong **)(lVar21 + lVar25)) {
      if (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8) {
        iVar23 = 1;
        do {
          uVar9 = (int)uVar20 + iVar23;
          iVar23 = iVar23 + 1;
          uVar20 = (ulong)(uVar9 & uVar15 - 1);
          lVar25 = uVar20 * 0x10;
          if (param_4 == *(ulong **)(lVar21 + lVar25)) goto LAB_00af17a8;
        } while (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00af1a88;
    }
LAB_00af17a8:
    lVar14 = lVar21 + (ulong)uVar15 * 0x10;
  } while (lVar21 + lVar25 != lVar14);
  puVar28 = param_4;
  do {
    while( true ) {
      do {
        if (*(ulong **)(param_4[4] + 0x20) == puVar28) {
          uVar20 = *(ulong *)(*(long *)(param_1 + 0x108) +
                             (ulong)*(uint *)(param_4[4] + 0x30) * 0x10);
          goto LAB_00af1b14;
        }
        puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
        if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
            puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
          }
        }
      } while (uVar15 == 0);
      uVar20 = (ulong)(((uint)((ulong)puVar28 >> 4) & 0xfffffff ^ (uint)puVar28 >> 9) & uVar15 - 1);
      lVar25 = uVar20 * 0x10;
      if (puVar28 == *(ulong **)(lVar21 + lVar25)) break;
      if (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8) {
        iVar23 = 1;
        do {
          uVar9 = (int)uVar20 + iVar23;
          iVar23 = iVar23 + 1;
          uVar20 = (ulong)(uVar9 & uVar15 - 1);
          lVar25 = uVar20 * 0x10;
          if (puVar28 == *(ulong **)(lVar21 + lVar25)) goto LAB_00af1af4;
        } while (*(ulong **)(lVar21 + lVar25) != (ulong *)&DAT_fffffffffffffff8);
      }
    }
LAB_00af1af4:
  } while (lVar21 + lVar25 == lVar14);
  uVar20 = *(ulong *)(lVar21 + lVar25 + 8);
LAB_00af1b14:
  plVar27 = *(long **)((uVar20 & 0xfffffffffffffff8) + 8);
  iVar23 = *(int *)((uVar20 & 0xfffffffffffffff8) + 0x18);
  lVar21 = plVar27[3];
  *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
  lVar25 = *(long *)(param_1 + 0x70);
  uVar15 = (uint)((int)lVar21 - iVar23) >> 1 & 0xfffffffc;
  lVar21 = (lVar25 + 7U & 0xfffffffffffffff8) - lVar25;
  if ((ulong)(*(long *)(param_1 + 0x78) - lVar25) < lVar21 + 0x20U) {
    uVar9 = *(uint *)(param_1 + 0x88);
    __size = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar11 = malloc(__size);
    if (pvVar11 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 0x88);
    }
    if (*(uint *)(param_1 + 0x8c) <= uVar9) {
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
      uVar9 = *(uint *)(param_1 + 0x88);
    }
    plVar26 = (long *)((long)pvVar11 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar9 * 8) = pvVar11;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    *(size_t *)(param_1 + 0x78) = (long)pvVar11 + __size;
    *(long **)(param_1 + 0x70) = plVar26 + 4;
  }
  else {
    plVar26 = (long *)(lVar25 + lVar21);
    *(long **)(param_1 + 0x70) = plVar26 + 4;
  }
  if (plVar26 != (long *)0x0) {
    *plVar26 = 0;
    plVar26[1] = 0;
    plVar26[2] = (long)param_4;
    *(uint *)(plVar26 + 3) = uVar15 + iVar23;
  }
  lVar21 = *plVar27;
  *plVar26 = lVar21;
  plVar26[1] = (long)plVar27;
  *(long **)(lVar21 + 8) = plVar26;
  *plVar27 = (long)plVar26;
  if (uVar15 == 0) {
    uVar15 = *(uint *)(*plVar26 + 0x18);
    plVar27 = plVar26;
    do {
      uVar15 = uVar15 + 8;
      *(uint *)(plVar27 + 3) = uVar15;
      plVar27 = (long *)plVar27[1];
      if (plVar27 == (long *)(param_1 + 0xd8)) break;
    } while (*(uint *)(plVar27 + 3) <= uVar15);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bb478,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_013bb478 = DAT_013bb478 + 1;
      }
    } while (cVar4 != '\0');
    if (DAT_013bb47c != '\0') goto LAB_00af1c08;
    FUN_01002ae4(&PTR_s_slotindexes_013bb460);
    uVar15 = *(uint *)(param_1 + 0x100);
    puVar28 = *(ulong **)(param_1 + 0xf0);
  }
  else {
LAB_00af1c08:
    uVar15 = *(uint *)(param_1 + 0x100);
    puVar28 = *(ulong **)(param_1 + 0xf0);
  }
  if (uVar15 != 0) {
    uVar6 = uVar15 - 1;
    uVar9 = uVar10 >> 4 ^ uVar10 >> 9;
    uVar20 = (ulong)(uVar9 & uVar6);
    puVar22 = puVar28 + uVar20 * 2;
    puVar18 = (ulong *)puVar28[uVar20 * 2];
    if (puVar18 == param_4) goto joined_r0x00af1734;
    if (puVar18 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00af1c40:
      puVar24 = puVar22;
    }
    else {
      iVar23 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (puVar18 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar24 = puVar22;
        }
        uVar1 = (int)uVar20 + iVar23;
        iVar23 = iVar23 + 1;
        uVar20 = (ulong)(uVar1 & uVar6);
        puVar22 = puVar28 + uVar20 * 2;
        puVar18 = (ulong *)puVar28[uVar20 * 2];
        if (puVar18 == param_4) goto joined_r0x00af1734;
      } while (puVar18 != (ulong *)&DAT_fffffffffffffff8);
      if (puVar24 == (ulong *)0x0) goto LAB_00af1c40;
    }
    iVar23 = *(int *)(param_1 + 0xf8) + 1;
    if ((uint)(iVar23 * 4) < uVar15 * 3) {
      if (uVar15 >> 3 < (uVar15 - *(int *)(param_1 + 0xfc)) - iVar23) goto LAB_00af1c74;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar10 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar10 < 0x40) {
        uVar10 = 0x40;
      }
      *(uint *)(param_1 + 0x100) = uVar10;
      puVar12 = operator_new((ulong)uVar10 << 4);
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined8 **)(param_1 + 0xf0) = puVar12;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      uVar10 = *(uint *)(param_1 + 0x100);
      if (puVar28 == (ulong *)0x0) {
        puVar2 = puVar12 + (ulong)uVar10 * 2;
        if (puVar12 != puVar2) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
            puVar12 = puVar12 + 2;
          } while (puVar2 != puVar12);
          goto LAB_00af20a0;
        }
        iVar23 = 1;
      }
      else {
        puVar2 = puVar12 + (ulong)uVar10 * 2;
        for (; puVar22 = puVar28, puVar12 != puVar2; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
        for (; puVar22 != puVar28 + (ulong)uVar15 * 2; puVar22 = puVar22 + 2) {
          uVar20 = *puVar22;
          if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
            lVar21 = *(long *)(param_1 + 0xf0);
            if (*(int *)(param_1 + 0x100) == 0) goto LAB_00af2084;
            uVar10 = *(int *)(param_1 + 0x100) - 1;
            uVar13 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar10);
            puVar18 = (ulong *)(lVar21 + uVar13 * 0x10);
            uVar16 = *(ulong *)(lVar21 + uVar13 * 0x10);
            if ((uVar20 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar23 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar24 = puVar18;
                }
                uVar6 = (int)uVar13 + iVar23;
                iVar23 = iVar23 + 1;
                uVar13 = (ulong)(uVar6 & uVar10);
                puVar18 = (ulong *)(lVar21 + uVar13 * 0x10);
                uVar16 = *(ulong *)(lVar21 + uVar13 * 0x10);
                if (uVar20 == uVar16) goto LAB_00af2040;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar24 != (ulong *)0x0) {
                puVar18 = puVar24;
              }
            }
LAB_00af2040:
            *puVar18 = uVar20;
            puVar18[1] = puVar22[1];
            *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
          }
        }
        operator_delete(puVar28);
LAB_00af20a0:
        puVar12 = *(undefined8 **)(param_1 + 0xf0);
        uVar10 = *(uint *)(param_1 + 0x100);
        iVar23 = *(int *)(param_1 + 0xf8) + 1;
      }
      if (uVar10 == 0) goto LAB_00af1f88;
      uVar20 = (ulong)(uVar10 - 1 & uVar9);
      puVar28 = puVar12 + uVar20 * 2;
      puVar22 = (ulong *)puVar12[uVar20 * 2];
      if ((puVar22 == param_4) || (puVar22 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00af20d0:
        puVar24 = puVar28;
      }
      else {
        iVar19 = 1;
        puVar24 = (ulong *)0x0;
        do {
          if ((puVar24 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar24 = puVar28;
          }
          uVar15 = (int)uVar20 + iVar19;
          iVar19 = iVar19 + 1;
          uVar20 = (ulong)(uVar15 & uVar10 - 1);
          puVar28 = puVar12 + uVar20 * 2;
          puVar22 = (ulong *)puVar12[uVar20 * 2];
          if (puVar22 == param_4) goto LAB_00af20d0;
        } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
        if (puVar24 == (ulong *)0x0) {
          puVar24 = puVar28;
        }
      }
      goto LAB_00af1c74;
    }
  }
  uVar9 = uVar15 * 2 - 1;
  uVar9 = uVar9 | uVar9 >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 0x100) = uVar9;
  puVar12 = operator_new((ulong)uVar9 << 4);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined8 **)(param_1 + 0xf0) = puVar12;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  uVar9 = *(uint *)(param_1 + 0x100);
  if (puVar28 == (ulong *)0x0) {
    puVar2 = puVar12 + (ulong)uVar9 * 2;
    if (puVar12 != puVar2) {
      do {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 2;
      } while (puVar2 != puVar12);
      goto LAB_00af1e50;
    }
    iVar23 = 1;
  }
  else {
    puVar2 = puVar12 + (ulong)uVar9 * 2;
    for (; puVar12 != puVar2; puVar12 = puVar12 + 2) {
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0xfffffffffffffff8;
      }
    }
    for (puVar22 = puVar28; puVar22 != puVar28 + (ulong)uVar15 * 2; puVar22 = puVar22 + 2) {
      uVar20 = *puVar22;
      if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
        lVar21 = *(long *)(param_1 + 0xf0);
        if (*(int *)(param_1 + 0x100) == 0) {
LAB_00af2084:
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0xaf2090);
          uRam0000000000000000 = uVar20;
          (*pcVar8)();
        }
        uVar9 = *(int *)(param_1 + 0x100) - 1;
        uVar13 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
        puVar18 = (ulong *)(lVar21 + uVar13 * 0x10);
        uVar16 = *(ulong *)(lVar21 + uVar13 * 0x10);
        if ((uVar20 == uVar16) || (uVar16 == 0xfffffffffffffff8)) {
LAB_00af1e20:
          puVar24 = puVar18;
        }
        else {
          iVar23 = 1;
          puVar24 = (ulong *)0x0;
          do {
            if ((puVar24 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar24 = puVar18;
            }
            uVar6 = (int)uVar13 + iVar23;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar6 & uVar9);
            puVar18 = (ulong *)(lVar21 + uVar13 * 0x10);
            uVar16 = *(ulong *)(lVar21 + uVar13 * 0x10);
            if (uVar20 == uVar16) goto LAB_00af1e20;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar24 == (ulong *)0x0) goto LAB_00af1e20;
        }
        *puVar24 = uVar20;
        puVar24[1] = puVar22[1];
        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      }
    }
    operator_delete(puVar28);
LAB_00af1e50:
    puVar12 = *(undefined8 **)(param_1 + 0xf0);
    uVar9 = *(uint *)(param_1 + 0x100);
    iVar23 = *(int *)(param_1 + 0xf8) + 1;
  }
  if (uVar9 == 0) {
LAB_00af1f88:
    *(int *)(param_1 + 0xf8) = iVar23;
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xaf1f98);
    (*pcVar8)();
  }
  uVar20 = (ulong)(uVar9 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
  puVar28 = puVar12 + uVar20 * 2;
  puVar22 = (ulong *)puVar12[uVar20 * 2];
  if ((puVar22 == param_4) || (puVar22 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00af1e88:
    puVar24 = puVar28;
  }
  else {
    iVar19 = 1;
    puVar24 = (ulong *)0x0;
    do {
      if ((puVar24 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
        puVar24 = puVar28;
      }
      uVar15 = (int)uVar20 + iVar19;
      iVar19 = iVar19 + 1;
      uVar20 = (ulong)(uVar15 & uVar9 - 1);
      puVar28 = puVar12 + uVar20 * 2;
      puVar22 = (ulong *)puVar12[uVar20 * 2];
      if (puVar22 == param_4) goto LAB_00af1e88;
    } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
    if (puVar24 == (ulong *)0x0) {
      puVar24 = puVar28;
    }
  }
LAB_00af1c74:
  *(int *)(param_1 + 0xf8) = iVar23;
  if (*puVar24 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
  }
  *puVar24 = (ulong)param_4;
  puVar24[1] = (ulong)plVar26 & 0xfffffffffffffff9;
  goto joined_r0x00af1734;
}

