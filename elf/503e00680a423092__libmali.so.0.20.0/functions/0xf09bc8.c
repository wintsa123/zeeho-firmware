// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00f09bc8
// address: 0xf09bc8
// body: available
// range: 0xf09bc8-0xf0a72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f09bc8(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong local_38;
  ulong *local_30;
  uint local_28;
  uint local_24;
  ulong local_20 [4];
  
  uVar7 = *(uint *)(param_1 + 0x40);
  puVar17 = *(ulong **)(param_1 + 0x30);
  if (uVar7 != 0) {
    uVar5 = uVar7 - 1;
    uVar4 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar8 = (ulong)(uVar5 & uVar4);
    puVar19 = puVar17 + uVar8;
    uVar10 = puVar17[uVar8];
    if (param_2 == uVar10) {
      return;
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar18 = puVar19;
        }
        uVar1 = (int)uVar8 + iVar9;
        iVar9 = iVar9 + 1;
        uVar8 = (ulong)(uVar1 & uVar5);
        puVar19 = puVar17 + uVar8;
        uVar10 = puVar17[uVar8];
        if (param_2 == uVar10) {
          return;
        }
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        puVar19 = puVar18;
      }
    }
    iVar9 = *(int *)(param_1 + 0x38) + 1;
    if ((uint)(iVar9 * 4) < uVar7 * 3) {
      if (uVar7 >> 3 < (uVar7 - *(int *)(param_1 + 0x3c)) - iVar9) goto LAB_00f09c70;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 0x40) = uVar5;
      puVar6 = operator_new((ulong)uVar5 << 3);
      *(undefined8 **)(param_1 + 0x30) = puVar6;
      if (puVar17 == (ulong *)0x0) {
        uVar7 = *(uint *)(param_1 + 0x40);
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        puVar2 = puVar6 + uVar7;
        if (puVar6 == puVar2) {
          iVar9 = 1;
        }
        else {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 1;
          } while (puVar2 != puVar6);
          puVar6 = *(undefined8 **)(param_1 + 0x30);
          uVar7 = *(uint *)(param_1 + 0x40);
          iVar9 = *(int *)(param_1 + 0x38) + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        puVar2 = puVar6 + *(uint *)(param_1 + 0x40);
        for (; puVar19 = puVar17, puVar6 != puVar2; puVar6 = puVar6 + 1) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        for (; puVar19 != puVar17 + uVar7; puVar19 = puVar19 + 1) {
          uVar8 = *puVar19;
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            lVar12 = *(long *)(param_1 + 0x30);
            if (*(int *)(param_1 + 0x40) == 0) goto LAB_00f0a334;
            uVar5 = *(int *)(param_1 + 0x40) - 1;
            uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
            puVar18 = (ulong *)(lVar12 + uVar10 * 8);
            uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
            if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar16 = puVar18;
                }
                uVar1 = (int)uVar10 + iVar9;
                iVar9 = iVar9 + 1;
                uVar10 = (ulong)(uVar1 & uVar5);
                puVar18 = (ulong *)(lVar12 + uVar10 * 8);
                uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
                if (uVar8 == uVar11) goto LAB_00f0a3e8;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                puVar18 = puVar16;
              }
            }
LAB_00f0a3e8:
            *puVar18 = uVar8;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
        }
        operator_delete(puVar17);
        puVar6 = *(undefined8 **)(param_1 + 0x30);
        uVar7 = *(uint *)(param_1 + 0x40);
        iVar9 = *(int *)(param_1 + 0x38) + 1;
      }
      if (uVar7 != 0) {
        uVar10 = (ulong)(uVar7 - 1 & uVar4);
        puVar17 = puVar6 + uVar10;
        uVar8 = puVar6[uVar10];
        if ((param_2 == uVar8) || (uVar8 == 0xfffffffffffffff8)) {
LAB_00f0a510:
          puVar19 = puVar17;
        }
        else {
          iVar14 = 1;
          puVar19 = (ulong *)0x0;
          do {
            if ((puVar19 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
              puVar19 = puVar17;
            }
            uVar4 = (int)uVar10 + iVar14;
            iVar14 = iVar14 + 1;
            uVar10 = (ulong)(uVar4 & uVar7 - 1);
            puVar17 = puVar6 + uVar10;
            uVar8 = puVar6[uVar10];
            if (param_2 == uVar8) goto LAB_00f0a510;
          } while (uVar8 != 0xfffffffffffffff8);
          if (puVar19 == (ulong *)0x0) {
            puVar19 = puVar17;
          }
        }
        goto LAB_00f09c70;
      }
      goto LAB_00f0a0b0;
    }
  }
  uVar4 = uVar7 * 2 - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 0x40) = uVar4;
  puVar6 = operator_new((ulong)uVar4 << 3);
  *(undefined8 **)(param_1 + 0x30) = puVar6;
  if (puVar17 == (ulong *)0x0) {
    uVar7 = *(uint *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    puVar2 = puVar6 + uVar7;
    if (puVar6 != puVar2) {
      do {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
        puVar6 = puVar6 + 1;
      } while (puVar2 != puVar6);
      goto LAB_00f0a430;
    }
    iVar9 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    puVar2 = puVar6 + *(uint *)(param_1 + 0x40);
    for (; puVar19 = puVar17, puVar6 != puVar2; puVar6 = puVar6 + 1) {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0xfffffffffffffff8;
      }
    }
    for (; puVar19 != puVar17 + uVar7; puVar19 = puVar19 + 1) {
      uVar8 = *puVar19;
      if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
        lVar12 = *(long *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x40) == 0) {
LAB_00f0a334:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0a340);
          uRam0000000000000000 = uVar8;
          (*pcVar3)();
        }
        uVar4 = *(int *)(param_1 + 0x40) - 1;
        uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4);
        puVar18 = (ulong *)(lVar12 + uVar10 * 8);
        uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
        if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar16 = puVar18;
            }
            uVar5 = (int)uVar10 + iVar9;
            iVar9 = iVar9 + 1;
            uVar10 = (ulong)(uVar5 & uVar4);
            puVar18 = (ulong *)(lVar12 + uVar10 * 8);
            uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
            if (uVar8 == uVar11) goto LAB_00f0a2f8;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar16 != (ulong *)0x0) {
            puVar18 = puVar16;
          }
        }
LAB_00f0a2f8:
        *puVar18 = uVar8;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      }
    }
    operator_delete(puVar17);
LAB_00f0a430:
    puVar6 = *(undefined8 **)(param_1 + 0x30);
    uVar7 = *(uint *)(param_1 + 0x40);
    iVar9 = *(int *)(param_1 + 0x38) + 1;
  }
  if (uVar7 == 0) {
LAB_00f0a0b0:
    *(int *)(param_1 + 0x38) = iVar9;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0a0c0);
    (*pcVar3)();
  }
  uVar8 = (ulong)(uVar7 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar17 = puVar6 + uVar8;
  uVar10 = puVar6[uVar8];
  if (param_2 == uVar10) {
LAB_00f0a46c:
    puVar19 = puVar17;
  }
  else {
    if (uVar10 != 0xfffffffffffffff8) {
      iVar14 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar19 = puVar17;
        }
        uVar4 = (int)uVar8 + iVar14;
        iVar14 = iVar14 + 1;
        uVar8 = (ulong)(uVar4 & uVar7 - 1);
        puVar17 = puVar6 + uVar8;
        uVar10 = puVar6[uVar8];
        if (param_2 == uVar10) goto LAB_00f0a46c;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar19 != (ulong *)0x0) goto LAB_00f09c70;
    }
    puVar19 = puVar17;
  }
LAB_00f09c70:
  *(int *)(param_1 + 0x38) = iVar9;
  if (*puVar19 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  *puVar19 = param_2;
  uVar8 = 1;
  local_30 = local_20;
  local_24 = 4;
  local_20[0] = param_2;
  do {
    local_28 = (int)uVar8 - 1;
    uVar8 = local_30[uVar8 - 1];
    if ((*(char *)(uVar8 + 8) == '\r') &&
       ((local_38 = uVar8, *(char *)(param_1 + 0x60) == '\0' || (*(long *)(uVar8 + 0x18) != 0)))) {
      puVar17 = *(ulong **)(param_1 + 0x50);
      if (puVar17 == *(ulong **)(param_1 + 0x58)) {
        FUN_00f09aec(param_1 + 0x48,&local_38);
      }
      else {
        lVar12 = 0;
        if (puVar17 != (ulong *)0x0) {
          *puVar17 = uVar8;
          lVar12 = *(long *)(param_1 + 0x50);
        }
        *(long *)(param_1 + 0x50) = lVar12 + 8;
      }
    }
    puVar19 = *(ulong **)(uVar8 + 0x10);
    puVar17 = puVar19 + *(uint *)(uVar8 + 0xc);
LAB_00f09d00:
    if (puVar19 != puVar17) {
      do {
        uVar7 = *(uint *)(param_1 + 0x40);
        puVar17 = puVar17 + -1;
        puVar18 = *(ulong **)(param_1 + 0x30);
        if (uVar7 == 0) {
LAB_00f09e04:
          uVar4 = uVar7 * 2 - 1;
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar4 < 0x40) {
            uVar4 = 0x40;
          }
          *(uint *)(param_1 + 0x40) = uVar4;
          puVar6 = operator_new((ulong)uVar4 << 3);
          *(undefined4 *)(param_1 + 0x38) = 0;
          *(undefined8 **)(param_1 + 0x30) = puVar6;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          uVar4 = *(uint *)(param_1 + 0x40);
          if (puVar18 == (ulong *)0x0) {
            puVar2 = puVar6 + uVar4;
            if (puVar6 != puVar2) {
              do {
                if (puVar6 != (undefined8 *)0x0) {
                  *puVar6 = 0xfffffffffffffff8;
                }
                puVar6 = puVar6 + 1;
              } while (puVar2 != puVar6);
              goto LAB_00f0a028;
            }
            iVar9 = 1;
          }
          else {
            puVar2 = puVar6 + uVar4;
            for (; puVar16 = puVar18, puVar6 != puVar2; puVar6 = puVar6 + 1) {
              if (puVar6 != (undefined8 *)0x0) {
                *puVar6 = 0xfffffffffffffff8;
              }
            }
            for (; puVar16 != puVar18 + uVar7; puVar16 = puVar16 + 1) {
              uVar8 = *puVar16;
              if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                lVar12 = *(long *)(param_1 + 0x30);
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_00f09ee0;
                uVar4 = *(int *)(param_1 + 0x40) - 1;
                uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4);
                puVar13 = (ulong *)(lVar12 + uVar10 * 8);
                uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
                if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                  iVar9 = 1;
                  puVar15 = (ulong *)0x0;
                  do {
                    if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                      puVar15 = puVar13;
                    }
                    uVar5 = (int)uVar10 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar10 = (ulong)(uVar5 & uVar4);
                    puVar13 = (ulong *)(lVar12 + uVar10 * 8);
                    uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
                    if (uVar8 == uVar11) goto LAB_00f09ea4;
                  } while (uVar11 != 0xfffffffffffffff8);
                  if (puVar15 != (ulong *)0x0) {
                    puVar13 = puVar15;
                  }
                }
LAB_00f09ea4:
                *puVar13 = uVar8;
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
              }
            }
            operator_delete(puVar18);
LAB_00f0a028:
            puVar6 = *(undefined8 **)(param_1 + 0x30);
            uVar4 = *(uint *)(param_1 + 0x40);
            iVar9 = *(int *)(param_1 + 0x38) + 1;
          }
          if (uVar4 == 0) goto LAB_00f0a0b0;
          uVar10 = *puVar17;
          uVar8 = (ulong)(uVar4 - 1 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
          puVar18 = puVar6 + uVar8;
          uVar11 = puVar6[uVar8];
          puVar16 = puVar18;
          if ((uVar10 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar13 = (ulong *)0x0;
            do {
              if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar13 = puVar18;
              }
              uVar7 = (int)uVar8 + iVar14;
              iVar14 = iVar14 + 1;
              uVar8 = (ulong)(uVar7 & uVar4 - 1);
              puVar18 = puVar6 + uVar8;
              uVar11 = puVar6[uVar8];
              puVar16 = puVar18;
              if (uVar10 == uVar11) goto LAB_00f09d78;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar16 = puVar13;
            if (puVar13 == (ulong *)0x0) {
              puVar16 = puVar18;
            }
          }
        }
        else {
          uVar10 = *puVar17;
          uVar4 = uVar7 - 1;
          uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar4);
          puVar16 = puVar18 + uVar8;
          uVar11 = puVar18[uVar8];
          if (uVar10 == uVar11) goto LAB_00f09d00;
          if (uVar11 != 0xfffffffffffffff8) {
            iVar9 = 1;
            puVar15 = (ulong *)0x0;
            puVar13 = puVar16;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar5 = (int)uVar8 + iVar9;
              iVar9 = iVar9 + 1;
              uVar8 = (ulong)(uVar5 & uVar4);
              puVar13 = puVar18 + uVar8;
              uVar11 = puVar18[uVar8];
              if (uVar10 == uVar11) goto LAB_00f09d00;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar16 = puVar15;
            if (puVar15 == (ulong *)0x0) {
              puVar16 = puVar13;
            }
          }
          iVar9 = *(int *)(param_1 + 0x38) + 1;
          if (uVar7 * 3 <= (uint)(iVar9 * 4)) goto LAB_00f09e04;
          if ((uVar7 - *(int *)(param_1 + 0x3c)) - iVar9 <= uVar7 >> 3) {
            uVar4 = uVar4 | uVar4 >> 1;
            uVar4 = uVar4 | uVar4 >> 2;
            uVar4 = uVar4 | uVar4 >> 4;
            uVar4 = uVar4 | uVar4 >> 8;
            uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
            if (uVar4 < 0x40) {
              uVar4 = 0x40;
            }
            *(uint *)(param_1 + 0x40) = uVar4;
            puVar6 = operator_new((ulong)uVar4 << 3);
            *(undefined4 *)(param_1 + 0x38) = 0;
            *(undefined8 **)(param_1 + 0x30) = puVar6;
            *(undefined4 *)(param_1 + 0x3c) = 0;
            uVar4 = *(uint *)(param_1 + 0x40);
            if (puVar18 == (ulong *)0x0) {
              puVar2 = puVar6 + uVar4;
              if (puVar6 != puVar2) {
                do {
                  if (puVar6 != (undefined8 *)0x0) {
                    *puVar6 = 0xfffffffffffffff8;
                  }
                  puVar6 = puVar6 + 1;
                } while (puVar2 != puVar6);
                goto LAB_00f0a0c8;
              }
              iVar9 = 1;
            }
            else {
              puVar2 = puVar6 + uVar4;
              for (; puVar16 = puVar18, puVar6 != puVar2; puVar6 = puVar6 + 1) {
                if (puVar6 != (undefined8 *)0x0) {
                  *puVar6 = 0xfffffffffffffff8;
                }
              }
              for (; puVar16 != puVar18 + uVar7; puVar16 = puVar16 + 1) {
                uVar8 = *puVar16;
                if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                  lVar12 = *(long *)(param_1 + 0x30);
                  if (*(int *)(param_1 + 0x40) == 0) {
LAB_00f09ee0:
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xf09eec);
                    uRam0000000000000000 = uVar8;
                    (*pcVar3)();
                  }
                  uVar4 = *(int *)(param_1 + 0x40) - 1;
                  uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4);
                  puVar13 = (ulong *)(lVar12 + uVar10 * 8);
                  uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
                  if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                    iVar9 = 1;
                    puVar15 = (ulong *)0x0;
                    do {
                      if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                        puVar15 = puVar13;
                      }
                      uVar5 = (int)uVar10 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar10 = (ulong)(uVar5 & uVar4);
                      puVar13 = (ulong *)(lVar12 + uVar10 * 8);
                      uVar11 = *(ulong *)(lVar12 + uVar10 * 8);
                      if (uVar8 == uVar11) goto LAB_00f09f88;
                    } while (uVar11 != 0xfffffffffffffff8);
                    if (puVar15 != (ulong *)0x0) {
                      puVar13 = puVar15;
                    }
                  }
LAB_00f09f88:
                  *puVar13 = uVar8;
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                }
              }
              operator_delete(puVar18);
LAB_00f0a0c8:
              puVar6 = *(undefined8 **)(param_1 + 0x30);
              uVar4 = *(uint *)(param_1 + 0x40);
              iVar9 = *(int *)(param_1 + 0x38) + 1;
            }
            if (uVar4 == 0) goto LAB_00f0a0b0;
            uVar10 = *puVar17;
            uVar8 = (ulong)(uVar4 - 1 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
            puVar16 = puVar6 + uVar8;
            uVar11 = puVar6[uVar8];
            if ((uVar10 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar14 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar18 = puVar16;
                }
                uVar7 = (int)uVar8 + iVar14;
                iVar14 = iVar14 + 1;
                uVar8 = (ulong)(uVar7 & uVar4 - 1);
                puVar16 = puVar6 + uVar8;
                uVar11 = puVar6[uVar8];
                if (uVar10 == uVar11) goto LAB_00f09d78;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) {
                puVar16 = puVar18;
              }
            }
          }
        }
LAB_00f09d78:
        *(int *)(param_1 + 0x38) = iVar9;
        if (*puVar16 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
        }
        *puVar16 = *puVar17;
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,local_20,0,8);
        }
        local_30[local_28] = *puVar17;
        local_28 = local_28 + 1;
        if (puVar19 == puVar17) break;
      } while( true );
    }
    uVar8 = (ulong)local_28;
    if (local_28 == 0) {
      if (local_30 == local_20) {
        return;
      }
      free(local_30);
      return;
    }
  } while( true );
}

