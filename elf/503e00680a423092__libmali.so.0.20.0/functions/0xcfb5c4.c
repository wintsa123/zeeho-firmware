// 功能：功能未能确认；可见将 param_2 写入 uVar25 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00cfb5c4
// address: 0xcfb5c4
// body: available
// range: 0xcfb5c4-0xcfbf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00cfb5c4(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong uVar20;
  ulong *puVar21;
  undefined8 uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long *local_b0;
  uint local_a8;
  uint local_a4;
  long local_a0 [20];
  
  uVar3 = *(uint *)(param_1 + 0x28);
  local_b0 = local_a0;
  iVar15 = 1;
  local_a4 = 0x14;
  local_a8 = 1;
  uVar25 = *(ulong *)(param_2 + 0x28);
  lVar10 = *(long *)(param_1 + 0x18);
  uVar24 = (uint)uVar25;
  local_a0[0] = param_2;
  if (uVar3 == 0) {
LAB_00cfbd84:
    FUN_00cfb1e4(param_1 + 0x18,uVar3 * 2);
    lVar10 = *(long *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x28) == 0) {
LAB_00cfbe98:
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfbeb0);
      (*pcVar4)();
    }
    uVar3 = *(int *)(param_1 + 0x28) - 1;
    uVar13 = (ulong)((uVar24 >> 4 ^ uVar24 >> 9) & uVar3);
    puVar11 = (ulong *)(lVar10 + uVar13 * 0x10);
    uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
    if ((uVar25 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar18 = puVar11;
        }
        uVar24 = (int)uVar13 + iVar15;
        iVar15 = iVar15 + 1;
        uVar13 = (ulong)(uVar24 & uVar3);
        puVar11 = (ulong *)(lVar10 + uVar13 * 0x10);
        uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
        if (uVar25 == uVar14) goto LAB_00cfbdbc;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        iVar15 = *(int *)(param_1 + 0x20) + 1;
        goto LAB_00cfbce8;
      }
    }
LAB_00cfbdbc:
    puVar18 = puVar11;
    iVar15 = *(int *)(param_1 + 0x20) + 1;
  }
  else {
    uVar5 = (uint)(uVar25 >> 4) & 0xfffffff ^ uVar24 >> 9;
    uVar14 = (ulong)(uVar5 & uVar3 - 1);
    puVar11 = (ulong *)(lVar10 + uVar14 * 0x10);
    uVar13 = *(ulong *)(lVar10 + uVar14 * 0x10);
    if (uVar25 == uVar13) {
LAB_00cfb648:
      uVar25 = puVar11[1];
      goto LAB_00cfb650;
    }
    if (uVar13 == 0xfffffffffffffff8) {
LAB_00cfbcb4:
      puVar18 = puVar11;
    }
    else {
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar18 = puVar11;
        }
        uVar6 = (int)uVar14 + iVar15;
        iVar15 = iVar15 + 1;
        uVar14 = (ulong)(uVar6 & uVar3 - 1);
        puVar11 = (ulong *)(lVar10 + uVar14 * 0x10);
        uVar13 = *(ulong *)(lVar10 + uVar14 * 0x10);
        if (uVar25 == uVar13) goto LAB_00cfb648;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar18 == (ulong *)0x0) goto LAB_00cfbcb4;
    }
    iVar15 = *(int *)(param_1 + 0x20) + 1;
    if (uVar3 * 3 <= (uint)(iVar15 * 4)) goto LAB_00cfbd84;
    if ((uVar3 - *(int *)(param_1 + 0x24)) - iVar15 <= uVar3 >> 3) {
      FUN_00cfb1e4(param_1 + 0x18,uVar3);
      lVar10 = *(long *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00cfbe98;
      uVar3 = *(int *)(param_1 + 0x28) - 1;
      uVar14 = (ulong)(uVar5 & uVar3);
      puVar11 = (ulong *)(lVar10 + uVar14 * 0x10);
      uVar13 = *(ulong *)(lVar10 + uVar14 * 0x10);
      if ((uVar25 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar18 = puVar11;
          }
          uVar24 = (int)uVar14 + iVar15;
          iVar15 = iVar15 + 1;
          uVar14 = (ulong)(uVar24 & uVar3);
          puVar11 = (ulong *)(lVar10 + uVar14 * 0x10);
          uVar13 = *(ulong *)(lVar10 + uVar14 * 0x10);
          if (uVar25 == uVar13) goto LAB_00cfbdbc;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar18 != (ulong *)0x0) {
          iVar15 = *(int *)(param_1 + 0x20) + 1;
          goto LAB_00cfbce8;
        }
      }
      goto LAB_00cfbdbc;
    }
  }
LAB_00cfbce8:
  *(int *)(param_1 + 0x20) = iVar15;
  if (*puVar18 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  *puVar18 = uVar25;
  uVar25 = 0;
  puVar18[1] = 0;
LAB_00cfb650:
  *(long *)(uVar25 + 0x38) = param_2;
  plVar8 = local_b0;
  do {
    do {
      if (local_a8 == 0) {
        uVar22 = 1;
LAB_00cfb7a0:
        if (plVar8 != local_a0) {
          free(plVar8);
        }
        return uVar22;
      }
      uVar25 = (ulong)local_a8;
      local_a8 = local_a8 - 1;
      lVar10 = plVar8[uVar25 - 1];
      uVar3 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
    } while (uVar3 == 0);
    lVar27 = 0;
    lVar26 = 0;
    uVar24 = 0;
    do {
      if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
        uVar13 = (ulong)*(uint *)(param_1 + 0x28);
        uVar25 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
        puVar11 = *(ulong **)(param_1 + 0x18);
        lVar12 = *(long *)(lVar10 + lVar27 + uVar25 * -0x18);
        uVar25 = *(ulong *)(lVar10 + uVar25 * -0x18 + lVar26 +
                           (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8);
        if (*(uint *)(param_1 + 0x28) != 0) goto LAB_00cfb6c4;
LAB_00cfb808:
        uVar5 = (int)uVar13 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(param_1 + 0x28) = uVar5;
        puVar9 = operator_new((ulong)uVar5 << 4);
        *(undefined8 **)(param_1 + 0x18) = puVar9;
        if (puVar11 == (ulong *)0x0) {
          uVar5 = *(uint *)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          puVar2 = puVar9 + (ulong)uVar5 * 2;
          if (puVar9 == puVar2) {
            iVar15 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            } while (puVar2 != puVar9);
            puVar9 = *(undefined8 **)(param_1 + 0x18);
            uVar5 = *(uint *)(param_1 + 0x28);
            iVar15 = *(int *)(param_1 + 0x20) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x28) * 2;
          for (; puVar18 = puVar11, puVar9 != puVar2; puVar9 = puVar9 + 2) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          for (; puVar18 != puVar11 + uVar13 * 2; puVar18 = puVar18 + 2) {
            uVar14 = *puVar18;
            if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
              lVar7 = *(long *)(param_1 + 0x18);
              if (*(int *)(param_1 + 0x28) == 0) goto LAB_00cfb914;
              uVar5 = *(int *)(param_1 + 0x28) - 1;
              uVar16 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar5);
              puVar17 = (ulong *)(lVar7 + uVar16 * 0x10);
              uVar20 = *(ulong *)(lVar7 + uVar16 * 0x10);
              if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                    puVar21 = puVar17;
                  }
                  uVar6 = (int)uVar16 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar16 = (ulong)(uVar6 & uVar5);
                  puVar17 = (ulong *)(lVar7 + uVar16 * 0x10);
                  uVar20 = *(ulong *)(lVar7 + uVar16 * 0x10);
                  if (uVar14 == uVar20) goto LAB_00cfb8d0;
                } while (uVar20 != 0xfffffffffffffff8);
                if (puVar21 != (ulong *)0x0) {
                  puVar17 = puVar21;
                }
              }
LAB_00cfb8d0:
              *puVar17 = uVar14;
              puVar17[1] = puVar18[1];
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
            }
          }
          operator_delete(puVar11);
          puVar9 = *(undefined8 **)(param_1 + 0x18);
          uVar5 = *(uint *)(param_1 + 0x28);
          iVar15 = *(int *)(param_1 + 0x20) + 1;
        }
        if (uVar5 == 0) {
LAB_00cfbad4:
          *(int *)(param_1 + 0x20) = iVar15;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfbae4);
          (*pcVar4)();
        }
        uVar13 = (ulong)(uVar5 - 1 & ((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9));
        puVar11 = puVar9 + uVar13 * 2;
        uVar14 = puVar9[uVar13 * 2];
        puVar18 = puVar11;
        if ((uVar25 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar19 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar17 = puVar11;
            }
            uVar6 = (int)uVar13 + iVar19;
            iVar19 = iVar19 + 1;
            uVar13 = (ulong)(uVar6 & uVar5 - 1);
            puVar11 = puVar9 + uVar13 * 2;
            uVar14 = puVar9[uVar13 * 2];
            puVar18 = puVar11;
            if (uVar25 == uVar14) goto LAB_00cfb758;
          } while (uVar14 != 0xfffffffffffffff8);
          puVar18 = puVar17;
          if (puVar17 == (ulong *)0x0) {
            puVar18 = puVar11;
          }
        }
LAB_00cfb758:
        *(int *)(param_1 + 0x20) = iVar15;
        if (*puVar18 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
        }
        *puVar18 = uVar25;
        puVar18[1] = 0;
        lVar7 = _DAT_00000010[1];
        plVar8 = _DAT_00000010;
        if (lVar7 != 0) goto LAB_00cfb6f8;
LAB_00cfb78c:
        if ((*(char *)(lVar12 + 0x10) != 'N') || (*(long *)(lVar12 + 0x28) != *plVar8))
        goto LAB_00cfb798;
        lVar7 = plVar8[7];
        if (lVar7 != 0) goto LAB_00cfb6f8;
        plVar8[7] = lVar12;
        if (local_a4 <= local_a8) {
          FUN_00ffe354(&local_b0,local_a0,0,8);
        }
        local_b0[local_a8] = lVar12;
        local_a8 = local_a8 + 1;
      }
      else {
        uVar13 = (ulong)*(uint *)(param_1 + 0x28);
        lVar12 = *(long *)(*(long *)(lVar10 + -8) + lVar27);
        puVar11 = *(ulong **)(param_1 + 0x18);
        uVar25 = *(ulong *)(*(long *)(lVar10 + -8) + lVar26 +
                           (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8);
        if (*(uint *)(param_1 + 0x28) == 0) goto LAB_00cfb808;
LAB_00cfb6c4:
        uVar23 = (uint)uVar13;
        uVar6 = uVar23 - 1;
        uVar5 = (uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9;
        uVar16 = (ulong)(uVar5 & uVar6);
        puVar18 = puVar11 + uVar16 * 2;
        uVar14 = puVar11[uVar16 * 2];
        puVar17 = puVar18;
        if (uVar25 != uVar14) {
          if (uVar14 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar18 = puVar17;
              }
              uVar1 = (int)uVar16 + iVar15;
              iVar15 = iVar15 + 1;
              uVar16 = (ulong)(uVar1 & uVar6);
              puVar17 = puVar11 + uVar16 * 2;
              uVar14 = puVar11[uVar16 * 2];
              if (uVar25 == uVar14) goto LAB_00cfb6e8;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar18 == (ulong *)0x0) {
              puVar18 = puVar17;
            }
          }
          iVar15 = *(int *)(param_1 + 0x20) + 1;
          if (uVar23 * 3 <= (uint)(iVar15 * 4)) goto LAB_00cfb808;
          if ((uVar23 - *(int *)(param_1 + 0x24)) - iVar15 <= uVar23 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(param_1 + 0x28) = uVar6;
            puVar9 = operator_new((ulong)uVar6 << 4);
            *(undefined8 **)(param_1 + 0x18) = puVar9;
            if (puVar11 == (ulong *)0x0) {
              uVar6 = *(uint *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar2 = puVar9 + (ulong)uVar6 * 2;
              if (puVar9 == puVar2) {
                iVar15 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar2 != puVar9);
                puVar9 = *(undefined8 **)(param_1 + 0x18);
                uVar6 = *(uint *)(param_1 + 0x28);
                iVar15 = *(int *)(param_1 + 0x20) + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x28) * 2;
              for (; puVar18 = puVar11, puVar9 != puVar2; puVar9 = puVar9 + 2) {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
              }
              for (; puVar18 != puVar11 + uVar13 * 2; puVar18 = puVar18 + 2) {
                uVar14 = *puVar18;
                if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                  lVar7 = *(long *)(param_1 + 0x18);
                  if (*(int *)(param_1 + 0x28) == 0) {
LAB_00cfb914:
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfb920);
                    uRam0000000000000000 = uVar14;
                    (*pcVar4)();
                  }
                  uVar6 = *(int *)(param_1 + 0x28) - 1;
                  uVar16 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar6);
                  puVar17 = (ulong *)(lVar7 + uVar16 * 0x10);
                  uVar20 = *(ulong *)(lVar7 + uVar16 * 0x10);
                  if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                    iVar15 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                        puVar21 = puVar17;
                      }
                      uVar23 = (int)uVar16 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar16 = (ulong)(uVar23 & uVar6);
                      puVar17 = (ulong *)(lVar7 + uVar16 * 0x10);
                      uVar20 = *(ulong *)(lVar7 + uVar16 * 0x10);
                      if (uVar14 == uVar20) goto LAB_00cfb9e4;
                    } while (uVar20 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar17 = puVar21;
                    }
                  }
LAB_00cfb9e4:
                  *puVar17 = uVar14;
                  puVar17[1] = puVar18[1];
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                }
              }
              operator_delete(puVar11);
              puVar9 = *(undefined8 **)(param_1 + 0x18);
              uVar6 = *(uint *)(param_1 + 0x28);
              iVar15 = *(int *)(param_1 + 0x20) + 1;
            }
            if (uVar6 == 0) goto LAB_00cfbad4;
            uVar14 = (ulong)(uVar6 - 1 & uVar5);
            puVar18 = puVar9 + uVar14 * 2;
            uVar13 = puVar9[uVar14 * 2];
            if ((uVar25 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
              iVar19 = 1;
              puVar11 = (ulong *)0x0;
              do {
                if ((puVar11 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                  puVar11 = puVar18;
                }
                uVar5 = (int)uVar14 + iVar19;
                iVar19 = iVar19 + 1;
                uVar14 = (ulong)(uVar5 & uVar6 - 1);
                puVar18 = puVar9 + uVar14 * 2;
                uVar13 = puVar9[uVar14 * 2];
                if (uVar25 == uVar13) goto LAB_00cfb758;
              } while (uVar13 != 0xfffffffffffffff8);
              if (puVar11 == (ulong *)0x0) {
                puVar11 = puVar18;
              }
              puVar18 = puVar11;
            }
          }
          goto LAB_00cfb758;
        }
LAB_00cfb6e8:
        lVar7 = (*(long **)(puVar17[1] + 0x10))[1];
        plVar8 = *(long **)(puVar17[1] + 0x10);
        if (lVar7 == 0) goto LAB_00cfb78c;
LAB_00cfb6f8:
        if (lVar7 != lVar12) {
LAB_00cfb798:
          uVar22 = 0;
          plVar8 = local_b0;
          goto LAB_00cfb7a0;
        }
      }
      uVar24 = uVar24 + 1;
      lVar26 = lVar26 + 8;
      lVar27 = lVar27 + 0x18;
    } while (uVar3 != uVar24);
    plVar8 = local_b0;
  } while( true );
}

