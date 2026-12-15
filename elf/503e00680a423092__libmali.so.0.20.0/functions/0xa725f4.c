// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a725f4
// address: 0xa725f4
// body: available
// range: 0xa725f4-0xa73937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a725f4(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined *puVar16;
  ulong uVar17;
  undefined **ppuVar18;
  int iVar19;
  ulong *puVar20;
  ulong *puVar21;
  int iVar22;
  size_t __n;
  ulong *puVar23;
  undefined8 *puVar24;
  long *plVar25;
  void *__src;
  ulong uVar26;
  ulong *puVar27;
  ulong *puVar28;
  size_t sVar29;
  undefined8 uVar30;
  ulong local_40;
  ulong local_38;
  uint local_30;
  undefined **local_28;
  ulong local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  uVar6 = *(uint *)(param_1 + 0x18);
  puVar27 = *(ulong **)(param_1 + 8);
  uVar8 = (uint)param_2;
  if (uVar6 == 0) {
LAB_00a73098:
    uVar7 = uVar6 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x18) = uVar7;
    puVar24 = operator_new((ulong)uVar7 << 5);
    *(undefined8 **)(param_1 + 8) = puVar24;
    if (puVar27 == (ulong *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar3 = puVar24 + (ulong)uVar6 * 4;
      if (puVar24 != puVar3) {
        do {
          if (puVar24 != (undefined8 *)0x0) {
            *puVar24 = 0xfffffffffffffff8;
          }
          puVar24 = puVar24 + 4;
        } while (puVar3 != puVar24);
        goto LAB_00a73468;
      }
      iVar19 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar3 = puVar24 + (ulong)*(uint *)(param_1 + 0x18) * 4;
      for (; puVar20 = puVar27, puVar24 != puVar3; puVar24 = puVar24 + 4) {
        if (puVar24 != (undefined8 *)0x0) {
          *puVar24 = 0xfffffffffffffff8;
        }
      }
      for (; puVar20 != puVar27 + (ulong)uVar6 * 4; puVar20 = puVar20 + 4) {
        uVar13 = *puVar20;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00a72cb8;
          uVar7 = *(int *)(param_1 + 0x18) - 1;
          uVar17 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
          puVar12 = (ulong *)(lVar11 + uVar17 * 0x20);
          uVar26 = *(ulong *)(lVar11 + uVar17 * 0x20);
          if ((uVar13 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
            iVar19 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar2 = (int)uVar17 + iVar19;
              iVar19 = iVar19 + 1;
              uVar17 = (ulong)(uVar2 & uVar7);
              puVar12 = (ulong *)(lVar11 + uVar17 * 0x20);
              uVar26 = *(ulong *)(lVar11 + uVar17 * 0x20);
              if (uVar13 == uVar26) goto LAB_00a73144;
            } while (uVar26 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar12 = puVar15;
            }
          }
LAB_00a73144:
          *puVar12 = uVar13;
          puVar12[1] = puVar20[1];
          puVar20[1] = 0;
          puVar12[2] = puVar20[2];
          *(int *)(puVar12 + 3) = (int)puVar20[3];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          if ((((uint)puVar20[1] >> 2 & 1) != 0) &&
             (puVar24 = (undefined8 *)(puVar20[1] & 0xfffffffffffffff8),
             puVar24 != (undefined8 *)0x0)) {
            if ((undefined8 *)*puVar24 != puVar24 + 2) {
              free((undefined8 *)*puVar24);
            }
            operator_delete(puVar24);
          }
        }
      }
      operator_delete(puVar27);
LAB_00a73468:
      puVar24 = *(undefined8 **)(param_1 + 8);
      uVar6 = *(uint *)(param_1 + 0x18);
      iVar19 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar6 == 0) {
LAB_00a734f0:
      *(int *)(param_1 + 0x10) = iVar19;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xa73500);
      (*pcVar5)();
    }
    uVar7 = uVar8 >> 4 ^ uVar8 >> 9;
    uVar17 = (ulong)(uVar6 - 1 & uVar7);
    puVar20 = puVar24 + uVar17 * 4;
    uVar13 = puVar24[uVar17 * 4];
    if ((param_2 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
      iVar22 = 1;
      puVar27 = (ulong *)0x0;
      do {
        if ((puVar27 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar27 = puVar20;
        }
        uVar8 = (int)uVar17 + iVar22;
        iVar22 = iVar22 + 1;
        uVar17 = (ulong)(uVar8 & uVar6 - 1);
        puVar20 = puVar24 + uVar17 * 4;
        uVar13 = puVar24[uVar17 * 4];
        if (param_2 == uVar13) goto LAB_00a72ea0;
        puVar12 = puVar20;
      } while (uVar13 != 0xfffffffffffffff8);
LAB_00a734e4:
      puVar20 = puVar27;
      if (puVar27 == (ulong *)0x0) {
        puVar20 = puVar12;
      }
    }
LAB_00a72ea0:
    *(int *)(param_1 + 0x10) = iVar19;
    if (*puVar20 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    *puVar20 = param_2;
    local_30 = 0;
    puVar20[1] = 0;
    local_38 = 0;
    puVar20[2] = 0;
    *(undefined4 *)(puVar20 + 3) = 0;
  }
  else {
    uVar2 = uVar6 - 1;
    uVar7 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar17 = (ulong)(uVar2 & uVar7);
    puVar20 = puVar27 + uVar17 * 4;
    uVar13 = puVar27[uVar17 * 4];
    puVar12 = puVar20;
    if (param_2 != uVar13) {
      if (uVar13 != 0xfffffffffffffff8) {
        iVar19 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar20 = puVar12;
          }
          uVar1 = (int)uVar17 + iVar19;
          iVar19 = iVar19 + 1;
          uVar17 = (ulong)(uVar1 & uVar2);
          puVar12 = puVar27 + uVar17 * 4;
          uVar13 = puVar27[uVar17 * 4];
          if (param_2 == uVar13) goto LAB_00a72648;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar12;
        }
      }
      iVar19 = *(int *)(param_1 + 0x10) + 1;
      if (uVar6 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a73098;
      if ((uVar6 - *(int *)(param_1 + 0x14)) - iVar19 <= uVar6 >> 3) {
        uVar2 = uVar2 | uVar2 >> 1;
        uVar2 = uVar2 | uVar2 >> 2;
        uVar2 = uVar2 | uVar2 >> 4;
        uVar2 = uVar2 | uVar2 >> 8;
        uVar8 = (uVar2 | uVar2 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x18) = uVar8;
        puVar24 = operator_new((ulong)uVar8 << 5);
        *(undefined8 **)(param_1 + 8) = puVar24;
        if (puVar27 == (ulong *)0x0) {
          uVar6 = *(uint *)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          puVar3 = puVar24 + (ulong)uVar6 * 4;
          if (puVar24 != puVar3) {
            do {
              if (puVar24 != (undefined8 *)0x0) {
                *puVar24 = 0xfffffffffffffff8;
              }
              puVar24 = puVar24 + 4;
            } while (puVar3 != puVar24);
            goto LAB_00a73518;
          }
          iVar19 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          puVar3 = puVar24 + (ulong)*(uint *)(param_1 + 0x18) * 4;
          for (; puVar20 = puVar27, puVar24 != puVar3; puVar24 = puVar24 + 4) {
            if (puVar24 != (undefined8 *)0x0) {
              *puVar24 = 0xfffffffffffffff8;
            }
          }
          for (; puVar20 != puVar27 + (ulong)uVar6 * 4; puVar20 = puVar20 + 4) {
            uVar13 = *puVar20;
            if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
              lVar11 = *(long *)(param_1 + 8);
              if (*(int *)(param_1 + 0x18) == 0) goto LAB_00a72cb8;
              uVar8 = *(int *)(param_1 + 0x18) - 1;
              uVar17 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
              puVar12 = (ulong *)(lVar11 + uVar17 * 0x20);
              uVar26 = *(ulong *)(lVar11 + uVar17 * 0x20);
              if ((uVar13 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  if ((puVar15 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                    puVar15 = puVar12;
                  }
                  uVar2 = (int)uVar17 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar17 = (ulong)(uVar2 & uVar8);
                  puVar12 = (ulong *)(lVar11 + uVar17 * 0x20);
                  uVar26 = *(ulong *)(lVar11 + uVar17 * 0x20);
                  if (uVar13 == uVar26) goto LAB_00a73278;
                } while (uVar26 != 0xfffffffffffffff8);
                if (puVar15 != (ulong *)0x0) {
                  puVar12 = puVar15;
                }
              }
LAB_00a73278:
              *puVar12 = uVar13;
              puVar12[1] = puVar20[1];
              puVar20[1] = 0;
              puVar12[2] = puVar20[2];
              *(int *)(puVar12 + 3) = (int)puVar20[3];
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              if ((((uint)puVar20[1] >> 2 & 1) != 0) &&
                 (puVar24 = (undefined8 *)(puVar20[1] & 0xfffffffffffffff8),
                 puVar24 != (undefined8 *)0x0)) {
                if ((undefined8 *)*puVar24 != puVar24 + 2) {
                  free((undefined8 *)*puVar24);
                }
                operator_delete(puVar24);
              }
            }
          }
          operator_delete(puVar27);
LAB_00a73518:
          puVar24 = *(undefined8 **)(param_1 + 8);
          uVar6 = *(uint *)(param_1 + 0x18);
          iVar19 = *(int *)(param_1 + 0x10) + 1;
        }
        if (uVar6 == 0) goto LAB_00a734f0;
        uVar17 = (ulong)(uVar6 - 1 & uVar7);
        puVar20 = puVar24 + uVar17 * 4;
        uVar13 = puVar24[uVar17 * 4];
        if ((param_2 == uVar13) || (uVar13 == 0xfffffffffffffff8)) goto LAB_00a72ea0;
        iVar22 = 1;
        puVar27 = (ulong *)0x0;
        do {
          if ((puVar27 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar27 = puVar20;
          }
          uVar8 = (int)uVar17 + iVar22;
          iVar22 = iVar22 + 1;
          uVar17 = (ulong)(uVar8 & uVar6 - 1);
          puVar20 = puVar24 + uVar17 * 4;
          uVar13 = puVar24[uVar17 * 4];
          if (param_2 == uVar13) goto LAB_00a72ea0;
          puVar12 = puVar20;
        } while (uVar13 != 0xfffffffffffffff8);
        goto LAB_00a734e4;
      }
      goto LAB_00a72ea0;
    }
LAB_00a72648:
    local_38 = puVar12[2];
    local_30 = (uint)puVar12[3];
    puVar20 = puVar12;
  }
  local_40 = puVar20[1];
  puVar20[1] = 0;
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar17 = (ulong)uVar6;
  puVar27 = *(ulong **)(param_1 + 8);
  uVar8 = (uint)param_3;
  if (uVar6 == 0) {
LAB_00a72b84:
    uVar6 = (int)uVar17 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x18) = uVar6;
    puVar24 = operator_new((ulong)uVar6 << 5);
    *(undefined8 **)(param_1 + 8) = puVar24;
    if (puVar27 == (ulong *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar3 = puVar24 + (ulong)uVar6 * 4;
      if (puVar24 != puVar3) {
        do {
          if (puVar24 != (undefined8 *)0x0) {
            *puVar24 = 0xfffffffffffffff8;
          }
          puVar24 = puVar24 + 4;
        } while (puVar3 != puVar24);
        goto LAB_00a72fc4;
      }
      iVar19 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar3 = puVar24 + (ulong)*(uint *)(param_1 + 0x18) * 4;
      for (; puVar20 = puVar27, puVar24 != puVar3; puVar24 = puVar24 + 4) {
        if (puVar24 != (undefined8 *)0x0) {
          *puVar24 = 0xfffffffffffffff8;
        }
      }
      for (; puVar27 + uVar17 * 4 != puVar20; puVar20 = puVar20 + 4) {
        uVar13 = *puVar20;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00a72cb8;
          uVar6 = *(int *)(param_1 + 0x18) - 1;
          uVar26 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar6);
          puVar12 = (ulong *)(lVar11 + uVar26 * 0x20);
          uVar14 = *(ulong *)(lVar11 + uVar26 * 0x20);
          if ((uVar13 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar19 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar7 = (int)uVar26 + iVar19;
              iVar19 = iVar19 + 1;
              uVar26 = (ulong)(uVar7 & uVar6);
              puVar12 = (ulong *)(lVar11 + uVar26 * 0x20);
              uVar14 = *(ulong *)(lVar11 + uVar26 * 0x20);
              if (uVar13 == uVar14) goto LAB_00a72c30;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar12 = puVar15;
            }
          }
LAB_00a72c30:
          *puVar12 = uVar13;
          puVar12[1] = puVar20[1];
          puVar20[1] = 0;
          puVar12[2] = puVar20[2];
          *(int *)(puVar12 + 3) = (int)puVar20[3];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          if ((((uint)puVar20[1] >> 2 & 1) != 0) &&
             (puVar24 = (undefined8 *)(puVar20[1] & 0xfffffffffffffff8),
             puVar24 != (undefined8 *)0x0)) {
            if ((undefined8 *)*puVar24 != puVar24 + 2) {
              free((undefined8 *)*puVar24);
            }
            operator_delete(puVar24);
          }
        }
      }
      operator_delete(puVar27);
LAB_00a72fc4:
      puVar24 = *(undefined8 **)(param_1 + 8);
      uVar6 = *(uint *)(param_1 + 0x18);
      iVar19 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar6 == 0) {
LAB_00a73080:
      *(int *)(param_1 + 0x10) = iVar19;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xa73090);
      (*pcVar5)();
    }
    uVar13 = (ulong)(uVar6 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
    puVar12 = puVar24 + uVar13 * 4;
    uVar17 = puVar24[uVar13 * 4];
    if ((param_3 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
      iVar22 = 1;
      puVar27 = (ulong *)0x0;
      do {
        if ((puVar27 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
          puVar27 = puVar12;
        }
        uVar8 = (int)uVar13 + iVar22;
        iVar22 = iVar22 + 1;
        uVar13 = (ulong)(uVar8 & uVar6 - 1);
        puVar12 = puVar24 + uVar13 * 4;
        uVar17 = puVar24[uVar13 * 4];
        if (param_3 == uVar17) goto LAB_00a72f20;
      } while (uVar17 != 0xfffffffffffffff8);
      if (puVar27 != (ulong *)0x0) {
        puVar12 = puVar27;
      }
    }
LAB_00a72f20:
    *(int *)(param_1 + 0x10) = iVar19;
    if (*puVar12 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    puVar27 = puVar12 + 1;
    *puVar12 = param_3;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *(undefined4 *)(puVar12 + 3) = 0;
  }
  else {
    uVar6 = uVar6 - 1;
    uVar13 = (ulong)uVar6;
    uVar26 = (ulong)(uVar7 & uVar6);
    if (param_2 == puVar27[uVar26 * 4]) {
LAB_00a7268c:
      uVar13 = (puVar27 + uVar26 * 4)[1];
      if ((((uint)uVar13 >> 2 & 1) != 0) &&
         (puVar24 = (undefined8 *)(uVar13 & 0xfffffffffffffff8), puVar24 != (undefined8 *)0x0)) {
        if ((undefined8 *)*puVar24 != puVar24 + 2) {
          free((undefined8 *)*puVar24);
        }
        operator_delete(puVar24);
      }
      puVar27[uVar26 * 4] = 0xfffffffffffffff0;
      uVar6 = *(uint *)(param_1 + 0x18);
      uVar17 = (ulong)uVar6;
      puVar27 = *(ulong **)(param_1 + 8);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      if (uVar6 == 0) goto LAB_00a72b84;
      uVar13 = (ulong)(uVar6 - 1);
    }
    else if (puVar27[uVar26 * 4] != 0xfffffffffffffff8) {
      iVar19 = 1;
      do {
        uVar7 = (int)uVar26 + iVar19;
        iVar19 = iVar19 + 1;
        uVar26 = (ulong)(uVar7 & uVar6);
        if (param_2 == puVar27[uVar26 * 4]) goto LAB_00a7268c;
      } while (puVar27[uVar26 * 4] != 0xfffffffffffffff8);
    }
    uVar6 = (uint)(param_3 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar14 = (ulong)((uint)uVar13 & uVar6);
    puVar20 = puVar27 + uVar14 * 4;
    uVar26 = puVar27[uVar14 * 4];
    puVar12 = puVar20;
    if (param_3 != uVar26) {
      if (uVar26 != 0xfffffffffffffff8) {
        iVar19 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
            puVar20 = puVar12;
          }
          uVar7 = (int)uVar14 + iVar19;
          iVar19 = iVar19 + 1;
          uVar14 = (ulong)(uVar7 & (uint)uVar13);
          puVar12 = puVar27 + uVar14 * 4;
          uVar26 = puVar27[uVar14 * 4];
          if (param_3 == uVar26) goto LAB_00a726e8;
        } while (uVar26 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar12;
        }
      }
      uVar7 = (uint)uVar17;
      iVar19 = *(int *)(param_1 + 0x10) + 1;
      if (uVar7 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a72b84;
      puVar12 = puVar20;
      if ((uVar7 - *(int *)(param_1 + 0x14)) - iVar19 <= uVar7 >> 3) {
        uVar13 = uVar13 | uVar13 >> 1;
        uVar13 = uVar13 | uVar13 >> 2;
        uVar13 = uVar13 | uVar13 >> 4;
        uVar13 = uVar13 | uVar13 >> 8;
        uVar8 = ((uint)uVar13 | (uint)(uVar13 >> 0x10)) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x18) = uVar8;
        puVar24 = operator_new((ulong)uVar8 << 5);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined8 **)(param_1 + 8) = puVar24;
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar8 = *(uint *)(param_1 + 0x18);
        if (puVar27 == (ulong *)0x0) {
          puVar3 = puVar24 + (ulong)uVar8 * 4;
          if (puVar24 != puVar3) {
            do {
              if (puVar24 != (undefined8 *)0x0) {
                *puVar24 = 0xfffffffffffffff8;
              }
              puVar24 = puVar24 + 4;
            } while (puVar3 != puVar24);
            goto LAB_00a73598;
          }
          iVar19 = 1;
        }
        else {
          puVar3 = puVar24 + (ulong)uVar8 * 4;
          for (; puVar20 = puVar27, puVar24 != puVar3; puVar24 = puVar24 + 4) {
            if (puVar24 != (undefined8 *)0x0) {
              *puVar24 = 0xfffffffffffffff8;
            }
          }
          for (; puVar27 + uVar17 * 4 != puVar20; puVar20 = puVar20 + 4) {
            uVar13 = *puVar20;
            if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
              lVar11 = *(long *)(param_1 + 8);
              if (*(int *)(param_1 + 0x18) == 0) {
LAB_00a72cb8:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xa72cc4);
                uRam0000000000000000 = uVar13;
                (*pcVar5)();
              }
              uVar8 = *(int *)(param_1 + 0x18) - 1;
              uVar26 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
              puVar12 = (ulong *)(lVar11 + uVar26 * 0x20);
              uVar14 = *(ulong *)(lVar11 + uVar26 * 0x20);
              puVar15 = puVar12;
              if ((uVar13 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar23 = (ulong *)0x0;
                do {
                  if ((puVar23 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar23 = puVar12;
                  }
                  uVar7 = (int)uVar26 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar26 = (ulong)(uVar7 & uVar8);
                  puVar12 = (ulong *)(lVar11 + uVar26 * 0x20);
                  uVar14 = *(ulong *)(lVar11 + uVar26 * 0x20);
                  puVar15 = puVar12;
                  if (uVar13 == uVar14) goto LAB_00a733ac;
                } while (uVar14 != 0xfffffffffffffff8);
                puVar15 = puVar23;
                if (puVar23 == (ulong *)0x0) {
                  puVar15 = puVar12;
                }
              }
LAB_00a733ac:
              *puVar15 = uVar13;
              puVar15[1] = puVar20[1];
              puVar20[1] = 0;
              puVar15[2] = puVar20[2];
              *(int *)(puVar15 + 3) = (int)puVar20[3];
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              if ((((uint)puVar20[1] >> 2 & 1) != 0) &&
                 (puVar24 = (undefined8 *)(puVar20[1] & 0xfffffffffffffff8),
                 puVar24 != (undefined8 *)0x0)) {
                if ((undefined8 *)*puVar24 != puVar24 + 2) {
                  free((undefined8 *)*puVar24);
                }
                operator_delete(puVar24);
              }
            }
          }
          operator_delete(puVar27);
LAB_00a73598:
          puVar24 = *(undefined8 **)(param_1 + 8);
          uVar8 = *(uint *)(param_1 + 0x18);
          iVar19 = *(int *)(param_1 + 0x10) + 1;
        }
        if (uVar8 == 0) goto LAB_00a73080;
        uVar17 = (ulong)(uVar8 - 1 & uVar6);
        puVar27 = puVar24 + uVar17 * 4;
        uVar13 = puVar24[uVar17 * 4];
        puVar12 = puVar27;
        if ((param_3 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
          iVar22 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar20 = puVar27;
            }
            uVar6 = (int)uVar17 + iVar22;
            iVar22 = iVar22 + 1;
            uVar17 = (ulong)(uVar6 & uVar8 - 1);
            puVar27 = puVar24 + uVar17 * 4;
            uVar13 = puVar24[uVar17 * 4];
            puVar12 = puVar27;
            if (param_3 == uVar13) goto LAB_00a72f20;
          } while (uVar13 != 0xfffffffffffffff8);
          puVar12 = puVar20;
          if (puVar20 == (ulong *)0x0) {
            puVar12 = puVar27;
          }
        }
      }
      goto LAB_00a72f20;
    }
LAB_00a726e8:
    puVar27 = puVar12 + 1;
    uVar13 = puVar12[1] & 0xfffffffffffffff8;
    if ((uVar13 != 0) &&
       ((((uint)puVar12[1] >> 2 & 1) == 0 || (puVar27 = puVar12 + 1, *(int *)(uVar13 + 8) != 0)))) {
      local_18 = 0;
      local_20 = 2;
      lVar11 = *(long *)(param_1 + 0x20) + (ulong)local_30 * 0x28;
      local_10 = 0;
      local_28 = &PTR_LAB_013a72c0;
      local_8 = 0;
      lVar9 = *(long *)(lVar11 + 0x18);
      if (lVar9 == 0) {
        *(undefined8 *)(lVar11 + 0x20) = 0;
LAB_00a72af8:
        uVar13 = puVar12[1];
        if (((uint)uVar13 >> 2 & 1) != 0) goto LAB_00a728b8;
LAB_00a72b00:
        ppuVar18 = (undefined **)(uVar13 & 0xfffffffffffffff8);
        lVar11 = 8;
        if (ppuVar18 == (undefined **)0x0) {
          lVar11 = 0;
        }
        bVar4 = false;
        puVar16 = (undefined *)((long)puVar12 + lVar11 + 8);
        uVar17 = local_40 >> 2 & 1;
        if (uVar17 == 0) goto LAB_00a72b24;
LAB_00a728d8:
        puVar24 = (undefined8 *)(local_40 & 0xfffffffffffffff8);
        puVar27 = (ulong *)*puVar24;
        puVar20 = puVar27 + *(uint *)(puVar24 + 1);
        if (puVar27 == puVar20) goto joined_r0x00a727d8;
        if (!bVar4) goto LAB_00a728f4;
LAB_00a72b38:
        lVar11 = (long)puVar16 - (long)*ppuVar18;
        if (ppuVar18 == (undefined **)0x0) goto LAB_00a72b44;
LAB_00a72958:
        plVar10 = (long *)(uVar13 & 0xfffffffffffffff8);
        puVar15 = (ulong *)*plVar10;
        puVar12 = puVar12 + 1;
        if (((uint)uVar13 >> 2 & 1) != 0) {
          puVar12 = puVar15;
        }
        uVar13 = (ulong)*(uint *)(plVar10 + 1);
        puVar12 = (ulong *)((long)puVar12 + lVar11);
        lVar11 = (long)puVar12 - (long)puVar15;
        puVar23 = puVar15 + uVar13;
        if (puVar12 == puVar23) {
          uVar26 = (long)puVar20 - (long)puVar27 >> 3;
          if (*(uint *)((long)plVar10 + 0xc) - uVar13 < uVar26) {
            FUN_00ffe354(plVar10,plVar10 + 2,uVar13 + uVar26,8);
            puVar12 = (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 8);
          }
          memcpy(puVar12,puVar27,(long)puVar20 - (long)puVar27);
          uVar17 = local_40 >> 2 & 1;
          *(int *)(plVar10 + 1) = (int)plVar10[1] + (int)uVar26;
        }
        else {
          __n = (long)puVar20 - (long)puVar27;
          uVar17 = (long)__n >> 3;
          if ((ulong)*(uint *)((long)plVar10 + 0xc) < uVar13 + uVar17) {
            FUN_00ffe354(plVar10,plVar10 + 2,uVar13 + uVar17,8);
            puVar15 = (ulong *)*plVar10;
            uVar13 = (ulong)*(uint *)(plVar10 + 1);
            puVar12 = (ulong *)((long)puVar15 + lVar11);
            puVar23 = puVar15 + uVar13;
            sVar29 = (long)puVar23 - (long)puVar12;
            uVar26 = (long)sVar29 >> 3;
            if (uVar17 <= uVar26) goto LAB_00a72d88;
LAB_00a729b8:
            *(int *)(plVar10 + 1) = (int)(uVar13 + uVar17);
            if (puVar12 != puVar23) {
              memcpy((void *)((long)puVar15 + ((uVar13 + uVar17 & 0xffffffff) * 8 - sVar29)),puVar12
                     ,sVar29);
            }
            if (uVar26 != 0) {
              if ((uVar26 < 0xe) ||
                 ((ulong *)((long)puVar15 + lVar11) < puVar27 + 2 &&
                  puVar27 < (ulong *)((long)puVar15 + lVar11 + 0x10))) {
                uVar13 = 0;
                do {
                  puVar12[uVar13] = puVar27[uVar13];
                  uVar13 = uVar13 + 1;
                } while (uVar13 != uVar26);
              }
              else {
                uVar17 = (ulong)puVar27 >> 3 & 1;
                uVar13 = uVar26;
                if (uVar17 < uVar26) {
                  uVar13 = uVar17;
                }
                puVar21 = puVar27;
                puVar28 = puVar12;
                if (uVar13 != 0) {
                  puVar21 = puVar27 + 1;
                  puVar28 = puVar12 + 1;
                  *puVar12 = *puVar27;
                }
                lVar9 = 0;
                uVar17 = ((uVar26 - uVar13) - 2 >> 1) + 1;
                uVar14 = 0;
                do {
                  puVar24 = (undefined8 *)((long)puVar27 + lVar9 + uVar13 * 8);
                  uVar30 = *puVar24;
                  uVar14 = uVar14 + 1;
                  puVar3 = (undefined8 *)((long)puVar15 + lVar9 + uVar13 * 8 + lVar11);
                  puVar3[1] = puVar24[1];
                  *puVar3 = uVar30;
                  lVar9 = lVar9 + 0x10;
                } while (uVar14 < uVar17);
                if (uVar17 * 2 != uVar26 - uVar13) {
                  puVar28[uVar17 * 2] = puVar21[uVar17 * 2];
                }
              }
              puVar27 = (ulong *)((long)puVar27 + sVar29);
              __n = (long)puVar20 - (long)puVar27;
              if (puVar20 == puVar27) goto LAB_00a72aa8;
            }
            memcpy(puVar23,puVar27,__n);
          }
          else {
            puVar12 = (ulong *)((long)puVar15 + lVar11);
            sVar29 = (long)puVar23 - (long)puVar12;
            uVar26 = (long)sVar29 >> 3;
            if (uVar26 < uVar17) goto LAB_00a729b8;
LAB_00a72d88:
            __src = (void *)((long)puVar23 - __n);
            uVar26 = (long)puVar23 - (long)__src >> 3;
            puVar20 = puVar23;
            if (*(uint *)((long)plVar10 + 0xc) - uVar13 < uVar26) {
              FUN_00ffe354(plVar10,plVar10 + 2,uVar26 + uVar13,8);
              uVar13 = (ulong)*(uint *)(plVar10 + 1);
              puVar20 = (ulong *)(*plVar10 + uVar13 * 8);
            }
            iVar19 = (int)uVar13;
            if (uVar26 != 0) {
              memmove(puVar20,__src,(long)puVar23 - (long)__src);
              iVar19 = (int)plVar10[1];
            }
            sVar29 = (long)__src - (long)puVar12;
            *(int *)(plVar10 + 1) = iVar19 + (int)uVar26;
            if ((long)sVar29 >> 3 != 0) {
              memmove((void *)((long)puVar23 - sVar29),puVar12,sVar29);
            }
            if (uVar17 != 0) {
              memmove(puVar12,puVar27,__n);
              uVar17 = local_40 >> 2 & 1;
              goto LAB_00a72ab0;
            }
          }
LAB_00a72aa8:
          uVar17 = local_40 >> 2 & 1;
        }
      }
      else {
        if ((lVar9 == -8) || (lVar9 == -0x10)) {
          *(undefined8 *)(lVar11 + 0x18) = 0;
        }
        else {
          FUN_00f0f6e0(lVar11 + 8);
          *(long *)(lVar11 + 0x18) = local_10;
          if ((local_10 != -8 && local_10 != 0) && (local_10 != -0x10)) {
            FUN_00f0e9ec(lVar11 + 8,local_20 & 0xfffffffffffffff8);
          }
        }
        *(undefined8 *)(lVar11 + 0x20) = local_8;
        local_28 = &PTR_LAB_01395280;
        if ((local_10 == -8 || local_10 == -0x10) || (local_10 == 0)) goto LAB_00a72af8;
        FUN_00f0f6e0(&local_20);
        uVar13 = puVar12[1];
        if (((uint)uVar13 >> 2 & 1) == 0) goto LAB_00a72b00;
LAB_00a728b8:
        ppuVar18 = (undefined **)(uVar13 & 0xfffffffffffffff8);
        bVar4 = true;
        puVar16 = *ppuVar18 + (ulong)*(uint *)(ppuVar18 + 1) * 8;
        uVar17 = local_40 >> 2 & 1;
        if (uVar17 != 0) goto LAB_00a728d8;
LAB_00a72b24:
        if ((local_40 & 0xfffffffffffffff8) == 0) {
          return;
        }
        puVar27 = &local_40;
        puVar20 = &local_38;
        if (bVar4) goto LAB_00a72b38;
LAB_00a728f4:
        lVar11 = (long)puVar16 - (long)(puVar12 + 1);
        if (ppuVar18 != (undefined **)0x0) {
          local_28 = ppuVar18;
          plVar10 = operator_new(0x30);
          *(undefined4 *)(plVar10 + 1) = 0;
          plVar25 = (long *)((ulong)plVar10 & 0xfffffffffffffff8);
          *plVar10 = (long)(plVar10 + 2);
          *(undefined4 *)((long)plVar10 + 0xc) = 4;
          puVar12[1] = (ulong)plVar10 | 4;
          uVar6 = *(uint *)(plVar25 + 1);
          if (*(uint *)((long)plVar25 + 0xc) <= uVar6) {
            FUN_00ffe354(plVar25,plVar25 + 2,0,8);
            uVar6 = *(uint *)(plVar25 + 1);
          }
          *(undefined ***)(*plVar25 + (ulong)uVar6 * 8) = local_28;
          *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
          uVar13 = puVar12[1];
          goto LAB_00a72958;
        }
LAB_00a72b44:
        if (puVar20 != puVar27 + 1) {
          plVar10 = operator_new(0x30);
          uVar13 = (ulong)plVar10 | 4;
          *plVar10 = (long)(plVar10 + 2);
          *(undefined4 *)(plVar10 + 1) = 0;
          *(undefined4 *)((long)plVar10 + 0xc) = 4;
          puVar12[1] = uVar13;
          goto LAB_00a72958;
        }
        puVar12[1] = *puVar27;
      }
LAB_00a72ab0:
      if (uVar17 == 0) {
        return;
      }
      puVar24 = (undefined8 *)(local_40 & 0xfffffffffffffff8);
      goto joined_r0x00a727d8;
    }
  }
  lVar11 = *(long *)(param_1 + 0x20) + (ulong)local_30 * 0x28;
  uVar13 = *(ulong *)(lVar11 + 0x18);
  if (param_3 != uVar13) {
    if ((uVar13 != 0 && uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
      FUN_00f0f6e0(lVar11 + 8);
    }
    *(ulong *)(lVar11 + 0x18) = param_3;
    if ((param_3 != 0 && param_3 != 0xfffffffffffffff8) && (param_3 != 0xfffffffffffffff0)) {
      FUN_00f0ea28(lVar11 + 8);
    }
  }
  if (&local_40 == puVar27) {
    uVar13 = local_40 >> 2 & 1;
  }
  else {
    uVar17 = local_40 & 0xfffffffffffffff8;
    if (uVar17 == 0) {
      uVar13 = (long)local_40 >> 2;
    }
    else {
      uVar26 = local_40 >> 2 & 1;
      if ((uVar26 == 0) || (uVar13 = 1, *(int *)(uVar17 + 8) != 0)) {
        if ((((uint)puVar12[1] >> 2 & 1) != 0) &&
           (plVar10 = (long *)(puVar12[1] & 0xfffffffffffffff8), plVar10 != (long *)0x0)) {
          if (uVar26 == 0) {
            *(undefined4 *)(plVar10 + 1) = 0;
            if (uVar17 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xa73660);
              (*pcVar5)();
            }
            lVar11 = 0;
            local_28 = (undefined **)uVar17;
            if (*(int *)((long)plVar10 + 0xc) == 0) {
              FUN_00ffe354(plVar10,plVar10 + 2,0,8);
              lVar11 = (ulong)*(uint *)(plVar10 + 1) << 3;
            }
            *(undefined ***)(*plVar10 + lVar11) = local_28;
            *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
            goto LAB_00a72d24;
          }
          if ((long *)*plVar10 != plVar10 + 2) {
            free((long *)*plVar10);
          }
          operator_delete(plVar10);
        }
        puVar12[1] = local_40;
LAB_00a72d24:
        puVar27[1] = local_38;
        *(uint *)(puVar27 + 2) = local_30;
        return;
      }
    }
    if (((uint)puVar12[1] >> 2 & 1) == 0) {
      puVar12[1] = 0;
    }
    else {
      uVar17 = puVar12[1] & 0xfffffffffffffff8;
      if (uVar17 != 0) {
        *(undefined4 *)(uVar17 + 8) = 0;
      }
    }
  }
  puVar27[1] = local_38;
  *(uint *)(puVar27 + 2) = local_30;
  if (uVar13 == 0) {
    return;
  }
  puVar24 = (undefined8 *)(local_40 & 0xfffffffffffffff8);
joined_r0x00a727d8:
  if (puVar24 != (undefined8 *)0x0) {
    if ((undefined8 *)*puVar24 != puVar24 + 2) {
      free((undefined8 *)*puVar24);
    }
    operator_delete(puVar24);
  }
  return;
}

