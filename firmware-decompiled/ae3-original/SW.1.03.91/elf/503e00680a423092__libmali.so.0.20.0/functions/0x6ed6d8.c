// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006ed6d8
// address: 0x6ed6d8
// body: available
// range: 0x6ed6d8-0x6eef1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ed6d8(long param_1,ulong param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulong *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  long lVar27;
  long *plVar28;
  ulong *puVar29;
  int *piVar30;
  uint local_78;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint local_54;
  long *local_50;
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  
  lVar27 = *(long *)(*(long *)(param_1 + 0x100) + 0x828);
  plVar28 = *(long **)(*(long *)(param_1 + 0x100) + 8);
  uVar14 = *(uint *)(lVar27 + 0xa38);
  puVar29 = *(ulong **)(lVar27 + 0xa28);
  if (uVar14 == 0) {
LAB_006ee3dc:
    uVar6 = uVar14 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(lVar27 + 0xa38) = uVar6;
    puVar10 = operator_new((ulong)uVar6 * 0x58);
    *(undefined8 **)(lVar27 + 0xa28) = puVar10;
    if (puVar29 == (ulong *)0x0) {
      uVar14 = *(uint *)(lVar27 + 0xa38);
      *(undefined4 *)(lVar27 + 0xa30) = 0;
      *(undefined4 *)(lVar27 + 0xa34) = 0;
      puVar9 = puVar10 + (ulong)uVar14 * 0xb;
      if (puVar10 != puVar9) {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 0xb;
        } while (puVar9 != puVar10);
        goto LAB_006ee638;
      }
      iVar13 = 1;
    }
    else {
      *(undefined4 *)(lVar27 + 0xa30) = 0;
      *(undefined4 *)(lVar27 + 0xa34) = 0;
      puVar9 = puVar10 + (ulong)*(uint *)(lVar27 + 0xa38) * 0xb;
      for (; puVar24 = puVar29, puVar10 != puVar9; puVar10 = puVar10 + 0xb) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (; puVar24 != puVar29 + (ulong)uVar14 * 0xb; puVar24 = puVar24 + 0xb) {
        uVar15 = *puVar24;
        if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
          lVar20 = *(long *)(lVar27 + 0xa28);
          if (*(int *)(lVar27 + 0xa38) == 0) goto LAB_006ede38;
          uVar11 = *(int *)(lVar27 + 0xa38) - 1;
          uVar6 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar11;
          puVar23 = (ulong *)(lVar20 + (ulong)uVar6 * 0x58);
          uVar18 = *(ulong *)(lVar20 + (ulong)uVar6 * 0x58);
          if ((uVar15 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                puVar25 = puVar23;
              }
              uVar6 = uVar6 + iVar13 & uVar11;
              iVar13 = iVar13 + 1;
              puVar23 = (ulong *)(lVar20 + (ulong)uVar6 * 0x58);
              uVar18 = *(ulong *)(lVar20 + (ulong)uVar6 * 0x58);
              if (uVar15 == uVar18) goto LAB_006ee498;
            } while (uVar18 != 0xfffffffffffffff8);
            if (puVar25 != (ulong *)0x0) {
              puVar23 = puVar25;
            }
          }
LAB_006ee498:
          *puVar23 = uVar15;
          puVar23[1] = (ulong)(puVar23 + 3);
          *(undefined4 *)(puVar23 + 2) = 0;
          *(undefined4 *)((long)puVar23 + 0x14) = 4;
          if ((int)puVar24[2] != 0) {
            FUN_006ed5ac(puVar23 + 1,puVar24 + 1);
          }
          *(int *)(lVar27 + 0xa30) = *(int *)(lVar27 + 0xa30) + 1;
          if ((ulong *)puVar24[1] != puVar24 + 3) {
            free((ulong *)puVar24[1]);
          }
        }
      }
      operator_delete(puVar29);
LAB_006ee638:
      puVar10 = *(undefined8 **)(lVar27 + 0xa28);
      uVar14 = *(uint *)(lVar27 + 0xa38);
      iVar13 = *(int *)(lVar27 + 0xa30) + 1;
    }
    if (uVar14 == 0) {
LAB_006ee6d0:
      *(int *)(lVar27 + 0xa30) = iVar13;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x6ee6e0);
      (*pcVar4)();
    }
    local_78 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar18 = (ulong)(uVar14 - 1 & local_78);
    puVar23 = puVar10 + uVar18 * 0xb;
    uVar15 = puVar10[uVar18 * 0xb];
    if ((uVar15 != param_2) && (uVar15 != 0xfffffffffffffff8)) {
      iVar21 = 1;
      puVar29 = (ulong *)0x0;
      do {
        if ((puVar29 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar29 = puVar23;
        }
        uVar18 = (ulong)((int)uVar18 + iVar21 & uVar14 - 1);
        iVar21 = iVar21 + 1;
        puVar23 = puVar10 + uVar18 * 0xb;
        uVar15 = puVar10[uVar18 * 0xb];
        if (uVar15 == param_2) goto LAB_006ee118;
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar29 != (ulong *)0x0) {
        puVar23 = puVar29;
      }
    }
  }
  else {
    uVar6 = uVar14 - 1;
    local_78 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar18 = (ulong)(uVar6 & local_78);
    puVar23 = puVar29 + uVar18 * 0xb;
    uVar15 = puVar29[uVar18 * 0xb];
    puVar24 = puVar23 + 1;
    if (uVar15 == param_2) goto LAB_006ed754;
    if (uVar15 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar24 = puVar23;
        }
        uVar18 = (ulong)((int)uVar18 + iVar13 & uVar6);
        iVar13 = iVar13 + 1;
        puVar23 = puVar29 + uVar18 * 0xb;
        uVar15 = puVar29[uVar18 * 0xb];
        if (uVar15 == param_2) {
          puVar24 = puVar23 + 1;
          goto LAB_006ed754;
        }
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar24 != (ulong *)0x0) {
        puVar23 = puVar24;
      }
    }
    iVar13 = *(int *)(lVar27 + 0xa30) + 1;
    if (uVar14 * 3 <= (uint)(iVar13 * 4)) goto LAB_006ee3dc;
    if ((uVar14 - *(int *)(lVar27 + 0xa34)) - iVar13 <= uVar14 >> 3) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(lVar27 + 0xa38) = uVar6;
      puVar10 = operator_new((ulong)uVar6 * 0x58);
      *(undefined8 **)(lVar27 + 0xa28) = puVar10;
      if (puVar29 == (ulong *)0x0) {
        uVar14 = *(uint *)(lVar27 + 0xa38);
        *(undefined4 *)(lVar27 + 0xa30) = 0;
        *(undefined4 *)(lVar27 + 0xa34) = 0;
        puVar9 = puVar10 + (ulong)uVar14 * 0xb;
        if (puVar10 != puVar9) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 0xb;
          } while (puVar9 != puVar10);
          goto LAB_006ee6e8;
        }
        iVar13 = 1;
      }
      else {
        *(undefined4 *)(lVar27 + 0xa30) = 0;
        *(undefined4 *)(lVar27 + 0xa34) = 0;
        puVar9 = puVar10 + (ulong)*(uint *)(lVar27 + 0xa38) * 0xb;
        for (; puVar24 = puVar29, puVar10 != puVar9; puVar10 = puVar10 + 0xb) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar24 != puVar29 + (ulong)uVar14 * 0xb; puVar24 = puVar24 + 0xb) {
          uVar15 = *puVar24;
          if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
            lVar20 = *(long *)(lVar27 + 0xa28);
            if (*(int *)(lVar27 + 0xa38) == 0) {
LAB_006ede38:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x6ede44);
              uRam0000000000000000 = uVar15;
              (*pcVar4)();
            }
            uVar11 = *(int *)(lVar27 + 0xa38) - 1;
            uVar6 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar11;
            puVar23 = (ulong *)(lVar20 + (ulong)uVar6 * 0x58);
            uVar18 = *(ulong *)(lVar20 + (ulong)uVar6 * 0x58);
            if ((uVar15 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar25 = (ulong *)0x0;
              do {
                if ((puVar25 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                  puVar25 = puVar23;
                }
                uVar6 = uVar6 + iVar13 & uVar11;
                iVar13 = iVar13 + 1;
                puVar23 = (ulong *)(lVar20 + (ulong)uVar6 * 0x58);
                uVar18 = *(ulong *)(lVar20 + (ulong)uVar6 * 0x58);
                if (uVar15 == uVar18) goto LAB_006ee5c0;
              } while (uVar18 != 0xfffffffffffffff8);
              if (puVar25 != (ulong *)0x0) {
                puVar23 = puVar25;
              }
            }
LAB_006ee5c0:
            *puVar23 = uVar15;
            puVar23[1] = (ulong)(puVar23 + 3);
            *(undefined4 *)(puVar23 + 2) = 0;
            *(undefined4 *)((long)puVar23 + 0x14) = 4;
            if ((int)puVar24[2] != 0) {
              FUN_006ed5ac(puVar23 + 1,puVar24 + 1);
            }
            *(int *)(lVar27 + 0xa30) = *(int *)(lVar27 + 0xa30) + 1;
            if ((ulong *)puVar24[1] != puVar24 + 3) {
              free((ulong *)puVar24[1]);
            }
          }
        }
        operator_delete(puVar29);
LAB_006ee6e8:
        puVar10 = *(undefined8 **)(lVar27 + 0xa28);
        uVar14 = *(uint *)(lVar27 + 0xa38);
        iVar13 = *(int *)(lVar27 + 0xa30) + 1;
      }
      if (uVar14 == 0) goto LAB_006ee6d0;
      uVar15 = (ulong)(uVar14 - 1 & local_78);
      puVar23 = puVar10 + uVar15 * 0xb;
      uVar18 = puVar10[uVar15 * 0xb];
      if ((uVar18 != param_2) && (uVar18 != 0xfffffffffffffff8)) {
        iVar21 = 1;
        puVar29 = (ulong *)0x0;
        do {
          if ((puVar29 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar29 = puVar23;
          }
          uVar15 = (ulong)((int)uVar15 + iVar21 & uVar14 - 1);
          iVar21 = iVar21 + 1;
          puVar23 = puVar10 + uVar15 * 0xb;
          uVar18 = puVar10[uVar15 * 0xb];
          if (uVar18 == param_2) goto LAB_006ee118;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar29 != (ulong *)0x0) {
          puVar23 = puVar29;
        }
      }
    }
  }
LAB_006ee118:
  *(int *)(lVar27 + 0xa30) = iVar13;
  if (*puVar23 != 0xfffffffffffffff8) {
    *(int *)(lVar27 + 0xa34) = *(int *)(lVar27 + 0xa34) + -1;
  }
  *puVar23 = param_2;
  puVar24 = puVar23 + 1;
  puVar23[1] = (ulong)(puVar23 + 3);
  *(undefined4 *)(puVar23 + 2) = 0;
  *(undefined4 *)((long)puVar23 + 0x14) = 4;
LAB_006ed754:
  local_48 = 0x400000000;
  local_50 = &local_40;
  FUN_006ed5ac(puVar24,&local_50);
  if (local_50 != &local_40) {
    free(local_50);
  }
  uVar14 = *(uint *)(param_4 + 1);
  param_4 = (undefined8 *)*param_4;
  puVar10 = param_4;
  do {
    if (puVar10 == param_4 + (ulong)uVar14 * 4) {
      return;
    }
    piVar30 = (int *)*puVar10;
    if ((*piVar30 == 4) && (piVar30 != (int *)&DAT_00000008)) {
      piVar30 = *(int **)(piVar30 + 4);
      bVar3 = false;
    }
    else {
      iVar13 = *(int *)((long)puVar10 + 0xc);
      uVar6 = *(uint *)(lVar27 + 0xa38);
      uVar11 = *(uint *)(puVar10 + 1);
      puVar29 = *(ulong **)(lVar27 + 0xa28);
      if (uVar6 == 0) {
LAB_006ee1f0:
        uVar5 = uVar6 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(lVar27 + 0xa38) = uVar5;
        puVar9 = operator_new((ulong)uVar5 * 0x58);
        *(undefined8 **)(lVar27 + 0xa28) = puVar9;
        if (puVar29 == (ulong *)0x0) {
          uVar6 = *(uint *)(lVar27 + 0xa38);
          *(undefined4 *)(lVar27 + 0xa30) = 0;
          *(undefined4 *)(lVar27 + 0xa34) = 0;
          puVar1 = puVar9 + (ulong)uVar6 * 0xb;
          if (puVar9 == puVar1) {
            iVar21 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 0xb;
            } while (puVar1 != puVar9);
            puVar9 = *(undefined8 **)(lVar27 + 0xa28);
            uVar6 = *(uint *)(lVar27 + 0xa38);
            iVar21 = *(int *)(lVar27 + 0xa30) + 1;
          }
        }
        else {
          *(undefined4 *)(lVar27 + 0xa30) = 0;
          *(undefined4 *)(lVar27 + 0xa34) = 0;
          puVar1 = puVar9 + (ulong)*(uint *)(lVar27 + 0xa38) * 0xb;
          for (; puVar24 = puVar29, puVar9 != puVar1; puVar9 = puVar9 + 0xb) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          for (; puVar24 != puVar29 + (ulong)uVar6 * 0xb; puVar24 = puVar24 + 0xb) {
            uVar15 = *puVar24;
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              lVar20 = *(long *)(lVar27 + 0xa28);
              if (*(int *)(lVar27 + 0xa38) == 0) goto LAB_006ede38;
              uVar19 = *(int *)(lVar27 + 0xa38) - 1;
              uVar5 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar19;
              puVar23 = (ulong *)(lVar20 + (ulong)uVar5 * 0x58);
              uVar18 = *(ulong *)(lVar20 + (ulong)uVar5 * 0x58);
              if ((uVar15 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                iVar21 = 1;
                puVar25 = (ulong *)0x0;
                do {
                  if ((puVar25 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                    puVar25 = puVar23;
                  }
                  uVar5 = uVar5 + iVar21 & uVar19;
                  iVar21 = iVar21 + 1;
                  puVar23 = (ulong *)(lVar20 + (ulong)uVar5 * 0x58);
                  uVar18 = *(ulong *)(lVar20 + (ulong)uVar5 * 0x58);
                  if (uVar15 == uVar18) goto LAB_006ee2c8;
                } while (uVar18 != 0xfffffffffffffff8);
                if (puVar25 != (ulong *)0x0) {
                  puVar23 = puVar25;
                }
              }
LAB_006ee2c8:
              *puVar23 = uVar15;
              puVar23[1] = (ulong)(puVar23 + 3);
              *(undefined4 *)(puVar23 + 2) = 0;
              *(undefined4 *)((long)puVar23 + 0x14) = 4;
              if ((int)puVar24[2] != 0) {
                FUN_006ed5ac(puVar23 + 1,puVar24 + 1);
              }
              *(int *)(lVar27 + 0xa30) = *(int *)(lVar27 + 0xa30) + 1;
              if ((ulong *)puVar24[1] != puVar24 + 3) {
                free((ulong *)puVar24[1]);
              }
            }
          }
          operator_delete(puVar29);
          puVar9 = *(undefined8 **)(lVar27 + 0xa28);
          uVar6 = *(uint *)(lVar27 + 0xa38);
          iVar21 = *(int *)(lVar27 + 0xa30) + 1;
        }
        if (uVar6 == 0) {
LAB_006ee894:
          *(int *)(lVar27 + 0xa30) = iVar21;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x6ee8a4);
          (*pcVar4)();
        }
        uVar5 = uVar6 - 1 & local_78;
        puVar24 = puVar9 + (ulong)uVar5 * 0xb;
        uVar15 = puVar9[(ulong)uVar5 * 0xb];
        if (uVar15 != param_2) {
          puVar29 = puVar24;
          if (uVar15 != 0xfffffffffffffff8) {
            iVar22 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar23 = puVar24;
              }
              uVar5 = uVar5 + iVar22 & uVar6 - 1;
              iVar22 = iVar22 + 1;
              puVar24 = puVar9 + (ulong)uVar5 * 0xb;
              uVar15 = puVar9[(ulong)uVar5 * 0xb];
              if (uVar15 == param_2) goto LAB_006ee39c;
              puVar29 = puVar24;
            } while (uVar15 != 0xfffffffffffffff8);
LAB_006ee954:
            puVar24 = puVar23;
            if (puVar24 != (ulong *)0x0) goto LAB_006ee39c;
          }
LAB_006ee88c:
          puVar24 = puVar29;
        }
LAB_006ee39c:
        *(int *)(lVar27 + 0xa30) = iVar21;
        if (*puVar24 != 0xfffffffffffffff8) {
          *(int *)(lVar27 + 0xa34) = *(int *)(lVar27 + 0xa34) + -1;
        }
        *puVar24 = param_2;
        *(undefined4 *)(puVar24 + 2) = 0;
        puVar24[1] = (ulong)(puVar24 + 3);
        uVar6 = 0;
        *(undefined4 *)((long)puVar24 + 0x14) = 4;
      }
      else {
        uVar19 = uVar6 - 1;
        uVar5 = local_78 & uVar19;
        puVar24 = puVar29 + (ulong)uVar5 * 0xb;
        uVar15 = puVar29[(ulong)uVar5 * 0xb];
        puVar23 = puVar24;
        if (uVar15 != param_2) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar21 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar24 = puVar23;
              }
              uVar5 = uVar5 + iVar21 & uVar19;
              iVar21 = iVar21 + 1;
              puVar23 = puVar29 + (ulong)uVar5 * 0xb;
              uVar15 = puVar29[(ulong)uVar5 * 0xb];
              if (uVar15 == param_2) goto LAB_006ed7f0;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar24 == (ulong *)0x0) {
              puVar24 = puVar23;
            }
          }
          iVar21 = *(int *)(lVar27 + 0xa30) + 1;
          if (uVar6 * 3 <= (uint)(iVar21 * 4)) goto LAB_006ee1f0;
          if ((uVar6 - *(int *)(lVar27 + 0xa34)) - iVar21 <= uVar6 >> 3) {
            uVar19 = uVar19 | uVar19 >> 1;
            uVar19 = uVar19 | uVar19 >> 2;
            uVar19 = uVar19 | uVar19 >> 4;
            uVar19 = uVar19 | uVar19 >> 8;
            uVar5 = (uVar19 | uVar19 >> 0x10) + 1;
            if (uVar5 < 0x40) {
              uVar5 = 0x40;
            }
            *(uint *)(lVar27 + 0xa38) = uVar5;
            puVar9 = operator_new((ulong)uVar5 * 0x58);
            *(undefined8 **)(lVar27 + 0xa28) = puVar9;
            if (puVar29 == (ulong *)0x0) {
              uVar6 = *(uint *)(lVar27 + 0xa38);
              *(undefined4 *)(lVar27 + 0xa30) = 0;
              *(undefined4 *)(lVar27 + 0xa34) = 0;
              puVar1 = puVar9 + (ulong)uVar6 * 0xb;
              if (puVar9 == puVar1) {
                iVar21 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 0xb;
                } while (puVar1 != puVar9);
                puVar9 = *(undefined8 **)(lVar27 + 0xa28);
                uVar6 = *(uint *)(lVar27 + 0xa38);
                iVar21 = *(int *)(lVar27 + 0xa30) + 1;
              }
            }
            else {
              *(undefined4 *)(lVar27 + 0xa30) = 0;
              *(undefined4 *)(lVar27 + 0xa34) = 0;
              puVar1 = puVar9 + (ulong)*(uint *)(lVar27 + 0xa38) * 0xb;
              for (; puVar24 = puVar29, puVar9 != puVar1; puVar9 = puVar9 + 0xb) {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
              }
              for (; puVar24 != puVar29 + (ulong)uVar6 * 0xb; puVar24 = puVar24 + 0xb) {
                uVar15 = *puVar24;
                if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                  lVar20 = *(long *)(lVar27 + 0xa28);
                  if (*(int *)(lVar27 + 0xa38) == 0) goto LAB_006ede38;
                  uVar19 = *(int *)(lVar27 + 0xa38) - 1;
                  uVar5 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar19;
                  puVar23 = (ulong *)(lVar20 + (ulong)uVar5 * 0x58);
                  uVar18 = *(ulong *)(lVar20 + (ulong)uVar5 * 0x58);
                  if ((uVar15 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar21 = 1;
                    puVar25 = (ulong *)0x0;
                    do {
                      if ((puVar25 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar25 = puVar23;
                      }
                      uVar5 = uVar5 + iVar21 & uVar19;
                      iVar21 = iVar21 + 1;
                      puVar23 = (ulong *)(lVar20 + (ulong)uVar5 * 0x58);
                      uVar18 = *(ulong *)(lVar20 + (ulong)uVar5 * 0x58);
                      if (uVar15 == uVar18) goto LAB_006edda8;
                    } while (uVar18 != 0xfffffffffffffff8);
                    if (puVar25 != (ulong *)0x0) {
                      puVar23 = puVar25;
                    }
                  }
LAB_006edda8:
                  *puVar23 = uVar15;
                  puVar23[1] = (ulong)(puVar23 + 3);
                  *(undefined4 *)(puVar23 + 2) = 0;
                  *(undefined4 *)((long)puVar23 + 0x14) = 4;
                  if ((int)puVar24[2] != 0) {
                    FUN_006ed5ac(puVar23 + 1,puVar24 + 1);
                  }
                  *(int *)(lVar27 + 0xa30) = *(int *)(lVar27 + 0xa30) + 1;
                  if ((ulong *)puVar24[1] != puVar24 + 3) {
                    free((ulong *)puVar24[1]);
                  }
                }
              }
              operator_delete(puVar29);
              puVar9 = *(undefined8 **)(lVar27 + 0xa28);
              uVar6 = *(uint *)(lVar27 + 0xa38);
              iVar21 = *(int *)(lVar27 + 0xa30) + 1;
            }
            if (uVar6 == 0) goto LAB_006ee894;
            uVar5 = uVar6 - 1 & local_78;
            puVar24 = puVar9 + (ulong)uVar5 * 0xb;
            uVar15 = puVar9[(ulong)uVar5 * 0xb];
            if (uVar15 == param_2) goto LAB_006ee39c;
            puVar29 = puVar24;
            if (uVar15 != 0xfffffffffffffff8) {
              iVar22 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar23 = puVar24;
                }
                uVar5 = uVar5 + iVar22 & uVar6 - 1;
                iVar22 = iVar22 + 1;
                puVar24 = puVar9 + (ulong)uVar5 * 0xb;
                uVar15 = puVar9[(ulong)uVar5 * 0xb];
                if (uVar15 == param_2) goto LAB_006ee39c;
                puVar29 = puVar24;
              } while (uVar15 != 0xfffffffffffffff8);
              goto LAB_006ee954;
            }
            goto LAB_006ee88c;
          }
          goto LAB_006ee39c;
        }
LAB_006ed7f0:
        uVar6 = (uint)puVar23[2];
        puVar24 = puVar23;
        if (*(uint *)((long)puVar23 + 0x14) <= uVar6) {
          FUN_00ffe354(puVar23 + 1,puVar23 + 3,0,0x10);
          uVar6 = (uint)puVar23[2];
        }
      }
      lVar20 = puVar24[1] + (ulong)uVar6 * 0x10;
      if (lVar20 != 0) {
        *(ulong *)(puVar24[1] + (ulong)uVar6 * 0x10) = (ulong)uVar11;
        *(uint *)(lVar20 + 8) = (uint)(iVar13 != 3);
        uVar6 = (uint)puVar24[2];
      }
      bVar3 = true;
      *(uint *)(puVar24 + 2) = uVar6 + 1;
    }
    local_50 = (long *)0x0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_00f81cdc(piVar30,&local_50,0,0);
    uVar18 = local_50[3];
    lVar7 = FUN_00fb8b84(uVar18,param_3);
    lVar20 = local_40;
    if (lVar7 == 0) {
      piVar30 = (int *)*puVar10;
      uVar6 = (uint)uVar18;
      if (((piVar30 == (int *)0x0) || (*piVar30 != 4)) || (piVar30 == (int *)&DAT_00000008)) {
        local_54 = 0;
        uVar11 = *(uint *)(lVar27 + 0xa50);
        puVar29 = *(ulong **)(lVar27 + 0xa40);
        if (uVar11 != 0) goto LAB_006ed8ac;
LAB_006ed9ac:
        uVar5 = uVar11 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(lVar27 + 0xa50) = uVar5;
        puVar9 = operator_new((ulong)uVar5 * 0x58);
        *(undefined8 **)(lVar27 + 0xa40) = puVar9;
        if (puVar29 == (ulong *)0x0) {
          uVar11 = *(uint *)(lVar27 + 0xa50);
          *(undefined4 *)(lVar27 + 0xa48) = 0;
          *(undefined4 *)(lVar27 + 0xa4c) = 0;
          puVar1 = puVar9 + (ulong)uVar11 * 0xb;
          if (puVar9 == puVar1) {
            iVar13 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 0xb;
            } while (puVar1 != puVar9);
            puVar9 = *(undefined8 **)(lVar27 + 0xa40);
            uVar11 = *(uint *)(lVar27 + 0xa50);
            iVar13 = *(int *)(lVar27 + 0xa48) + 1;
          }
        }
        else {
          *(undefined4 *)(lVar27 + 0xa48) = 0;
          *(undefined4 *)(lVar27 + 0xa4c) = 0;
          puVar1 = puVar9 + (ulong)*(uint *)(lVar27 + 0xa50) * 0xb;
          for (; puVar9 != puVar1; puVar9 = puVar9 + 0xb) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          puVar24 = puVar29 + 3;
          for (puVar23 = puVar29; puVar23 != puVar29 + (ulong)uVar11 * 0xb; puVar23 = puVar23 + 0xb)
          {
            uVar15 = *puVar23;
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              lVar7 = *(long *)(lVar27 + 0xa40);
              if (*(int *)(lVar27 + 0xa50) == 0) goto LAB_006ede38;
              uVar19 = *(int *)(lVar27 + 0xa50) - 1;
              uVar5 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar19;
              puVar25 = (ulong *)(lVar7 + (ulong)uVar5 * 0x58);
              uVar16 = *(ulong *)(lVar7 + (ulong)uVar5 * 0x58);
              if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                iVar13 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                    puVar17 = puVar25;
                  }
                  uVar5 = uVar5 + iVar13 & uVar19;
                  iVar13 = iVar13 + 1;
                  puVar25 = (ulong *)(lVar7 + (ulong)uVar5 * 0x58);
                  uVar16 = *(ulong *)(lVar7 + (ulong)uVar5 * 0x58);
                  if (uVar15 == uVar16) goto LAB_006edaac;
                } while (uVar16 != 0xfffffffffffffff8);
                if (puVar17 != (ulong *)0x0) {
                  puVar25 = puVar17;
                }
              }
LAB_006edaac:
              puVar17 = puVar25 + 3;
              puVar8 = puVar25 + 1;
              *puVar25 = uVar15;
              puVar25[1] = (ulong)puVar17;
              *(undefined4 *)(puVar25 + 2) = 0;
              *(undefined4 *)((long)puVar25 + 0x14) = 4;
              uVar5 = (uint)puVar23[2];
              if ((uVar5 == 0) || (puVar8 == puVar23 + 1)) {
                puVar26 = puVar24;
              }
              else {
                puVar26 = (ulong *)puVar23[1];
                if (puVar26 == puVar24) {
                  uVar15 = (ulong)uVar5;
                  puVar12 = puVar24;
                  if (4 < uVar15) {
                    FUN_00ffe354(puVar8,puVar17,uVar15,0x10);
                    puVar12 = (ulong *)puVar23[1];
                    uVar15 = (ulong)(uint)puVar23[2];
                    puVar17 = (ulong *)puVar25[1];
                  }
                  if (uVar15 != 0) {
                    memcpy(puVar17,puVar12,uVar15 << 4);
                  }
                  *(uint *)(puVar25 + 2) = uVar5;
                  *(undefined4 *)(puVar23 + 2) = 0;
                }
                else {
                  *puVar8 = (ulong)puVar26;
                  *(int *)(puVar25 + 2) = (int)puVar23[2];
                  *(undefined4 *)((long)puVar25 + 0x14) = *(undefined4 *)((long)puVar23 + 0x14);
                  puVar23[1] = (ulong)puVar24;
                  *(undefined4 *)((long)puVar23 + 0x14) = 0;
                  *(undefined4 *)(puVar23 + 2) = 0;
                  puVar26 = puVar24;
                }
              }
              *(int *)(lVar27 + 0xa48) = *(int *)(lVar27 + 0xa48) + 1;
              if ((ulong *)puVar23[1] != puVar26) {
                free((ulong *)puVar23[1]);
              }
            }
            puVar24 = puVar24 + 0xb;
          }
          operator_delete(puVar29);
          puVar9 = *(undefined8 **)(lVar27 + 0xa40);
          uVar11 = *(uint *)(lVar27 + 0xa50);
          iVar13 = *(int *)(lVar27 + 0xa48) + 1;
        }
        if (uVar11 == 0) {
LAB_006edcc4:
          *(int *)(lVar27 + 0xa48) = iVar13;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x6edcd4);
          (*pcVar4)();
        }
        uVar6 = uVar11 - 1 & (uVar6 >> 4 ^ uVar6 >> 9);
        puVar24 = puVar9 + (ulong)uVar6 * 0xb;
        uVar15 = puVar9[(ulong)uVar6 * 0xb];
        if ((uVar18 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
          iVar21 = 1;
          puVar29 = (ulong *)0x0;
          do {
            if ((puVar29 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
              puVar29 = puVar24;
            }
            uVar6 = uVar6 + iVar21 & uVar11 - 1;
            iVar21 = iVar21 + 1;
            puVar24 = puVar9 + (ulong)uVar6 * 0xb;
            uVar15 = puVar9[(ulong)uVar6 * 0xb];
            if (uVar18 == uVar15) goto LAB_006edc2c;
          } while (uVar15 != 0xfffffffffffffff8);
LAB_006edbc4:
          if (puVar29 != (ulong *)0x0) {
            puVar24 = puVar29;
          }
        }
LAB_006edc2c:
        *(int *)(lVar27 + 0xa48) = iVar13;
        if (*puVar24 != 0xfffffffffffffff8) {
          *(int *)(lVar27 + 0xa4c) = *(int *)(lVar27 + 0xa4c) + -1;
        }
        *puVar24 = uVar18;
        *(undefined4 *)(puVar24 + 2) = 0;
        puVar24[1] = (ulong)(puVar24 + 3);
        uVar15 = 0;
        *(undefined4 *)((long)puVar24 + 0x14) = 4;
        local_60 = *(undefined4 *)(puVar10 + 1);
        uStack_5c = *(undefined4 *)((long)puVar10 + 0xc);
        local_58 = (undefined4)local_40;
      }
      else {
        uVar11 = *(uint *)(lVar27 + 0xa50);
        puVar29 = *(ulong **)(lVar27 + 0xa40);
        local_54 = (uint)(piVar30[6] == 2);
        if (uVar11 == 0) goto LAB_006ed9ac;
LAB_006ed8ac:
        uVar2 = uVar11 - 1;
        uVar19 = (uint)(uVar18 >> 4) & 0xfffffff ^ uVar6 >> 9;
        uVar5 = uVar2 & uVar19;
        puVar24 = puVar29 + (ulong)uVar5 * 0xb;
        uVar15 = puVar29[(ulong)uVar5 * 0xb];
        puVar23 = puVar24;
        if (uVar18 != uVar15) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar13 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar24 = puVar23;
              }
              uVar5 = uVar5 + iVar13 & uVar2;
              iVar13 = iVar13 + 1;
              puVar23 = puVar29 + (ulong)uVar5 * 0xb;
              uVar15 = puVar29[(ulong)uVar5 * 0xb];
              if (uVar18 == uVar15) goto LAB_006ed8d4;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar24 == (ulong *)0x0) {
              puVar24 = puVar23;
            }
          }
          iVar13 = *(int *)(lVar27 + 0xa48) + 1;
          if (uVar11 * 3 <= (uint)(iVar13 * 4)) goto LAB_006ed9ac;
          if ((uVar11 - *(int *)(lVar27 + 0xa4c)) - iVar13 <= uVar11 >> 3) {
            uVar2 = uVar2 | uVar2 >> 1;
            uVar2 = uVar2 | uVar2 >> 2;
            uVar2 = uVar2 | uVar2 >> 4;
            uVar2 = uVar2 | uVar2 >> 8;
            uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(lVar27 + 0xa50) = uVar6;
            puVar9 = operator_new((ulong)uVar6 * 0x58);
            *(undefined8 **)(lVar27 + 0xa40) = puVar9;
            if (puVar29 == (ulong *)0x0) {
              uVar6 = *(uint *)(lVar27 + 0xa50);
              *(undefined4 *)(lVar27 + 0xa48) = 0;
              *(undefined4 *)(lVar27 + 0xa4c) = 0;
              puVar1 = puVar9 + (ulong)uVar6 * 0xb;
              if (puVar9 == puVar1) {
                iVar13 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 0xb;
                } while (puVar1 != puVar9);
                puVar9 = *(undefined8 **)(lVar27 + 0xa40);
                uVar6 = *(uint *)(lVar27 + 0xa50);
                iVar13 = *(int *)(lVar27 + 0xa48) + 1;
              }
            }
            else {
              *(undefined4 *)(lVar27 + 0xa48) = 0;
              *(undefined4 *)(lVar27 + 0xa4c) = 0;
              puVar1 = puVar9 + (ulong)*(uint *)(lVar27 + 0xa50) * 0xb;
              for (; puVar9 != puVar1; puVar9 = puVar9 + 0xb) {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
              }
              puVar24 = puVar29 + 3;
              for (puVar23 = puVar29; puVar23 != puVar29 + (ulong)uVar11 * 0xb;
                  puVar23 = puVar23 + 0xb) {
                uVar15 = *puVar23;
                if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                  lVar7 = *(long *)(lVar27 + 0xa40);
                  if (*(int *)(lVar27 + 0xa50) == 0) goto LAB_006ede38;
                  uVar5 = *(int *)(lVar27 + 0xa50) - 1;
                  uVar6 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar5;
                  puVar25 = (ulong *)(lVar7 + (ulong)uVar6 * 0x58);
                  uVar16 = *(ulong *)(lVar7 + (ulong)uVar6 * 0x58);
                  if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                    iVar13 = 1;
                    puVar17 = (ulong *)0x0;
                    do {
                      if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                        puVar17 = puVar25;
                      }
                      uVar6 = uVar6 + iVar13 & uVar5;
                      iVar13 = iVar13 + 1;
                      puVar25 = (ulong *)(lVar7 + (ulong)uVar6 * 0x58);
                      uVar16 = *(ulong *)(lVar7 + (ulong)uVar6 * 0x58);
                      if (uVar15 == uVar16) goto LAB_006edf48;
                    } while (uVar16 != 0xfffffffffffffff8);
                    if (puVar17 != (ulong *)0x0) {
                      puVar25 = puVar17;
                    }
                  }
LAB_006edf48:
                  puVar17 = puVar25 + 3;
                  puVar8 = puVar25 + 1;
                  *puVar25 = uVar15;
                  puVar25[1] = (ulong)puVar17;
                  *(undefined4 *)(puVar25 + 2) = 0;
                  *(undefined4 *)((long)puVar25 + 0x14) = 4;
                  uVar6 = (uint)puVar23[2];
                  if ((uVar6 == 0) || (puVar8 == puVar23 + 1)) {
                    puVar26 = puVar24;
                  }
                  else {
                    puVar26 = (ulong *)puVar23[1];
                    if (puVar26 == puVar24) {
                      uVar15 = (ulong)uVar6;
                      puVar12 = puVar24;
                      if (4 < uVar15) {
                        FUN_00ffe354(puVar8,puVar17,uVar15,0x10);
                        puVar12 = (ulong *)puVar23[1];
                        uVar15 = (ulong)(uint)puVar23[2];
                        puVar17 = (ulong *)puVar25[1];
                      }
                      if (uVar15 != 0) {
                        memcpy(puVar17,puVar12,uVar15 << 4);
                      }
                      *(uint *)(puVar25 + 2) = uVar6;
                      *(undefined4 *)(puVar23 + 2) = 0;
                    }
                    else {
                      *puVar8 = (ulong)puVar26;
                      *(int *)(puVar25 + 2) = (int)puVar23[2];
                      *(undefined4 *)((long)puVar25 + 0x14) = *(undefined4 *)((long)puVar23 + 0x14);
                      puVar23[1] = (ulong)puVar24;
                      *(undefined4 *)((long)puVar23 + 0x14) = 0;
                      *(undefined4 *)(puVar23 + 2) = 0;
                      puVar26 = puVar24;
                    }
                  }
                  *(int *)(lVar27 + 0xa48) = *(int *)(lVar27 + 0xa48) + 1;
                  if ((ulong *)puVar23[1] != puVar26) {
                    free((ulong *)puVar23[1]);
                  }
                }
                puVar24 = puVar24 + 0xb;
              }
              operator_delete(puVar29);
              puVar9 = *(undefined8 **)(lVar27 + 0xa40);
              uVar6 = *(uint *)(lVar27 + 0xa50);
              iVar13 = *(int *)(lVar27 + 0xa48) + 1;
            }
            if (uVar6 == 0) goto LAB_006edcc4;
            uVar19 = uVar6 - 1 & uVar19;
            puVar24 = puVar9 + (ulong)uVar19 * 0xb;
            uVar15 = puVar9[(ulong)uVar19 * 0xb];
            if ((uVar18 == uVar15) || (uVar15 == 0xfffffffffffffff8)) goto LAB_006edc2c;
            iVar21 = 1;
            puVar29 = (ulong *)0x0;
            do {
              if ((puVar29 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar29 = puVar24;
              }
              uVar19 = uVar19 + iVar21 & uVar6 - 1;
              iVar21 = iVar21 + 1;
              puVar24 = puVar9 + (ulong)uVar19 * 0xb;
              uVar15 = puVar9[(ulong)uVar19 * 0xb];
              if (uVar18 == uVar15) goto LAB_006edc2c;
            } while (uVar15 != 0xfffffffffffffff8);
            goto LAB_006edbc4;
          }
          goto LAB_006edc2c;
        }
LAB_006ed8d4:
        uVar15 = (ulong)(uint)puVar23[2];
        local_60 = *(undefined4 *)(puVar10 + 1);
        uStack_5c = *(undefined4 *)((long)puVar10 + 0xc);
        local_58 = (undefined4)local_40;
        puVar24 = puVar23;
        if (*(uint *)((long)puVar23 + 0x14) <= (uint)puVar23[2]) {
          FUN_00ffe354(puVar23 + 1,puVar23 + 3,0,0x10);
          uVar15 = (ulong)(uint)puVar23[2];
        }
      }
      puVar9 = (undefined8 *)(puVar24[1] + uVar15 * 0x10);
      *puVar9 = CONCAT44(uStack_5c,local_60);
      puVar9[1] = CONCAT44(local_54,local_58);
      *(int *)(puVar24 + 2) = (int)puVar24[2] + 1;
    }
    else {
      lVar20 = lVar7 + local_40;
      if (!bVar3) {
        lVar20 = lVar20 - puVar10[3];
      }
    }
    (**(code **)(*plVar28 + 0x40))
              (plVar28,*(undefined8 *)(param_1 + 0x100),puVar10,&local_50,*param_5,
               *(undefined4 *)(param_5 + 1),lVar20,0,0);
    puVar10 = puVar10 + 4;
  } while( true );
}

