// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00f9e904
// address: 0xf9e904
// body: available
// range: 0xf9e904-0xf9ef97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9e904(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  long lVar23;
  ulong uVar24;
  long *plVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  
  lVar23 = 0;
  puVar11 = *(ulong **)(param_3 + 8);
  puVar2 = puVar11 + *(uint *)(param_3 + 0x10);
  do {
    if (puVar11 == puVar2) {
      return;
    }
    uVar24 = *puVar11;
    uVar4 = *(uint *)(param_1 + 0x50);
    puVar16 = *(ulong **)(param_1 + 0x40);
    uVar12 = (ulong)*(uint *)(uVar24 + 0x18);
    uVar6 = 0;
    if (uVar12 != 0) {
      uVar6 = (lVar23 + -1 + uVar12) / uVar12;
    }
    if (uVar4 == 0) {
LAB_00f9eb08:
      uVar10 = uVar4 * 2 - 1;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
      if (uVar10 < 0x40) {
        uVar10 = 0x40;
      }
      *(uint *)(param_1 + 0x50) = uVar10;
      puVar15 = operator_new((ulong)uVar10 << 4);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined8 **)(param_1 + 0x40) = puVar15;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      uVar10 = *(uint *)(param_1 + 0x50);
      if (puVar16 == (ulong *)0x0) {
        puVar3 = puVar15 + (ulong)uVar10 * 2;
        if (puVar15 != puVar3) {
          do {
            if (puVar15 != (undefined8 *)0x0) {
              *puVar15 = 0xfffffffffffffff8;
            }
            puVar15 = puVar15 + 2;
          } while (puVar3 != puVar15);
          goto LAB_00f9ed14;
        }
        iVar17 = 1;
      }
      else {
        puVar3 = puVar15 + (ulong)uVar10 * 2;
        while( true ) {
          puVar21 = puVar16;
          uVar7 = uRam0000000000000000;
          if (puVar15 == puVar3) break;
          if (puVar15 != (undefined8 *)0x0) {
            *puVar15 = 0xfffffffffffffff8;
          }
          puVar15 = puVar15 + 2;
        }
        for (; puVar21 != puVar16 + (ulong)uVar4 * 2; puVar21 = puVar21 + 2) {
          uRam0000000000000000 = *puVar21;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar23 = *(long *)(param_1 + 0x40);
            if (*(int *)(param_1 + 0x50) == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0xf9ec08);
              (*pcVar8)();
            }
            uVar10 = *(int *)(param_1 + 0x50) - 1;
            uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar10);
            puVar13 = (ulong *)(lVar23 + uVar18 * 0x10);
            uVar19 = *(ulong *)(lVar23 + uVar18 * 0x10);
            if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar22 = (ulong *)0x0;
              do {
                if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar22 = puVar13;
                }
                uVar26 = (int)uVar18 + iVar17;
                iVar17 = iVar17 + 1;
                uVar18 = (ulong)(uVar26 & uVar10);
                puVar13 = (ulong *)(lVar23 + uVar18 * 0x10);
                uVar19 = *(ulong *)(lVar23 + uVar18 * 0x10);
                if (uRam0000000000000000 == uVar19) goto LAB_00f9ebb8;
              } while (uVar19 != 0xfffffffffffffff8);
              if (puVar22 != (ulong *)0x0) {
                puVar13 = puVar22;
              }
            }
LAB_00f9ebb8:
            *puVar13 = uRam0000000000000000;
            uRam0000000000000000 = uVar7;
            puVar13[1] = puVar21[1];
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
            uVar7 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar7;
          uVar7 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar7;
        operator_delete(puVar16);
LAB_00f9ed14:
        puVar15 = *(undefined8 **)(param_1 + 0x40);
        uVar10 = *(uint *)(param_1 + 0x50);
        iVar17 = *(int *)(param_1 + 0x48) + 1;
      }
      if (uVar10 == 0) {
LAB_00f9eda0:
        *(int *)(param_1 + 0x48) = iVar17;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xf9edb0);
        (*pcVar8)();
      }
      uVar28 = (uint)(uVar24 >> 9) & 0x7fffff;
      uVar26 = (uint)(uVar24 >> 4) & 0xfffffff;
      uVar18 = (ulong)(uVar10 - 1 & (uVar28 ^ uVar26));
      puVar21 = puVar15 + uVar18 * 2;
      uVar19 = puVar15[uVar18 * 2];
      if ((uVar24 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
        iVar20 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
            puVar16 = puVar21;
          }
          uVar4 = (int)uVar18 + iVar20;
          iVar20 = iVar20 + 1;
          uVar18 = (ulong)(uVar4 & uVar10 - 1);
          puVar21 = puVar15 + uVar18 * 2;
          uVar19 = puVar15[uVar18 * 2];
          if (uVar24 == uVar19) goto LAB_00f9eae0;
        } while (uVar19 != 0xfffffffffffffff8);
LAB_00f9ed94:
        if (puVar16 != (ulong *)0x0) {
          puVar21 = puVar16;
        }
      }
LAB_00f9eae0:
      *(int *)(param_1 + 0x48) = iVar17;
      if (*puVar21 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      }
      *puVar21 = uVar24;
      puVar21[1] = 0;
      puVar13 = puVar21;
    }
    else {
      uVar28 = (uint)(uVar24 >> 9) & 0x7fffff;
      uVar26 = (uint)(uVar24 >> 4) & 0xfffffff;
      uVar10 = uVar4 - 1;
      uVar19 = (ulong)((uVar28 ^ uVar26) & uVar10);
      puVar21 = puVar16 + uVar19 * 2;
      uVar18 = puVar16[uVar19 * 2];
      puVar13 = puVar21;
      if (uVar24 != uVar18) {
        if (uVar18 != 0xfffffffffffffff8) {
          iVar17 = 1;
          puVar21 = (ulong *)0x0;
          do {
            if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar21 = puVar13;
            }
            uVar1 = (int)uVar19 + iVar17;
            iVar17 = iVar17 + 1;
            uVar19 = (ulong)(uVar1 & uVar10);
            puVar13 = puVar16 + uVar19 * 2;
            uVar18 = puVar16[uVar19 * 2];
            if (uVar24 == uVar18) goto LAB_00f9e990;
          } while (uVar18 != 0xfffffffffffffff8);
          if (puVar21 == (ulong *)0x0) {
            puVar21 = puVar13;
          }
        }
        iVar17 = *(int *)(param_1 + 0x48) + 1;
        if (uVar4 * 3 <= (uint)(iVar17 * 4)) goto LAB_00f9eb08;
        if ((uVar4 - *(int *)(param_1 + 0x4c)) - iVar17 <= uVar4 >> 3) {
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
          if (uVar10 < 0x40) {
            uVar10 = 0x40;
          }
          *(uint *)(param_1 + 0x50) = uVar10;
          puVar15 = operator_new((ulong)uVar10 << 4);
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(undefined8 **)(param_1 + 0x40) = puVar15;
          *(undefined4 *)(param_1 + 0x4c) = 0;
          uVar10 = *(uint *)(param_1 + 0x50);
          if (puVar16 == (ulong *)0x0) {
            puVar3 = puVar15 + (ulong)uVar10 * 2;
            if (puVar15 == puVar3) {
              iVar17 = 1;
            }
            else {
              do {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              } while (puVar3 != puVar15);
              puVar15 = *(undefined8 **)(param_1 + 0x40);
              uVar10 = *(uint *)(param_1 + 0x50);
              iVar17 = *(int *)(param_1 + 0x48) + 1;
            }
          }
          else {
            puVar3 = puVar15 + (ulong)uVar10 * 2;
            while( true ) {
              puVar21 = puVar16;
              uVar7 = uRam0000000000000000;
              if (puVar15 == puVar3) break;
              if (puVar15 != (undefined8 *)0x0) {
                *puVar15 = 0xfffffffffffffff8;
              }
              puVar15 = puVar15 + 2;
            }
            for (; puVar21 != puVar16 + (ulong)uVar4 * 2; puVar21 = puVar21 + 2) {
              uRam0000000000000000 = *puVar21;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar23 = *(long *)(param_1 + 0x40);
                if (*(int *)(param_1 + 0x50) == 0) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0xf9ed0c);
                  (*pcVar8)();
                }
                uVar10 = *(int *)(param_1 + 0x50) - 1;
                uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar10);
                puVar13 = (ulong *)(lVar23 + uVar18 * 0x10);
                uVar19 = *(ulong *)(lVar23 + uVar18 * 0x10);
                if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar17 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar22 = puVar13;
                    }
                    uVar1 = (int)uVar18 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar18 = (ulong)(uVar1 & uVar10);
                    puVar13 = (ulong *)(lVar23 + uVar18 * 0x10);
                    uVar19 = *(ulong *)(lVar23 + uVar18 * 0x10);
                    if (uRam0000000000000000 == uVar19) goto LAB_00f9ecbc;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar22 != (ulong *)0x0) {
                    puVar13 = puVar22;
                  }
                }
LAB_00f9ecbc:
                *puVar13 = uRam0000000000000000;
                uRam0000000000000000 = uVar7;
                puVar13[1] = puVar21[1];
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
                uVar7 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar7;
              uVar7 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar7;
            operator_delete(puVar16);
            puVar15 = *(undefined8 **)(param_1 + 0x40);
            uVar10 = *(uint *)(param_1 + 0x50);
            iVar17 = *(int *)(param_1 + 0x48) + 1;
          }
          if (uVar10 == 0) goto LAB_00f9eda0;
          uVar19 = (ulong)(uVar10 - 1 & (uVar28 ^ uVar26));
          puVar21 = puVar15 + uVar19 * 2;
          uVar18 = puVar15[uVar19 * 2];
          if ((uVar24 == uVar18) || (uVar18 == 0xfffffffffffffff8)) goto LAB_00f9eae0;
          iVar20 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar16 = puVar21;
            }
            uVar4 = (int)uVar19 + iVar20;
            iVar20 = iVar20 + 1;
            uVar19 = (ulong)(uVar4 & uVar10 - 1);
            puVar21 = puVar15 + uVar19 * 2;
            uVar18 = puVar15[uVar19 * 2];
            if (uVar24 == uVar18) goto LAB_00f9eae0;
          } while (uVar18 != 0xfffffffffffffff8);
          goto LAB_00f9ed94;
        }
        goto LAB_00f9eae0;
      }
    }
LAB_00f9e990:
    puVar13[1] = uVar6 * uVar12;
    lVar27 = 0;
    lVar14 = FUN_00f83d8c(param_3,uVar24);
    lVar23 = *(long *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar4 = *(int *)(param_1 + 0x50) - 1;
      uVar18 = (ulong)((uVar28 ^ uVar26) & uVar4);
      lVar5 = uVar18 * 0x10;
      if (uVar24 == *(ulong *)(lVar23 + lVar5)) {
LAB_00f9e9d4:
        lVar27 = *(long *)(lVar23 + lVar5 + 8);
      }
      else if (*(ulong *)(lVar23 + lVar5) != 0xfffffffffffffff8) {
        iVar17 = 1;
        do {
          uVar10 = (int)uVar18 + iVar17;
          iVar17 = iVar17 + 1;
          uVar18 = (ulong)(uVar10 & uVar4);
          lVar5 = uVar18 * 0x10;
          if (uVar24 == *(ulong *)(lVar23 + lVar5)) goto LAB_00f9e9d4;
        } while (*(ulong *)(lVar23 + lVar5) != 0xfffffffffffffff8);
        lVar27 = 0;
      }
    }
    lVar23 = FUN_00f83d8c(param_3,uVar24);
    uVar4 = *(int *)(uVar24 + 0x20) + 1;
    if (uVar4 < *(uint *)(param_3 + 0x10)) {
      plVar25 = *(long **)(*(long *)(param_3 + 8) + (ulong)uVar4 * 8);
      cVar9 = (**(code **)(*plVar25 + 0x10))(plVar25);
      if (cVar9 != '\0') goto LAB_00f9e9fc;
      uVar18 = (ulong)*(uint *)(plVar25 + 3);
      uVar24 = 0;
      if (uVar18 != 0) {
        uVar24 = ((uVar18 - 1) + lVar23 + lVar27) / uVar18;
      }
      lVar23 = uVar24 * uVar18 - (lVar23 + lVar27);
    }
    else {
LAB_00f9e9fc:
      lVar23 = 0;
    }
    puVar11 = puVar11 + 1;
    lVar23 = lVar14 + uVar6 * uVar12 + lVar23;
  } while( true );
}

