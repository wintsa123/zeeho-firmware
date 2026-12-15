// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d89aa8
// address: 0xd89aa8
// body: available
// range: 0xd89aa8-0xd8a4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d89aa8(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  long *plVar27;
  int iVar28;
  ulong *puVar29;
  ulong *local_110;
  uint local_108;
  uint local_104;
  ulong local_100;
  ulong local_f8;
  
  local_110 = &local_100;
  local_104 = 0x10;
  if (*(long *)(param_2 + 0x50) == 0) {
    uVar22 = 0;
  }
  else {
    uVar22 = *(long *)(param_2 + 0x50) - 0x18;
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  local_100 = uVar22;
  local_f8 = uVar22;
  local_108 = 1;
  uVar9 = 1;
  do {
    local_108 = uVar9 - 1;
    uVar24 = local_110[(ulong)uVar9 * 2 + -2];
    uVar21 = local_110[(ulong)uVar9 * 2 + -1];
    lVar11 = FUN_00e7d184(uVar24);
    uVar9 = *(byte *)(lVar11 + 0x10) - 0x18;
    uVar10 = (uint)uVar24;
    if (uVar9 < 0x34) {
      if ((0x31 < uVar9) || (uVar9 == 10)) goto LAB_00d89e18;
LAB_00d89b50:
      uVar26 = (ulong)*(uint *)(param_1 + 2);
      puVar23 = (ulong *)*param_1;
      if (*(uint *)(param_1 + 2) == 0) goto LAB_00d89e28;
LAB_00d89b5c:
      uVar25 = (uint)uVar26;
      uVar4 = uVar25 - 1;
      uVar9 = (uint)(uVar24 >> 4) & 0xfffffff ^ uVar10 >> 9;
      uVar16 = (ulong)(uVar9 & uVar4);
      puVar29 = puVar23 + uVar16 * 2;
      uVar12 = puVar23[uVar16 * 2];
      if (uVar24 != uVar12) {
        if (uVar12 != 0xfffffffffffffff8) {
          iVar28 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar18 = puVar29;
            }
            uVar1 = (int)uVar16 + iVar28;
            iVar28 = iVar28 + 1;
            uVar16 = (ulong)(uVar1 & uVar4);
            puVar29 = puVar23 + uVar16 * 2;
            uVar12 = puVar23[uVar16 * 2];
            if (uVar24 == uVar12) goto LAB_00d89b80;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar18 != (ulong *)0x0) {
            puVar29 = puVar18;
          }
        }
        iVar28 = (int)param_1[1] + 1;
        if (uVar25 * 3 <= (uint)(iVar28 * 4)) goto LAB_00d89e28;
        if ((uVar25 - *(int *)((long)param_1 + 0xc)) - iVar28 <= uVar25 >> 3) {
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar10 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar10 < 0x40) {
            uVar10 = 0x40;
          }
          *(uint *)(param_1 + 2) = uVar10;
          puVar14 = operator_new((ulong)uVar10 << 4);
          *param_1 = (long)puVar14;
          if (puVar23 == (ulong *)0x0) {
            uVar10 = *(uint *)(param_1 + 2);
            *(undefined4 *)(param_1 + 1) = 0;
            *(undefined4 *)((long)param_1 + 0xc) = 0;
            puVar2 = puVar14 + (ulong)uVar10 * 2;
            if (puVar14 == puVar2) {
              iVar28 = 1;
            }
            else {
              do {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
                puVar14 = puVar14 + 2;
              } while (puVar2 != puVar14);
              puVar14 = (undefined8 *)*param_1;
              uVar10 = *(uint *)(param_1 + 2);
              iVar28 = (int)param_1[1] + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 1) = 0;
            *(undefined4 *)((long)param_1 + 0xc) = 0;
            puVar2 = puVar14 + (ulong)*(uint *)(param_1 + 2) * 2;
            while( true ) {
              puVar29 = puVar23;
              uVar6 = uRam0000000000000000;
              if (puVar14 == puVar2) break;
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
              puVar14 = puVar14 + 2;
            }
            for (; puVar29 != puVar23 + uVar26 * 2; puVar29 = puVar29 + 2) {
              uRam0000000000000000 = *puVar29;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar11 = *param_1;
                if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xd8a1c0);
                  (*pcVar7)();
                }
                uVar10 = (int)param_1[2] - 1;
                uVar12 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar10);
                puVar18 = (ulong *)(lVar11 + uVar12 * 0x10);
                uVar16 = *(ulong *)(lVar11 + uVar12 * 0x10);
                puVar19 = puVar18;
                if ((uRam0000000000000000 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                  iVar28 = 1;
                  puVar20 = (ulong *)0x0;
                  do {
                    if ((puVar20 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                      puVar20 = puVar18;
                    }
                    uVar4 = (int)uVar12 + iVar28;
                    iVar28 = iVar28 + 1;
                    uVar12 = (ulong)(uVar4 & uVar10);
                    puVar18 = (ulong *)(lVar11 + uVar12 * 0x10);
                    uVar16 = *(ulong *)(lVar11 + uVar12 * 0x10);
                    puVar19 = puVar18;
                    if (uRam0000000000000000 == uVar16) goto LAB_00d8a128;
                  } while (uVar16 != 0xfffffffffffffff8);
                  puVar19 = puVar20;
                  if (puVar20 == (ulong *)0x0) {
                    puVar19 = puVar18;
                  }
                }
LAB_00d8a128:
                *puVar19 = uRam0000000000000000;
                uRam0000000000000000 = uVar6;
                puVar19[1] = puVar29[1];
                puVar29[1] = 0;
                *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                uVar6 = uRam0000000000000000;
                if (((uint)puVar29[1] >> 2 & 1) != 0) {
                  puVar14 = (undefined8 *)(puVar29[1] & 0xfffffffffffffff8);
                  if (puVar14 != (undefined8 *)0x0) {
                    if ((undefined8 *)*puVar14 != puVar14 + 2) {
                      free((undefined8 *)*puVar14);
                    }
                    operator_delete(puVar14);
                    uVar6 = uRam0000000000000000;
                  }
                }
              }
              uRam0000000000000000 = uVar6;
              uVar6 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar6;
            operator_delete(puVar23);
            puVar14 = (undefined8 *)*param_1;
            uVar10 = *(uint *)(param_1 + 2);
            iVar28 = (int)param_1[1] + 1;
          }
          if (uVar10 == 0) goto LAB_00d8a250;
          uVar26 = (ulong)(uVar10 - 1 & uVar9);
          puVar29 = puVar14 + uVar26 * 2;
          uVar12 = puVar14[uVar26 * 2];
          if ((uVar24 == uVar12) || (uVar12 == 0xfffffffffffffff8)) goto LAB_00d8a018;
          iVar8 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar23 = puVar29;
            }
            uVar9 = (int)uVar26 + iVar8;
            iVar8 = iVar8 + 1;
            uVar26 = (ulong)(uVar9 & uVar10 - 1);
            puVar29 = puVar14 + uVar26 * 2;
            uVar12 = puVar14[uVar26 * 2];
            if (uVar24 == uVar12) goto LAB_00d8a018;
          } while (uVar12 != 0xfffffffffffffff8);
          goto LAB_00d8a300;
        }
        goto LAB_00d8a018;
      }
LAB_00d89b80:
      plVar17 = (long *)(puVar29[1] & 0xfffffffffffffff8);
      if (((uint)puVar29[1] >> 2 & 1) == 0) {
        puVar23 = puVar29 + 1;
        lVar11 = 8;
        if (plVar17 == (long *)0x0) goto LAB_00d8a044;
        goto LAB_00d8a048;
      }
      bVar5 = true;
      puVar23 = (ulong *)*plVar17;
      puVar18 = puVar23 + *(uint *)(plVar17 + 1);
      lVar11 = (long)puVar18 - (long)puVar23;
      lVar15 = lVar11 >> 5;
      if (0 < lVar15) goto LAB_00d89bb0;
LAB_00d89c30:
      lVar11 = lVar11 >> 3;
      if (lVar11 == 2) {
LAB_00d89de0:
        if (uVar21 == *puVar23) {
LAB_00d89f5c:
          puVar18 = puVar23;
          goto LAB_00d89c48;
        }
        puVar23 = puVar23 + 1;
      }
      else {
        if (lVar11 == 3) {
          if (uVar21 == *puVar23) goto LAB_00d89f5c;
          puVar23 = puVar23 + 1;
          goto LAB_00d89de0;
        }
        if (lVar11 != 1) goto LAB_00d89c48;
      }
      if (uVar21 == *puVar23) {
        puVar18 = puVar23;
      }
      if (!bVar5) goto LAB_00d89c4c;
LAB_00d89e00:
      puVar23 = (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 8);
    }
    else {
      if (uVar9 != 0x41) goto LAB_00d89b50;
LAB_00d89e18:
      uVar26 = (ulong)*(uint *)(param_1 + 2);
      puVar23 = (ulong *)*param_1;
      uVar21 = uVar24;
      if (*(uint *)(param_1 + 2) != 0) goto LAB_00d89b5c;
LAB_00d89e28:
      uVar9 = (int)uVar26 * 2 - 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar9;
      puVar14 = operator_new((ulong)uVar9 << 4);
      *param_1 = (long)puVar14;
      if (puVar23 == (ulong *)0x0) {
        uVar9 = *(uint *)(param_1 + 2);
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar2 = puVar14 + (ulong)uVar9 * 2;
        if (puVar14 != puVar2) {
          do {
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = 0xfffffffffffffff8;
            }
            puVar14 = puVar14 + 2;
          } while (puVar2 != puVar14);
          goto LAB_00d8a1d0;
        }
        iVar28 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar2 = puVar14 + (ulong)*(uint *)(param_1 + 2) * 2;
        while( true ) {
          puVar29 = puVar23;
          uVar6 = uRam0000000000000000;
          if (puVar14 == puVar2) break;
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = 0xfffffffffffffff8;
          }
          puVar14 = puVar14 + 2;
        }
        for (; puVar29 != puVar23 + uVar26 * 2; puVar29 = puVar29 + 2) {
          uRam0000000000000000 = *puVar29;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar11 = *param_1;
            if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0xd89f58);
              (*pcVar7)();
            }
            uVar9 = (int)param_1[2] - 1;
            uVar12 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar9);
            puVar18 = (ulong *)(lVar11 + uVar12 * 0x10);
            uVar16 = *(ulong *)(lVar11 + uVar12 * 0x10);
            if ((uRam0000000000000000 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar28 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar19 = puVar18;
                }
                uVar4 = (int)uVar12 + iVar28;
                iVar28 = iVar28 + 1;
                uVar12 = (ulong)(uVar4 & uVar9);
                puVar18 = (ulong *)(lVar11 + uVar12 * 0x10);
                uVar16 = *(ulong *)(lVar11 + uVar12 * 0x10);
                if (uRam0000000000000000 == uVar16) goto LAB_00d89ed0;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar19 != (ulong *)0x0) {
                puVar18 = puVar19;
              }
            }
LAB_00d89ed0:
            *puVar18 = uRam0000000000000000;
            uRam0000000000000000 = uVar6;
            puVar18[1] = puVar29[1];
            puVar29[1] = 0;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            uVar6 = uRam0000000000000000;
            if (((uint)puVar29[1] >> 2 & 1) != 0) {
              puVar14 = (undefined8 *)(puVar29[1] & 0xfffffffffffffff8);
              if (puVar14 != (undefined8 *)0x0) {
                if ((undefined8 *)*puVar14 != puVar14 + 2) {
                  free((undefined8 *)*puVar14);
                }
                operator_delete(puVar14);
                uVar6 = uRam0000000000000000;
              }
            }
          }
          uRam0000000000000000 = uVar6;
          uVar6 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar6;
        operator_delete(puVar23);
LAB_00d8a1d0:
        puVar14 = (undefined8 *)*param_1;
        uVar9 = *(uint *)(param_1 + 2);
        iVar28 = (int)param_1[1] + 1;
      }
      if (uVar9 == 0) {
LAB_00d8a250:
        *(int *)(param_1 + 1) = iVar28;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xd8a260);
        (*pcVar7)();
      }
      uVar26 = (ulong)(uVar9 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
      puVar29 = puVar14 + uVar26 * 2;
      uVar12 = puVar14[uVar26 * 2];
      if ((uVar24 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar8 = 1;
        puVar23 = (ulong *)0x0;
        do {
          if ((puVar23 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar23 = puVar29;
          }
          uVar10 = (int)uVar26 + iVar8;
          iVar8 = iVar8 + 1;
          uVar26 = (ulong)(uVar10 & uVar9 - 1);
          puVar29 = puVar14 + uVar26 * 2;
          uVar12 = puVar14[uVar26 * 2];
          if (uVar24 == uVar12) goto LAB_00d8a018;
        } while (uVar12 != 0xfffffffffffffff8);
LAB_00d8a300:
        if (puVar23 != (ulong *)0x0) {
          puVar29 = puVar23;
        }
      }
LAB_00d8a018:
      *(int *)(param_1 + 1) = iVar28;
      if (*puVar29 != 0xfffffffffffffff8) {
        *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
      }
      *puVar29 = uVar24;
      puVar23 = puVar29 + 1;
      puVar29[1] = 0;
      plVar17 = (long *)0x0;
LAB_00d8a044:
      lVar11 = 0;
LAB_00d8a048:
      puVar18 = (ulong *)((long)puVar23 + lVar11);
      bVar5 = false;
      lVar11 = (long)puVar18 - (long)puVar23;
      lVar15 = lVar11 >> 5;
      if (lVar15 < 1) goto LAB_00d89c30;
LAB_00d89bb0:
      if (uVar21 == *puVar23) goto LAB_00d89f5c;
      if (uVar21 == puVar23[1]) {
        puVar18 = puVar23 + 1;
      }
      else if (uVar21 == puVar23[2]) {
        puVar18 = puVar23 + 2;
      }
      else {
        puVar19 = puVar23 + lVar15 * 4;
        puVar20 = puVar23;
        if (uVar21 != puVar23[3]) {
          while (puVar23 = puVar20 + 4, puVar19 != puVar23) {
            if (uVar21 == puVar20[4]) goto LAB_00d89f5c;
            if (uVar21 == puVar20[5]) {
              puVar18 = puVar20 + 5;
              goto LAB_00d89c48;
            }
            if (uVar21 == puVar20[6]) {
              puVar18 = puVar20 + 6;
              goto LAB_00d89c48;
            }
            if (uVar21 == puVar20[7]) {
              puVar18 = puVar20 + 7;
              goto LAB_00d89c48;
            }
            puVar20 = puVar23;
          }
          lVar11 = (long)puVar18 - (long)puVar23;
          goto LAB_00d89c30;
        }
        puVar18 = puVar23 + 3;
      }
LAB_00d89c48:
      if (bVar5) goto LAB_00d89e00;
LAB_00d89c4c:
      lVar11 = 0;
      if (plVar17 != (long *)0x0) {
        lVar11 = 8;
      }
      puVar23 = (ulong *)((long)puVar29 + lVar11 + 8);
    }
    if (puVar18 == puVar23) {
      if (plVar17 == (long *)0x0) {
        puVar29[1] = uVar21;
      }
      else {
        if (!bVar5) {
          plVar13 = operator_new(0x30);
          *(undefined4 *)(plVar13 + 1) = 0;
          plVar27 = (long *)((ulong)plVar13 & 0xfffffffffffffff8);
          *plVar13 = (long)(plVar13 + 2);
          *(undefined4 *)((long)plVar13 + 0xc) = 4;
          puVar29[1] = (ulong)plVar13 | 4;
          uVar9 = *(uint *)(plVar27 + 1);
          if (*(uint *)((long)plVar27 + 0xc) <= uVar9) {
            FUN_00ffe354(plVar27,plVar27 + 2,0,8);
            uVar9 = *(uint *)(plVar27 + 1);
          }
          *(long **)(*plVar27 + (ulong)uVar9 * 8) = plVar17;
          *(int *)(plVar27 + 1) = (int)plVar27[1] + 1;
          plVar17 = (long *)(puVar29[1] & 0xfffffffffffffff8);
        }
        uVar9 = *(uint *)(plVar17 + 1);
        if (*(uint *)((long)plVar17 + 0xc) <= uVar9) {
          FUN_00ffe354(plVar17,plVar17 + 2,0,8);
          uVar9 = *(uint *)(plVar17 + 1);
        }
        *(ulong *)(*plVar17 + (ulong)uVar9 * 8) = uVar21;
        *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
      }
      lVar11 = FUN_00e7d0bc(uVar24);
      if (*(char *)(lVar11 + 0x10) == '!') {
        lVar15 = *(long *)(*(long *)(lVar11 + -0x30) + -0x18);
        if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
          lVar15 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
          cVar3 = *(char *)(lVar15 + 0x10);
        }
        else {
          lVar15 = **(long **)(lVar15 + -8);
          cVar3 = *(char *)(lVar15 + 0x10);
        }
        if (cVar3 == '\x10') {
          uVar21 = uVar22;
        }
        else {
          uVar21 = *(ulong *)(lVar15 + 0x28);
        }
      }
      iVar28 = 0;
      iVar8 = FUN_00ecef9c(lVar11);
      if (iVar8 != 0) {
        do {
          uVar24 = FUN_00ecf01c(lVar11,iVar28);
          if (local_104 <= local_108) {
            FUN_00d89998(&local_110,0);
          }
          if (local_110 + (ulong)local_108 * 2 != (ulong *)0x0) {
            local_110[(ulong)local_108 * 2] = uVar24;
            (local_110 + (ulong)local_108 * 2)[1] = uVar21;
          }
          iVar28 = iVar28 + 1;
          local_108 = local_108 + 1;
        } while (iVar28 != iVar8);
      }
    }
    uVar9 = local_108;
    if (local_108 == 0) {
      if (local_110 != &local_100) {
        free(local_110);
      }
      return param_1;
    }
  } while( true );
}

