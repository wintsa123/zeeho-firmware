// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00f8687c
// address: 0xf8687c
// body: available
// range: 0xf8687c-0xf86f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf86a04 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8687c(long param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined *puVar6;
  ulong *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  long *plVar13;
  ulong *puVar14;
  int iVar15;
  long *plVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ulong *puVar26;
  
  uVar20 = 0;
  FUN_00f8d504(param_1,*(undefined8 *)(*(long *)(param_1 + 0x100) + 8));
  lVar3 = *(long *)(param_1 + 0x100);
  puVar21 = *(undefined8 **)(lVar3 + 0x38);
  puVar22 = *(undefined8 **)(lVar3 + 0x40);
  if (puVar21 == puVar22) {
    puVar12 = (ulong *)0x0;
  }
  else {
    iVar24 = 0;
    iVar23 = 0;
    puVar12 = (ulong *)0x0;
    do {
      while( true ) {
        puVar26 = (ulong *)*puVar21;
        cVar2 = FUN_00f6219c(lVar3,puVar26);
        if (cVar2 == '\0') goto LAB_00f868d4;
        uVar4 = *puVar26;
        puVar6 = (undefined *)(uVar4 & 0xfffffffffffffff8);
        if (puVar6 != (undefined *)0x0) goto LAB_00f86908;
        if ((*(byte *)((long)puVar26 + 9) & 0xc) == 8) break;
LAB_00f868d4:
        puVar21 = puVar21 + 1;
        lVar3 = *(long *)(param_1 + 0x100);
        if (puVar22 == puVar21) goto LAB_00f86968;
      }
      *(byte *)(puVar26 + 1) = (byte)puVar26[1] | 4;
      uVar8 = FUN_00f7ffc8(puVar26[3]);
      uVar4 = uVar8 | *puVar26 & 7;
      *puVar26 = uVar4;
      if (uVar8 == 0) goto LAB_00f868d4;
      puVar6 = (undefined *)(uVar8 & 0xfffffffffffffff8);
      if (puVar6 == (undefined *)0x0) {
        if ((*(byte *)((long)puVar26 + 9) & 0xc) == 8) {
          *(byte *)(puVar26 + 1) = (byte)puVar26[1] | 4;
          puVar6 = (undefined *)FUN_00f7ffc8(puVar26[3]);
          uVar4 = (ulong)puVar6 | *puVar26 & 7;
          *puVar26 = uVar4;
          goto LAB_00f86908;
        }
        if (PTR_DAT_013bca28 == (undefined *)0x0) goto LAB_00f868d4;
      }
      else {
LAB_00f86908:
        if ((PTR_DAT_013bca28 == puVar6) || ((*(byte *)((long)puVar26 + 9) & 0xc) == 8))
        goto LAB_00f868d4;
      }
      uVar8 = uVar4 & 0xfffffffffffffff8;
      uVar25 = (uint)uVar20;
      uVar9 = (uint)uVar8;
      if (uVar25 == 0) {
        uVar9 = uVar9 >> 4 ^ uVar9 >> 9;
LAB_00f86a10:
        uVar25 = uVar25 * 2 - 1;
        uVar25 = uVar25 | uVar25 >> 1;
        uVar25 = uVar25 | uVar25 >> 2;
        uVar25 = uVar25 | uVar25 >> 4;
        uVar25 = uVar25 | uVar25 >> 8;
        uVar25 = (uVar25 | uVar25 >> 0x10) + 1;
        if (uVar25 < 0x40) {
          uVar25 = 0x40;
        }
        uVar4 = (ulong)uVar25;
        puVar7 = operator_new(uVar4 * 0x10);
        if (puVar12 == (ulong *)0x0) {
          for (puVar12 = puVar7; puVar12 != puVar7 + uVar4 * 2; puVar12 = puVar12 + 2) {
            if (puVar12 != (ulong *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
          }
          iVar23 = 1;
        }
        else {
          for (puVar14 = puVar7; puVar14 != puVar7 + uVar4 * 2; puVar14 = puVar14 + 2) {
            if (puVar14 != (ulong *)0x0) {
              *puVar14 = 0xfffffffffffffff8;
            }
          }
          if (puVar12 + uVar20 * 2 == puVar12) {
            iVar23 = 1;
          }
          else {
            iVar23 = 0;
            puVar14 = puVar12;
            do {
              uVar11 = *puVar14;
              if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                uVar10 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar25 - 1)
                ;
                puVar5 = puVar7 + uVar10 * 2;
                uVar18 = puVar7[uVar10 * 2];
                puVar17 = puVar5;
                if ((uVar11 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                  iVar24 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    uVar10 = (ulong)((int)uVar10 + iVar24 & uVar25 - 1);
                    if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                      puVar19 = puVar5;
                    }
                    iVar24 = iVar24 + 1;
                    puVar5 = puVar7 + uVar10 * 2;
                    uVar18 = puVar7[uVar10 * 2];
                    puVar17 = puVar5;
                    if (uVar11 == uVar18) goto LAB_00f86ad0;
                  } while (uVar18 != 0xfffffffffffffff8);
                  puVar17 = puVar19;
                  if (puVar19 == (ulong *)0x0) {
                    puVar17 = puVar5;
                  }
                }
LAB_00f86ad0:
                *puVar17 = uVar11;
                iVar23 = iVar23 + 1;
                puVar17[1] = puVar14[1];
              }
              puVar14 = puVar14 + 2;
            } while (puVar12 + uVar20 * 2 != puVar14);
            iVar23 = iVar23 + 1;
          }
          operator_delete(puVar12);
        }
        uVar11 = (ulong)(uVar25 - 1 & uVar9);
        puVar14 = puVar7 + uVar11 * 2;
        uVar10 = puVar7[uVar11 * 2];
        uVar20 = uVar4;
        if (uVar8 == uVar10) {
LAB_00f86b28:
          iVar24 = 0;
LAB_00f86c1c:
          if (uVar10 != 0xfffffffffffffff8) {
            iVar24 = iVar24 + -1;
          }
        }
        else {
          if (uVar10 != 0xfffffffffffffff8) {
            iVar24 = 1;
            puVar12 = (ulong *)0x0;
            do {
              uVar11 = (ulong)((int)uVar11 + iVar24 & uVar25 - 1);
              if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar12 = puVar14;
              }
              iVar24 = iVar24 + 1;
              puVar14 = puVar7 + uVar11 * 2;
              uVar10 = puVar7[uVar11 * 2];
              if (uVar8 == uVar10) goto LAB_00f86b28;
            } while (uVar10 != 0xfffffffffffffff8);
LAB_00f86e74:
            if (puVar12 != (ulong *)0x0) {
              uVar10 = *puVar12;
              iVar24 = 0;
              puVar14 = puVar12;
              goto LAB_00f86c1c;
            }
          }
LAB_00f86d54:
          iVar24 = 0;
        }
        puVar14[1] = 0;
        *puVar14 = uVar8;
        puVar14[1] = (ulong)puVar26;
      }
      else {
        uVar1 = uVar25 - 1;
        uVar9 = (uint)(uVar4 >> 4) & 0xfffffff ^ uVar9 >> 9;
        uVar11 = (ulong)(uVar9 & uVar1);
        puVar14 = puVar12 + uVar11 * 2;
        uVar4 = puVar12[uVar11 * 2];
        puVar5 = puVar14;
        puVar7 = puVar12;
        if (uVar8 != uVar4) {
          if (uVar4 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar14 = (ulong *)0x0;
            do {
              uVar11 = (ulong)((int)uVar11 + iVar15 & uVar1);
              if ((puVar14 == (ulong *)0x0) && (uVar4 == 0xfffffffffffffff0)) {
                puVar14 = puVar5;
              }
              iVar15 = iVar15 + 1;
              puVar5 = puVar12 + uVar11 * 2;
              uVar4 = puVar12[uVar11 * 2];
              if (uVar8 == uVar4) goto LAB_00f86954;
            } while (uVar4 != 0xfffffffffffffff8);
            if (puVar14 == (ulong *)0x0) {
              puVar14 = puVar5;
            }
          }
          iVar23 = iVar23 + 1;
          if (uVar25 * 3 <= (uint)(iVar23 * 4)) goto LAB_00f86a10;
          if (uVar25 >> 3 < (uVar25 - iVar24) - iVar23) {
            uVar10 = *puVar14;
            goto LAB_00f86c1c;
          }
          uVar1 = uVar1 | uVar1 >> 1;
          uVar1 = uVar1 | uVar1 >> 2;
          uVar1 = uVar1 | uVar1 >> 4;
          uVar1 = uVar1 | uVar1 >> 8;
          uVar25 = (uVar1 | uVar1 >> 0x10) + 1;
          if (uVar25 < 0x40) {
            uVar25 = 0x40;
          }
          uVar4 = (ulong)uVar25;
          puVar7 = operator_new(uVar4 * 0x10);
          puVar14 = puVar7;
          if (puVar12 == (ulong *)0x0) {
            for (; puVar14 != puVar7 + uVar4 * 2; puVar14 = puVar14 + 2) {
              if (puVar14 != (ulong *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
            }
            iVar23 = 1;
          }
          else {
            for (; puVar14 != puVar7 + uVar4 * 2; puVar14 = puVar14 + 2) {
              if (puVar14 != (ulong *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
            }
            if (puVar12 + uVar20 * 2 == puVar12) {
              iVar23 = 1;
            }
            else {
              iVar23 = 0;
              puVar14 = puVar12;
              do {
                uVar11 = *puVar14;
                if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                  uVar10 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) &
                                  uVar25 - 1);
                  puVar5 = puVar7 + uVar10 * 2;
                  uVar18 = puVar7[uVar10 * 2];
                  puVar17 = puVar5;
                  if (uVar11 != uVar18) {
                    if (uVar18 != 0xfffffffffffffff8) {
                      iVar24 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        uVar10 = (ulong)((int)uVar10 + iVar24 & uVar25 - 1);
                        if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                          puVar19 = puVar5;
                        }
                        iVar24 = iVar24 + 1;
                        puVar5 = puVar7 + uVar10 * 2;
                        uVar18 = puVar7[uVar10 * 2];
                        puVar17 = puVar5;
                        if (uVar11 == uVar18) goto LAB_00f86cf4;
                      } while (uVar18 != 0xfffffffffffffff8);
                      puVar17 = puVar19;
                      if (puVar19 != (ulong *)0x0) goto LAB_00f86cf4;
                    }
                    puVar17 = puVar5;
                  }
LAB_00f86cf4:
                  *puVar17 = uVar11;
                  iVar23 = iVar23 + 1;
                  puVar17[1] = puVar14[1];
                }
                puVar14 = puVar14 + 2;
              } while (puVar12 + uVar20 * 2 != puVar14);
              iVar23 = iVar23 + 1;
            }
            operator_delete(puVar12);
          }
          uVar11 = (ulong)(uVar25 - 1 & uVar9);
          puVar14 = puVar7 + uVar11 * 2;
          uVar10 = puVar7[uVar11 * 2];
          uVar20 = uVar4;
          if (uVar8 != uVar10) {
            if (uVar10 != 0xfffffffffffffff8) {
              iVar24 = 1;
              puVar12 = (ulong *)0x0;
              do {
                uVar11 = (ulong)((int)uVar11 + iVar24 & uVar25 - 1);
                if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                  puVar12 = puVar14;
                }
                iVar24 = iVar24 + 1;
                puVar14 = puVar7 + uVar11 * 2;
                uVar10 = puVar7[uVar11 * 2];
                if (uVar8 == uVar10) goto LAB_00f86b28;
              } while (uVar10 != 0xfffffffffffffff8);
              goto LAB_00f86e74;
            }
            goto LAB_00f86d54;
          }
          goto LAB_00f86b28;
        }
LAB_00f86954:
        puVar5[1] = (ulong)puVar26;
      }
      puVar21 = puVar21 + 1;
      lVar3 = *(long *)(param_1 + 0x100);
      puVar12 = puVar7;
    } while (puVar22 != puVar21);
  }
LAB_00f86968:
  plVar16 = *(long **)(lVar3 + 0x28);
  uVar9 = (int)uVar20 - 1;
  plVar13 = *(long **)(lVar3 + 0x20);
  do {
    if (plVar16 == plVar13) {
      FUN_00f8d3a4(param_1);
      operator_delete(puVar12);
      return;
    }
    lVar3 = *plVar13;
    uVar4 = 0;
    for (uVar8 = *(ulong *)(lVar3 + 0x68); lVar3 + 0x60U != uVar8; uVar8 = *(ulong *)(uVar8 + 8)) {
      if ((int)uVar20 != 0) {
        uVar11 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar9);
        if (uVar8 == puVar12[uVar11 * 2]) {
LAB_00f869b8:
          if (puVar12[uVar11 * 2 + 1] != 0) {
            uVar4 = puVar12[uVar11 * 2 + 1];
          }
        }
        else if (puVar12[uVar11 * 2] != 0xfffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar25 = (int)uVar11 + iVar23;
            iVar23 = iVar23 + 1;
            uVar11 = (ulong)(uVar25 & uVar9);
            if (uVar8 == puVar12[uVar11 * 2]) goto LAB_00f869b8;
          } while (puVar12[uVar11 * 2] != 0xfffffffffffffff8);
        }
      }
      *(ulong *)(uVar8 + 0x20) = uVar4;
    }
    plVar13 = plVar13 + 1;
  } while( true );
}

