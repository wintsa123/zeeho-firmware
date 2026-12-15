// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_00b6ded8
// address: 0xb6ded8
// body: available
// range: 0xb6ded8-0xb6e897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b6ded8(long param_1,undefined8 param_2,ulong *param_3,undefined8 param_4,long *param_5,
                  undefined8 param_6,char param_7)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  ulong *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  long lVar25;
  size_t __size;
  ulong *puVar26;
  
  (**(code **)(**(long **)(param_1 + 0x30) + 0xa8))(*(long **)(param_1 + 0x30));
  puVar24 = (ulong *)(*param_3 & 0xfffffffffffffff8);
  if ((puVar24 == (ulong *)0x0) || (((uint)*puVar24 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0) {
      puVar24 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
    }
  }
  *(byte *)(puVar24[5] + 3) = *(byte *)(puVar24[5] + 3) & 0xfb;
  plVar8 = *(long **)(param_1 + 0x90);
  lVar13 = *param_5;
  if (plVar8 == *(long **)(param_1 + 0x98)) {
    uVar3 = *(uint *)(param_1 + 0xa4);
    plVar15 = plVar8 + uVar3;
    if (plVar8 == plVar15) {
LAB_00b6e61c:
      if (*(uint *)(param_1 + 0xa0) <= uVar3) goto LAB_00b6df58;
      *(uint *)(param_1 + 0xa4) = uVar3 + 1;
      *plVar15 = lVar13;
      lVar13 = *(long *)(param_1 + 0x90);
      plVar9 = (long *)(lVar13 + (ulong)(*(int *)(param_1 + 0xa4) - 1) * 8);
      goto LAB_00b6df64;
    }
    plVar9 = (long *)0x0;
    lVar19 = *plVar8;
    while (lVar13 != lVar19) {
      if (lVar19 == -2) {
        plVar9 = plVar8;
      }
      plVar8 = plVar8 + 1;
      if (plVar15 == plVar8) {
        if (plVar9 == (long *)0x0) goto LAB_00b6e61c;
        *plVar9 = lVar13;
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
        lVar13 = *(long *)(param_1 + 0x90);
        goto LAB_00b6df64;
      }
      lVar19 = *plVar8;
    }
  }
  else {
LAB_00b6df58:
    plVar9 = (long *)FUN_00ffdf30(param_1 + 0x90);
    lVar13 = *(long *)(param_1 + 0x90);
LAB_00b6df64:
    plVar8 = plVar9;
    if (*(long *)(param_1 + 0x98) == lVar13) {
      plVar15 = (long *)(lVar13 + (ulong)*(uint *)(param_1 + 0xa4) * 8);
    }
    else {
      plVar15 = (long *)(*(long *)(param_1 + 0x98) + (ulong)*(uint *)(param_1 + 0xa0) * 8);
    }
  }
  if (plVar15 != plVar8) {
    lVar13 = *plVar8;
    while ((lVar13 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar15))) {
      lVar13 = *plVar8;
    }
  }
  lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  if (param_7 == '\0') {
    puVar10 = *(ulong **)(puVar24[4] + 0x20);
    if (puVar24 != puVar10) {
      uVar3 = *(uint *)(lVar13 + 0x100);
      lVar19 = *(long *)(lVar13 + 0xf0);
      puVar26 = puVar24;
      do {
        puVar26 = (ulong *)(*puVar26 & 0xfffffffffffffff8);
        if ((puVar26 == (ulong *)0x0) || (((uint)*puVar26 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar26 + 0x36) >> 2 & 1) != 0) {
            puVar26 = (ulong *)(*puVar26 & 0xfffffffffffffff8);
          }
        }
        if (uVar3 != 0) {
          uVar16 = (ulong)(((uint)((ulong)puVar26 >> 4) & 0xfffffff ^ (uint)puVar26 >> 9) &
                          uVar3 - 1);
          lVar25 = uVar16 * 0x10;
          if (puVar26 == *(ulong **)(lVar19 + lVar25)) {
LAB_00b6e1e4:
            if (lVar19 + (ulong)uVar3 * 0x10 != lVar19 + lVar25) {
              uVar16 = *(ulong *)(lVar19 + lVar25 + 8);
              goto LAB_00b6e204;
            }
          }
          else if (*(ulong **)(lVar19 + lVar25) != (ulong *)&DAT_fffffffffffffff8) {
            iVar14 = 1;
            do {
              uVar6 = (int)uVar16 + iVar14;
              iVar14 = iVar14 + 1;
              uVar16 = (ulong)(uVar6 & uVar3 - 1);
              lVar25 = uVar16 * 0x10;
              if (puVar26 == *(ulong **)(lVar19 + lVar25)) goto LAB_00b6e1e4;
            } while (*(ulong **)(lVar19 + lVar25) != (ulong *)&DAT_fffffffffffffff8);
          }
        }
      } while (puVar10 != puVar26);
    }
    uVar16 = *(ulong *)(*(long *)(lVar13 + 0x108) + (ulong)*(uint *)(puVar24[4] + 0x30) * 0x10);
LAB_00b6e204:
    uVar16 = uVar16 & 0xfffffffffffffff8;
    puVar10 = *(ulong **)(uVar16 + 8);
  }
  else {
    puVar10 = puVar24;
    do {
      while( true ) {
        do {
          if ((puVar10 == (ulong *)0x0) || (((uint)*puVar10 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
              puVar10 = (ulong *)puVar10[1];
            }
          }
          puVar10 = (ulong *)puVar10[1];
          if ((ulong *)(puVar24[4] + 0x18) == puVar10) {
            uVar16 = *(ulong *)(*(long *)(lVar13 + 0x108) +
                                (ulong)*(uint *)(puVar24[4] + 0x30) * 0x10 + 8);
            goto LAB_00b6e014;
          }
          uVar3 = *(uint *)(lVar13 + 0x100);
          lVar19 = *(long *)(lVar13 + 0xf0);
        } while (uVar3 == 0);
        uVar16 = (ulong)(((uint)((ulong)puVar10 >> 4) & 0xfffffff ^ (uint)puVar10 >> 9) & uVar3 - 1)
        ;
        lVar25 = uVar16 * 0x10;
        if (*(ulong **)(lVar19 + lVar25) == puVar10) break;
        if (*(ulong **)(lVar19 + lVar25) != (ulong *)&DAT_fffffffffffffff8) {
          iVar14 = 1;
          do {
            uVar6 = (int)uVar16 + iVar14;
            iVar14 = iVar14 + 1;
            uVar16 = (ulong)(uVar6 & uVar3 - 1);
            lVar25 = uVar16 * 0x10;
            if (*(ulong **)(lVar19 + lVar25) == puVar10) goto LAB_00b6e000;
          } while (*(ulong **)(lVar19 + lVar25) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
LAB_00b6e000:
    } while (lVar19 + lVar25 == lVar19 + (ulong)uVar3 * 0x10);
    uVar16 = *(ulong *)(lVar19 + lVar25 + 8);
LAB_00b6e014:
    puVar10 = (ulong *)(uVar16 & 0xfffffffffffffff8);
    uVar16 = *puVar10;
  }
  iVar14 = *(int *)(uVar16 + 0x18);
  uVar16 = puVar10[3];
  *(long *)(lVar13 + 0xc0) = *(long *)(lVar13 + 0xc0) + 0x20;
  lVar25 = *(long *)(lVar13 + 0x70);
  uVar3 = (uint)((int)uVar16 - iVar14) >> 1 & 0xfffffffc;
  lVar19 = (lVar25 + 7U & 0xfffffffffffffff8) - lVar25;
  if ((ulong)(*(long *)(lVar13 + 0x78) - lVar25) < lVar19 + 0x20U) {
    uVar6 = *(uint *)(lVar13 + 0x88);
    __size = 0x40000000000;
    if (uVar6 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
    }
    pvVar11 = malloc(__size);
    if (pvVar11 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = *(uint *)(lVar13 + 0x88);
    }
    if (*(uint *)(lVar13 + 0x8c) <= uVar6) {
      FUN_00ffe354(lVar13 + 0x80,lVar13 + 0x90,0,8);
      uVar6 = *(uint *)(lVar13 + 0x88);
    }
    puVar26 = (ulong *)((long)pvVar11 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(lVar13 + 0x80) + (ulong)uVar6 * 8) = pvVar11;
    *(int *)(lVar13 + 0x88) = *(int *)(lVar13 + 0x88) + 1;
    *(size_t *)(lVar13 + 0x78) = (long)pvVar11 + __size;
    *(ulong **)(lVar13 + 0x70) = puVar26 + 4;
  }
  else {
    puVar26 = (ulong *)(lVar25 + lVar19);
    *(ulong **)(lVar13 + 0x70) = puVar26 + 4;
  }
  if (puVar26 != (ulong *)0x0) {
    *puVar26 = 0;
    puVar26[1] = 0;
    puVar26[2] = (ulong)puVar24;
    *(uint *)(puVar26 + 3) = uVar3 + iVar14;
  }
  uVar16 = *puVar10;
  *puVar26 = uVar16;
  puVar26[1] = (ulong)puVar10;
  *(ulong **)(uVar16 + 8) = puVar26;
  *puVar10 = (ulong)puVar26;
  if (uVar3 == 0) {
    FUN_00af11e0(lVar13,puVar26);
  }
  uVar3 = *(uint *)(lVar13 + 0x100);
  puVar10 = *(ulong **)(lVar13 + 0xf0);
  uVar6 = (uint)puVar24;
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    uVar7 = (uint)((ulong)puVar24 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar16 = (ulong)(uVar7 & uVar4);
    puVar20 = puVar10 + uVar16 * 2;
    puVar17 = (ulong *)puVar10[uVar16 * 2];
    if (puVar24 == puVar17) {
LAB_00b6e13c:
      return (ulong)puVar26 & 0xfffffffffffffff8 | 4;
    }
    if (puVar17 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00b6e33c:
      puVar23 = puVar20;
    }
    else {
      iVar14 = 1;
      puVar23 = (ulong *)0x0;
      do {
        if ((puVar23 == (ulong *)0x0) && (puVar17 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar23 = puVar20;
        }
        uVar1 = (int)uVar16 + iVar14;
        iVar14 = iVar14 + 1;
        uVar16 = (ulong)(uVar1 & uVar4);
        puVar20 = puVar10 + uVar16 * 2;
        puVar17 = (ulong *)puVar10[uVar16 * 2];
        if (puVar24 == puVar17) goto LAB_00b6e13c;
      } while (puVar17 != (ulong *)&DAT_fffffffffffffff8);
      if (puVar23 == (ulong *)0x0) goto LAB_00b6e33c;
    }
    iVar14 = *(int *)(lVar13 + 0xf8) + 1;
    if ((uint)(iVar14 * 4) < uVar3 * 3) {
      if (uVar3 >> 3 < (uVar3 - *(int *)(lVar13 + 0xfc)) - iVar14) goto LAB_00b6e370;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar6 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(lVar13 + 0x100) = uVar6;
      puVar12 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(lVar13 + 0xf8) = 0;
      *(undefined8 **)(lVar13 + 0xf0) = puVar12;
      *(undefined4 *)(lVar13 + 0xfc) = 0;
      uVar6 = *(uint *)(lVar13 + 0x100);
      if (puVar10 == (ulong *)0x0) {
        puVar2 = puVar12 + (ulong)uVar6 * 2;
        if (puVar12 != puVar2) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
            puVar12 = puVar12 + 2;
          } while (puVar2 != puVar12);
          goto LAB_00b6e6b8;
        }
        iVar14 = 1;
      }
      else {
        puVar2 = puVar12 + (ulong)uVar6 * 2;
        for (; puVar20 = puVar10, puVar12 != puVar2; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
        for (; puVar20 != puVar10 + (ulong)uVar3 * 2; puVar20 = puVar20 + 2) {
          uVar16 = *puVar20;
          if ((uVar16 != 0xfffffffffffffff8) && (uVar16 != 0xfffffffffffffff0)) {
            lVar19 = *(long *)(lVar13 + 0xf0);
            if (*(int *)(lVar13 + 0x100) == 0) goto LAB_00b6e4e8;
            uVar6 = *(int *)(lVar13 + 0x100) - 1;
            uVar18 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar6);
            puVar17 = (ulong *)(lVar19 + uVar18 * 0x10);
            uVar22 = *(ulong *)(lVar19 + uVar18 * 0x10);
            if ((uVar16 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
              iVar14 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                  puVar23 = puVar17;
                }
                uVar4 = (int)uVar18 + iVar14;
                iVar14 = iVar14 + 1;
                uVar18 = (ulong)(uVar4 & uVar6);
                puVar17 = (ulong *)(lVar19 + uVar18 * 0x10);
                uVar22 = *(ulong *)(lVar19 + uVar18 * 0x10);
                if (uVar16 == uVar22) goto LAB_00b6e4a4;
              } while (uVar22 != 0xfffffffffffffff8);
              if (puVar23 != (ulong *)0x0) {
                puVar17 = puVar23;
              }
            }
LAB_00b6e4a4:
            *puVar17 = uVar16;
            puVar17[1] = puVar20[1];
            *(int *)(lVar13 + 0xf8) = *(int *)(lVar13 + 0xf8) + 1;
          }
        }
        operator_delete(puVar10);
LAB_00b6e6b8:
        puVar12 = *(undefined8 **)(lVar13 + 0xf0);
        uVar6 = *(uint *)(lVar13 + 0x100);
        iVar14 = *(int *)(lVar13 + 0xf8) + 1;
      }
      if (uVar6 == 0) goto LAB_00b6e6a0;
      uVar16 = (ulong)(uVar6 - 1 & uVar7);
      puVar23 = puVar12 + uVar16 * 2;
      puVar10 = (ulong *)puVar12[uVar16 * 2];
      if ((puVar24 != puVar10) && (puVar10 != (ulong *)&DAT_fffffffffffffff8)) {
        iVar21 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (puVar10 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar20 = puVar23;
          }
          uVar3 = (int)uVar16 + iVar21;
          iVar21 = iVar21 + 1;
          uVar16 = (ulong)(uVar3 & uVar6 - 1);
          puVar23 = puVar12 + uVar16 * 2;
          puVar10 = (ulong *)puVar12[uVar16 * 2];
          if (puVar24 == puVar10) goto LAB_00b6e370;
        } while (puVar10 != (ulong *)&DAT_fffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar23;
        }
        puVar23 = puVar20;
      }
      goto LAB_00b6e370;
    }
  }
  uVar7 = uVar3 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(lVar13 + 0x100) = uVar7;
  puVar12 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(lVar13 + 0xf8) = 0;
  *(undefined8 **)(lVar13 + 0xf0) = puVar12;
  *(undefined4 *)(lVar13 + 0xfc) = 0;
  uVar7 = *(uint *)(lVar13 + 0x100);
  if (puVar10 == (ulong *)0x0) {
    puVar2 = puVar12 + (ulong)uVar7 * 2;
    if (puVar12 != puVar2) {
      do {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 2;
      } while (puVar2 != puVar12);
      goto LAB_00b6e654;
    }
    iVar14 = 1;
  }
  else {
    puVar2 = puVar12 + (ulong)uVar7 * 2;
    for (; puVar20 = puVar10, puVar12 != puVar2; puVar12 = puVar12 + 2) {
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0xfffffffffffffff8;
      }
    }
    for (; puVar20 != puVar10 + (ulong)uVar3 * 2; puVar20 = puVar20 + 2) {
      uVar16 = *puVar20;
      if ((uVar16 != 0xfffffffffffffff8) && (uVar16 != 0xfffffffffffffff0)) {
        lVar19 = *(long *)(lVar13 + 0xf0);
        if (*(int *)(lVar13 + 0x100) == 0) {
LAB_00b6e4e8:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xb6e4f4);
          uRam0000000000000000 = uVar16;
          (*pcVar5)();
        }
        uVar7 = *(int *)(lVar13 + 0x100) - 1;
        uVar18 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar7);
        puVar17 = (ulong *)(lVar19 + uVar18 * 0x10);
        uVar22 = *(ulong *)(lVar19 + uVar18 * 0x10);
        if ((uVar16 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
          iVar14 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
              puVar23 = puVar17;
            }
            uVar4 = (int)uVar18 + iVar14;
            iVar14 = iVar14 + 1;
            uVar18 = (ulong)(uVar4 & uVar7);
            puVar17 = (ulong *)(lVar19 + uVar18 * 0x10);
            uVar22 = *(ulong *)(lVar19 + uVar18 * 0x10);
            if (uVar16 == uVar22) goto LAB_00b6e5b8;
          } while (uVar22 != 0xfffffffffffffff8);
          if (puVar23 != (ulong *)0x0) {
            puVar17 = puVar23;
          }
        }
LAB_00b6e5b8:
        *puVar17 = uVar16;
        puVar17[1] = puVar20[1];
        *(int *)(lVar13 + 0xf8) = *(int *)(lVar13 + 0xf8) + 1;
      }
    }
    operator_delete(puVar10);
LAB_00b6e654:
    puVar12 = *(undefined8 **)(lVar13 + 0xf0);
    uVar7 = *(uint *)(lVar13 + 0x100);
    iVar14 = *(int *)(lVar13 + 0xf8) + 1;
  }
  if (uVar7 == 0) {
LAB_00b6e6a0:
    *(int *)(lVar13 + 0xf8) = iVar14;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xb6e6b0);
    (*pcVar5)();
  }
  uVar16 = (ulong)(uVar7 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
  puVar10 = puVar12 + uVar16 * 2;
  puVar20 = (ulong *)puVar12[uVar16 * 2];
  puVar23 = puVar10;
  if (puVar24 != puVar20) {
    if (puVar20 != (ulong *)&DAT_fffffffffffffff8) {
      iVar21 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar17 = puVar10;
        }
        uVar3 = (int)uVar16 + iVar21;
        iVar21 = iVar21 + 1;
        uVar16 = (ulong)(uVar3 & uVar7 - 1);
        puVar10 = puVar12 + uVar16 * 2;
        puVar20 = (ulong *)puVar12[uVar16 * 2];
        puVar23 = puVar10;
        if (puVar24 == puVar20) goto LAB_00b6e370;
      } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
      puVar23 = puVar17;
      if (puVar17 != (ulong *)0x0) goto LAB_00b6e370;
    }
    puVar23 = puVar10;
  }
LAB_00b6e370:
  *(int *)(lVar13 + 0xf8) = iVar14;
  if (*puVar23 != 0xfffffffffffffff8) {
    *(int *)(lVar13 + 0xfc) = *(int *)(lVar13 + 0xfc) + -1;
  }
  *puVar23 = (ulong)puVar24;
  puVar23[1] = (ulong)puVar26 & 0xfffffffffffffff9;
  return (ulong)puVar26 & 0xfffffffffffffff8 | 4;
}

