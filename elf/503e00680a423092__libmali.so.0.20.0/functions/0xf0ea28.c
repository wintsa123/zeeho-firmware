// 功能：功能未能确认；可见将 0 写入 lVar17 偏移 0x958 处的操作。
// rea decompile_all
// name: FUN_00f0ea28
// address: 0xf0ea28
// body: available
// range: 0xf0ea28-0xf0f5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0ea28(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  uint uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong *puVar21;
  
  puVar19 = (undefined8 *)param_1[2];
  lVar17 = **(long **)*puVar19;
  uVar5 = *(uint *)(lVar17 + 0x960);
  uVar20 = (ulong)uVar5;
  uVar18 = (uint)puVar19;
  if ((*(byte *)((long)puVar19 + 0x11) & 1) == 0) {
    puVar21 = *(ulong **)(lVar17 + 0x950);
    if (uVar5 == 0) {
LAB_00f0ebf4:
      uVar5 = uVar5 * 2 - 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(lVar17 + 0x960) = uVar5;
      puVar7 = operator_new((ulong)uVar5 << 4);
      *(undefined8 **)(lVar17 + 0x950) = puVar7;
      if (puVar21 == (ulong *)0x0) {
        uVar5 = *(uint *)(lVar17 + 0x960);
        *(undefined4 *)(lVar17 + 0x958) = 0;
        *(undefined4 *)(lVar17 + 0x95c) = 0;
        puVar11 = puVar7 + (ulong)uVar5 * 2;
        if (puVar7 != puVar11) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
            puVar7 = puVar7 + 2;
          } while (puVar11 != puVar7);
          goto LAB_00f0f154;
        }
        iVar9 = 1;
      }
      else {
        *(undefined4 *)(lVar17 + 0x958) = 0;
        *(undefined4 *)(lVar17 + 0x95c) = 0;
        puVar11 = puVar7 + (ulong)*(uint *)(lVar17 + 0x960) * 2;
        for (; puVar6 = puVar21, puVar7 != puVar11; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        for (; puVar6 != puVar21 + uVar20 * 2; puVar6 = puVar6 + 2) {
          uVar10 = *puVar6;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar13 = *(long *)(lVar17 + 0x950);
            if (*(int *)(lVar17 + 0x960) == 0) goto LAB_00f0ece4;
            uVar5 = *(int *)(lVar17 + 0x960) - 1;
            uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
            puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
            uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
            if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar16 = puVar12;
                }
                uVar2 = (int)uVar8 + iVar9;
                iVar9 = iVar9 + 1;
                uVar8 = (ulong)(uVar2 & uVar5);
                puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
                uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
                if (uVar10 == uVar15) goto LAB_00f0eca0;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                puVar12 = puVar16;
              }
            }
LAB_00f0eca0:
            *puVar12 = uVar10;
            puVar12[1] = puVar6[1];
            *(int *)(lVar17 + 0x958) = *(int *)(lVar17 + 0x958) + 1;
          }
        }
        operator_delete(puVar21);
LAB_00f0f154:
        puVar7 = *(undefined8 **)(lVar17 + 0x950);
        uVar5 = *(uint *)(lVar17 + 0x960);
        iVar9 = *(int *)(lVar17 + 0x958) + 1;
      }
      if (uVar5 == 0) goto LAB_00f0f13c;
      uVar20 = (ulong)(uVar5 - 1 & (uVar18 >> 4 ^ uVar18 >> 9));
      puVar6 = puVar7 + uVar20 * 2;
      puVar11 = (undefined8 *)puVar7[uVar20 * 2];
      if ((puVar19 != puVar11) && (puVar11 != (undefined8 *)&DAT_fffffffffffffff8)) {
        iVar14 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar12 = puVar6;
          }
          uVar18 = (int)uVar20 + iVar14;
          iVar14 = iVar14 + 1;
          uVar20 = (ulong)(uVar18 & uVar5 - 1);
          puVar6 = puVar7 + uVar20 * 2;
          puVar11 = (undefined8 *)puVar7[uVar20 * 2];
          if (puVar19 == puVar11) goto LAB_00f0ee80;
        } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          puVar6 = puVar12;
        }
      }
    }
    else {
      uVar3 = uVar5 - 1;
      uVar2 = uVar18 >> 4 ^ uVar18 >> 9;
      uVar10 = (ulong)(uVar2 & uVar3);
      puVar6 = puVar21 + uVar10 * 2;
      puVar7 = (undefined8 *)puVar21[uVar10 * 2];
      if (puVar19 == puVar7) {
LAB_00f0eafc:
        uVar20 = puVar6[1];
        goto LAB_00f0eb00;
      }
      if (puVar7 != (undefined8 *)&DAT_fffffffffffffff8) {
        iVar9 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (puVar7 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar12 = puVar6;
          }
          uVar1 = (int)uVar10 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = (ulong)(uVar1 & uVar3);
          puVar6 = puVar21 + uVar10 * 2;
          puVar7 = (undefined8 *)puVar21[uVar10 * 2];
          if (puVar19 == puVar7) goto LAB_00f0eafc;
        } while (puVar7 != (undefined8 *)&DAT_fffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          puVar6 = puVar12;
        }
      }
      iVar9 = *(int *)(lVar17 + 0x958) + 1;
      if (uVar5 * 3 <= (uint)(iVar9 * 4)) goto LAB_00f0ebf4;
      if ((uVar5 - *(int *)(lVar17 + 0x95c)) - iVar9 <= uVar5 >> 3) {
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(lVar17 + 0x960) = uVar5;
        puVar7 = operator_new((ulong)uVar5 << 4);
        *(undefined8 **)(lVar17 + 0x950) = puVar7;
        if (puVar21 == (ulong *)0x0) {
          uVar5 = *(uint *)(lVar17 + 0x960);
          *(undefined4 *)(lVar17 + 0x958) = 0;
          *(undefined4 *)(lVar17 + 0x95c) = 0;
          puVar11 = puVar7 + (ulong)uVar5 * 2;
          if (puVar7 != puVar11) {
            do {
              if (puVar7 != (undefined8 *)0x0) {
                *puVar7 = 0xfffffffffffffff8;
              }
              puVar7 = puVar7 + 2;
            } while (puVar11 != puVar7);
            goto LAB_00f0f1e4;
          }
          iVar9 = 1;
        }
        else {
          *(undefined4 *)(lVar17 + 0x958) = 0;
          *(undefined4 *)(lVar17 + 0x95c) = 0;
          puVar11 = puVar7 + (ulong)*(uint *)(lVar17 + 0x960) * 2;
          for (; puVar6 = puVar21, puVar7 != puVar11; puVar7 = puVar7 + 2) {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
          }
          for (; puVar6 != puVar21 + uVar20 * 2; puVar6 = puVar6 + 2) {
            uVar10 = *puVar6;
            if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
              lVar13 = *(long *)(lVar17 + 0x950);
              if (*(int *)(lVar17 + 0x960) == 0) goto LAB_00f0ece4;
              uVar5 = *(int *)(lVar17 + 0x960) - 1;
              uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
              puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
              uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
              if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar16 = puVar12;
                  }
                  uVar18 = (int)uVar8 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar8 = (ulong)(uVar18 & uVar5);
                  puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
                  uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
                  if (uVar10 == uVar15) goto LAB_00f0f03c;
                } while (uVar15 != 0xfffffffffffffff8);
                if (puVar16 != (ulong *)0x0) {
                  puVar12 = puVar16;
                }
              }
LAB_00f0f03c:
              *puVar12 = uVar10;
              puVar12[1] = puVar6[1];
              *(int *)(lVar17 + 0x958) = *(int *)(lVar17 + 0x958) + 1;
            }
          }
          operator_delete(puVar21);
LAB_00f0f1e4:
          puVar7 = *(undefined8 **)(lVar17 + 0x950);
          uVar5 = *(uint *)(lVar17 + 0x960);
          iVar9 = *(int *)(lVar17 + 0x958) + 1;
        }
        if (uVar5 == 0) goto LAB_00f0f13c;
        uVar20 = (ulong)(uVar5 - 1 & uVar2);
        puVar12 = puVar7 + uVar20 * 2;
        puVar11 = (undefined8 *)puVar7[uVar20 * 2];
        puVar6 = puVar12;
        if ((puVar19 != puVar11) && (puVar11 != (undefined8 *)&DAT_fffffffffffffff8)) {
          iVar14 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
              puVar16 = puVar12;
            }
            uVar18 = (int)uVar20 + iVar14;
            iVar14 = iVar14 + 1;
            uVar20 = (ulong)(uVar18 & uVar5 - 1);
            puVar12 = puVar7 + uVar20 * 2;
            puVar11 = (undefined8 *)puVar7[uVar20 * 2];
            puVar6 = puVar12;
            if (puVar19 == puVar11) goto LAB_00f0ee80;
          } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
          puVar6 = puVar16;
          if (puVar16 == (ulong *)0x0) {
            puVar6 = puVar12;
          }
        }
      }
    }
LAB_00f0ee80:
    *(int *)(lVar17 + 0x958) = iVar9;
    if (*puVar6 != 0xfffffffffffffff8) {
      *(int *)(lVar17 + 0x95c) = *(int *)(lVar17 + 0x95c) + -1;
    }
    *puVar6 = (ulong)puVar19;
    uVar20 = 0;
    puVar6[1] = 0;
LAB_00f0eb00:
    param_1[1] = uVar20;
    puVar6[1] = (ulong)param_1;
    puVar12 = (ulong *)param_1[1];
    *param_1 = *param_1 & 7 | (ulong)(puVar6 + 1);
    if (puVar12 != (ulong *)0x0) {
      *puVar12 = *puVar12 & 7 | (ulong)(param_1 + 1);
    }
    *(byte *)(param_1[2] + 0x11) = *(byte *)(param_1[2] + 0x11) | 1;
    puVar6 = *(ulong **)(lVar17 + 0x950);
    if ((puVar6 <= puVar21) && (puVar21 < puVar6 + (ulong)*(uint *)(lVar17 + 0x960) * 2)) {
      return;
    }
    if (*(int *)(lVar17 + 0x958) == 1) {
      return;
    }
    if (*(int *)(lVar17 + 0x958) == 0) {
      puVar6 = puVar6 + (ulong)*(uint *)(lVar17 + 0x960) * 2;
      puVar21 = puVar6;
    }
    else {
      puVar21 = puVar6 + (ulong)*(uint *)(lVar17 + 0x960) * 2;
      if (puVar6 == puVar21) goto LAB_00f0ebdc;
      if ((*puVar6 == 0xfffffffffffffff8) || (*puVar6 == 0xfffffffffffffff0)) {
        puVar12 = puVar6 + 2;
        do {
          puVar6 = puVar12;
          if (puVar21 == puVar6) break;
          puVar12 = puVar6 + 2;
        } while ((*puVar6 == 0xfffffffffffffff8) || (*puVar6 == 0xfffffffffffffff0));
      }
    }
LAB_00f0ebb0:
    do {
      if (puVar6 == puVar21) {
        return;
      }
      puVar12 = (ulong *)puVar6[1];
      *puVar12 = *puVar12 & 7 | (ulong)(puVar6 + 1);
      puVar12 = puVar6 + 2;
      do {
        puVar6 = puVar12;
        if (puVar6 == puVar21) goto LAB_00f0ebdc;
        puVar12 = puVar6 + 2;
      } while ((*puVar6 == 0xfffffffffffffff8) || (*puVar6 == 0xfffffffffffffff0));
    } while( true );
  }
  puVar21 = *(ulong **)(lVar17 + 0x950);
  if (uVar5 == 0) {
LAB_00f0ecf0:
    uVar5 = uVar5 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(lVar17 + 0x960) = uVar5;
    puVar7 = operator_new((ulong)uVar5 << 4);
    *(undefined8 **)(lVar17 + 0x950) = puVar7;
    if (puVar21 == (ulong *)0x0) {
      uVar5 = *(uint *)(lVar17 + 0x960);
      *(undefined4 *)(lVar17 + 0x958) = 0;
      *(undefined4 *)(lVar17 + 0x95c) = 0;
      puVar11 = puVar7 + (ulong)uVar5 * 2;
      if (puVar7 != puVar11) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar11 != puVar7);
        goto LAB_00f0f0b4;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(lVar17 + 0x958) = 0;
      *(undefined4 *)(lVar17 + 0x95c) = 0;
      puVar11 = puVar7 + (ulong)*(uint *)(lVar17 + 0x960) * 2;
      for (; puVar6 = puVar21, puVar7 != puVar11; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar6 != puVar21 + uVar20 * 2; puVar6 = puVar6 + 2) {
        uVar10 = *puVar6;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar13 = *(long *)(lVar17 + 0x950);
          if (*(int *)(lVar17 + 0x960) == 0) goto LAB_00f0ece4;
          uVar5 = *(int *)(lVar17 + 0x960) - 1;
          uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
          puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
          uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
          if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar12;
              }
              uVar2 = (int)uVar8 + iVar9;
              iVar9 = iVar9 + 1;
              uVar8 = (ulong)(uVar2 & uVar5);
              puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
              uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
              if (uVar10 == uVar15) goto LAB_00f0ed9c;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar12 = puVar16;
            }
          }
LAB_00f0ed9c:
          *puVar12 = uVar10;
          puVar12[1] = puVar6[1];
          *(int *)(lVar17 + 0x958) = *(int *)(lVar17 + 0x958) + 1;
        }
      }
      operator_delete(puVar21);
LAB_00f0f0b4:
      puVar7 = *(undefined8 **)(lVar17 + 0x950);
      uVar5 = *(uint *)(lVar17 + 0x960);
      iVar9 = *(int *)(lVar17 + 0x958) + 1;
    }
    if (uVar5 == 0) {
LAB_00f0f13c:
      *(int *)(lVar17 + 0x958) = iVar9;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xf0f14c);
      (*pcVar4)();
    }
    uVar20 = (ulong)(uVar5 - 1 & (uVar18 >> 4 ^ uVar18 >> 9));
    puVar6 = puVar7 + uVar20 * 2;
    puVar11 = (undefined8 *)puVar7[uVar20 * 2];
    if ((puVar19 != puVar11) && (puVar11 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar14 = 1;
      puVar21 = (ulong *)0x0;
      do {
        if ((puVar21 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar21 = puVar6;
        }
        uVar18 = (int)uVar20 + iVar14;
        iVar14 = iVar14 + 1;
        uVar20 = (ulong)(uVar18 & uVar5 - 1);
        puVar6 = puVar7 + uVar20 * 2;
        puVar11 = (undefined8 *)puVar7[uVar20 * 2];
        if (puVar19 == puVar11) goto LAB_00f0ee1c;
      } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar21 != (ulong *)0x0) {
        puVar6 = puVar21;
      }
    }
  }
  else {
    uVar3 = uVar5 - 1;
    uVar2 = (uint)((ulong)puVar19 >> 4) & 0xfffffff ^ uVar18 >> 9;
    uVar10 = (ulong)(uVar2 & uVar3);
    puVar6 = puVar21 + uVar10 * 2;
    puVar7 = (undefined8 *)puVar21[uVar10 * 2];
    if (puVar19 == puVar7) {
LAB_00f0ea84:
      uVar20 = puVar6[1];
      goto LAB_00f0ea88;
    }
    if (puVar7 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (puVar7 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar12 = puVar6;
        }
        uVar1 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar1 & uVar3);
        puVar6 = puVar21 + uVar10 * 2;
        puVar7 = (undefined8 *)puVar21[uVar10 * 2];
        if (puVar19 == puVar7) goto LAB_00f0ea84;
      } while (puVar7 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar12 != (ulong *)0x0) {
        puVar6 = puVar12;
      }
    }
    iVar9 = *(int *)(lVar17 + 0x958) + 1;
    if (uVar5 * 3 <= (uint)(iVar9 * 4)) goto LAB_00f0ecf0;
    if ((uVar5 - *(int *)(lVar17 + 0x95c)) - iVar9 <= uVar5 >> 3) {
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(lVar17 + 0x960) = uVar5;
      puVar7 = operator_new((ulong)uVar5 << 4);
      *(undefined8 **)(lVar17 + 0x950) = puVar7;
      if (puVar21 == (ulong *)0x0) {
        uVar5 = *(uint *)(lVar17 + 0x960);
        *(undefined4 *)(lVar17 + 0x958) = 0;
        *(undefined4 *)(lVar17 + 0x95c) = 0;
        puVar11 = puVar7 + (ulong)uVar5 * 2;
        if (puVar7 != puVar11) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
            puVar7 = puVar7 + 2;
          } while (puVar11 != puVar7);
          goto LAB_00f0f26c;
        }
        iVar9 = 1;
      }
      else {
        *(undefined4 *)(lVar17 + 0x958) = 0;
        *(undefined4 *)(lVar17 + 0x95c) = 0;
        puVar11 = puVar7 + (ulong)*(uint *)(lVar17 + 0x960) * 2;
        for (; puVar6 = puVar21, puVar7 != puVar11; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        for (; puVar6 != puVar21 + uVar20 * 2; puVar6 = puVar6 + 2) {
          uVar10 = *puVar6;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar13 = *(long *)(lVar17 + 0x950);
            if (*(int *)(lVar17 + 0x960) == 0) {
LAB_00f0ece4:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xf0ecf0);
              uRam0000000000000000 = uVar10;
              (*pcVar4)();
            }
            uVar5 = *(int *)(lVar17 + 0x960) - 1;
            uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
            puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
            uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
            if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar16 = puVar12;
                }
                uVar18 = (int)uVar8 + iVar9;
                iVar9 = iVar9 + 1;
                uVar8 = (ulong)(uVar18 & uVar5);
                puVar12 = (ulong *)(lVar13 + uVar8 * 0x10);
                uVar15 = *(ulong *)(lVar13 + uVar8 * 0x10);
                if (uVar10 == uVar15) goto LAB_00f0ef50;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                puVar12 = puVar16;
              }
            }
LAB_00f0ef50:
            *puVar12 = uVar10;
            puVar12[1] = puVar6[1];
            *(int *)(lVar17 + 0x958) = *(int *)(lVar17 + 0x958) + 1;
          }
        }
        operator_delete(puVar21);
LAB_00f0f26c:
        puVar7 = *(undefined8 **)(lVar17 + 0x950);
        uVar5 = *(uint *)(lVar17 + 0x960);
        iVar9 = *(int *)(lVar17 + 0x958) + 1;
      }
      if (uVar5 == 0) goto LAB_00f0f13c;
      uVar20 = (ulong)(uVar5 - 1 & uVar2);
      puVar6 = puVar7 + uVar20 * 2;
      puVar11 = (undefined8 *)puVar7[uVar20 * 2];
      if ((puVar19 != puVar11) && (puVar11 != (undefined8 *)&DAT_fffffffffffffff8)) {
        iVar14 = 1;
        puVar21 = (ulong *)0x0;
        do {
          if ((puVar21 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar21 = puVar6;
          }
          uVar18 = (int)uVar20 + iVar14;
          iVar14 = iVar14 + 1;
          uVar20 = (ulong)(uVar18 & uVar5 - 1);
          puVar6 = puVar7 + uVar20 * 2;
          puVar11 = (undefined8 *)puVar7[uVar20 * 2];
          if (puVar19 == puVar11) goto LAB_00f0ee1c;
        } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
        if (puVar21 != (ulong *)0x0) {
          puVar6 = puVar21;
        }
      }
    }
  }
LAB_00f0ee1c:
  *(int *)(lVar17 + 0x958) = iVar9;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(lVar17 + 0x95c) = *(int *)(lVar17 + 0x95c) + -1;
  }
  *puVar6 = (ulong)puVar19;
  uVar20 = 0;
  puVar6[1] = 0;
LAB_00f0ea88:
  param_1[1] = uVar20;
  puVar6[1] = (ulong)param_1;
  puVar21 = (ulong *)param_1[1];
  *param_1 = *param_1 & 7 | (ulong)(puVar6 + 1);
  if (puVar21 != (ulong *)0x0) {
    *puVar21 = *puVar21 & 7 | (ulong)(param_1 + 1);
  }
  return;
LAB_00f0ebdc:
  puVar6 = puVar21;
  puVar21 = puVar6;
  goto LAB_00f0ebb0;
}

