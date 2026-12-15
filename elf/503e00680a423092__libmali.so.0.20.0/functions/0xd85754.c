// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d85754
// address: 0xd85754
// body: available
// range: 0xd85754-0xd85d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d85754(undefined8 param_1,ulong param_2,long *param_3,long param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  int iVar18;
  ulong *puVar19;
  ulong local_8;
  
  lVar7 = FUN_00e7d0bc();
  if ((lVar7 != 0) && (iVar5 = FUN_00ecef9c(), iVar5 != 0)) {
    iVar18 = 0;
    do {
      local_8 = FUN_00ecf01c(lVar7,iVar18);
      if (param_2 != local_8) {
        uVar10 = *(uint *)(param_3 + 2);
        puVar19 = (ulong *)*param_3;
        if (uVar10 == 0) {
LAB_00d857fc:
          uVar6 = uVar10 * 2 - 1;
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          *(uint *)(param_3 + 2) = uVar6;
          puVar8 = operator_new((ulong)uVar6 << 3);
          *param_3 = (long)puVar8;
          if (puVar19 == (ulong *)0x0) {
            uVar10 = *(uint *)(param_3 + 2);
            *(undefined4 *)(param_3 + 1) = 0;
            *(undefined4 *)((long)param_3 + 0xc) = 0;
            puVar2 = puVar8 + uVar10;
            if (puVar8 == puVar2) {
              iVar17 = 1;
            }
            else {
              do {
                if (puVar8 != (undefined8 *)0x0) {
                  *puVar8 = 0xfffffffffffffff8;
                }
                puVar8 = puVar8 + 1;
              } while (puVar2 != puVar8);
              puVar8 = (undefined8 *)*param_3;
              uVar10 = *(uint *)(param_3 + 2);
              iVar17 = (int)param_3[1] + 1;
            }
          }
          else {
            *(undefined4 *)(param_3 + 1) = 0;
            *(undefined4 *)((long)param_3 + 0xc) = 0;
            puVar2 = puVar8 + *(uint *)(param_3 + 2);
            while( true ) {
              puVar15 = puVar19;
              uVar3 = uRam0000000000000000;
              if (puVar8 == puVar2) break;
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 1;
            }
            for (; puVar15 != puVar19 + uVar10; puVar15 = puVar15 + 1) {
              uRam0000000000000000 = *puVar15;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar9 = *param_3;
                if ((int)param_3[2] == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xd858e4);
                  (*pcVar4)();
                }
                uVar6 = (int)param_3[2] - 1;
                uVar12 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar6);
                puVar11 = (ulong *)(lVar9 + uVar12 * 8);
                uVar13 = *(ulong *)(lVar9 + uVar12 * 8);
                if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
                  iVar17 = 1;
                  puVar16 = (ulong *)0x0;
                  do {
                    if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                      puVar16 = puVar11;
                    }
                    uVar1 = (int)uVar12 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar12 = (ulong)(uVar1 & uVar6);
                    puVar11 = (ulong *)(lVar9 + uVar12 * 8);
                    uVar13 = *(ulong *)(lVar9 + uVar12 * 8);
                    if (uRam0000000000000000 == uVar13) goto LAB_00d8589c;
                  } while (uVar13 != 0xfffffffffffffff8);
                  if (puVar16 != (ulong *)0x0) {
                    puVar11 = puVar16;
                  }
                }
LAB_00d8589c:
                *puVar11 = uRam0000000000000000;
                uRam0000000000000000 = uVar3;
                *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                uVar3 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar3;
              uVar3 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar3;
            operator_delete(puVar19);
            puVar8 = (undefined8 *)*param_3;
            uVar10 = *(uint *)(param_3 + 2);
            iVar17 = (int)param_3[1] + 1;
          }
          if (uVar10 == 0) {
LAB_00d85b80:
            *(int *)(param_3 + 1) = iVar17;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xd85b90);
            (*pcVar4)();
          }
          uVar12 = (ulong)(uVar10 - 1 & ((uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9));
          puVar15 = puVar8 + uVar12;
          uVar13 = puVar8[uVar12];
          if ((local_8 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar19 = puVar15;
              }
              uVar6 = (int)uVar12 + iVar14;
              iVar14 = iVar14 + 1;
              uVar12 = (ulong)(uVar6 & uVar10 - 1);
              puVar15 = puVar8 + uVar12;
              uVar13 = puVar8[uVar12];
              if (local_8 == uVar13) goto LAB_00d85938;
            } while (uVar13 != 0xfffffffffffffff8);
            if (puVar19 != (ulong *)0x0) {
              puVar15 = puVar19;
            }
          }
        }
        else {
          uVar6 = uVar10 - 1;
          uVar12 = (ulong)(((uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9) & uVar6);
          puVar15 = puVar19 + uVar12;
          uVar13 = puVar19[uVar12];
          if (local_8 == uVar13) goto LAB_00d857cc;
          if (uVar13 != 0xfffffffffffffff8) {
            iVar17 = 1;
            puVar16 = (ulong *)0x0;
            puVar11 = puVar15;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar16 = puVar11;
              }
              uVar1 = (int)uVar12 + iVar17;
              iVar17 = iVar17 + 1;
              uVar12 = (ulong)(uVar1 & uVar6);
              puVar11 = puVar19 + uVar12;
              uVar13 = puVar19[uVar12];
              if (local_8 == uVar13) goto LAB_00d857cc;
            } while (uVar13 != 0xfffffffffffffff8);
            puVar15 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar15 = puVar11;
            }
          }
          iVar17 = (int)param_3[1] + 1;
          if (uVar10 * 3 <= (uint)(iVar17 * 4)) goto LAB_00d857fc;
          if ((uVar10 - *(int *)((long)param_3 + 0xc)) - iVar17 <= uVar10 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(param_3 + 2) = uVar6;
            puVar8 = operator_new((ulong)uVar6 << 3);
            *(undefined4 *)(param_3 + 1) = 0;
            *param_3 = (long)puVar8;
            *(undefined4 *)((long)param_3 + 0xc) = 0;
            uVar6 = *(uint *)(param_3 + 2);
            if (puVar19 == (ulong *)0x0) {
              puVar2 = puVar8 + uVar6;
              if (puVar8 == puVar2) {
                iVar17 = 1;
              }
              else {
                do {
                  if (puVar8 != (undefined8 *)0x0) {
                    *puVar8 = 0xfffffffffffffff8;
                  }
                  puVar8 = puVar8 + 1;
                } while (puVar2 != puVar8);
                puVar8 = (undefined8 *)*param_3;
                uVar6 = *(uint *)(param_3 + 2);
                iVar17 = (int)param_3[1] + 1;
              }
            }
            else {
              puVar2 = puVar8 + uVar6;
              while( true ) {
                puVar15 = puVar19;
                uVar3 = uRam0000000000000000;
                if (puVar8 == puVar2) break;
                if (puVar8 != (undefined8 *)0x0) {
                  *puVar8 = 0xfffffffffffffff8;
                }
                puVar8 = puVar8 + 1;
              }
              for (; puVar15 != puVar19 + uVar10; puVar15 = puVar15 + 1) {
                uRam0000000000000000 = *puVar15;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar9 = *param_3;
                  if ((int)param_3[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xd85a68);
                    (*pcVar4)();
                  }
                  uVar6 = (int)param_3[2] - 1;
                  uVar12 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar6);
                  puVar11 = (ulong *)(lVar9 + uVar12 * 8);
                  uVar13 = *(ulong *)(lVar9 + uVar12 * 8);
                  if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar16 = (ulong *)0x0;
                    do {
                      if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                        puVar16 = puVar11;
                      }
                      uVar1 = (int)uVar12 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar12 = (ulong)(uVar1 & uVar6);
                      puVar11 = (ulong *)(lVar9 + uVar12 * 8);
                      uVar13 = *(ulong *)(lVar9 + uVar12 * 8);
                      if (uRam0000000000000000 == uVar13) goto LAB_00d85a20;
                    } while (uVar13 != 0xfffffffffffffff8);
                    if (puVar16 != (ulong *)0x0) {
                      puVar11 = puVar16;
                    }
                  }
LAB_00d85a20:
                  *puVar11 = uRam0000000000000000;
                  uRam0000000000000000 = uVar3;
                  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                  uVar3 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar3;
                uVar3 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar3;
              operator_delete(puVar19);
              puVar8 = (undefined8 *)*param_3;
              uVar6 = *(uint *)(param_3 + 2);
              iVar17 = (int)param_3[1] + 1;
            }
            if (uVar6 == 0) goto LAB_00d85b80;
            uVar12 = (ulong)(uVar6 - 1 & ((uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9));
            puVar19 = puVar8 + uVar12;
            uVar13 = puVar8[uVar12];
            if ((local_8 == uVar13) || (uVar13 == 0xfffffffffffffff8)) {
LAB_00d85b78:
              puVar15 = puVar19;
            }
            else {
              iVar14 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                  puVar15 = puVar19;
                }
                uVar10 = (int)uVar12 + iVar14;
                iVar14 = iVar14 + 1;
                uVar12 = (ulong)(uVar10 & uVar6 - 1);
                puVar19 = puVar8 + uVar12;
                uVar13 = puVar8[uVar12];
                if (local_8 == uVar13) goto LAB_00d85b78;
              } while (uVar13 != 0xfffffffffffffff8);
              if (puVar15 == (ulong *)0x0) {
                puVar15 = puVar19;
              }
            }
          }
        }
LAB_00d85938:
        *(int *)(param_3 + 1) = iVar17;
        if (*puVar15 != 0xfffffffffffffff8) {
          *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
        }
        *puVar15 = local_8;
        puVar19 = *(ulong **)(param_4 + 8);
        if (puVar19 == *(ulong **)(param_4 + 0x10)) {
          FUN_0077236c(param_4,&local_8);
        }
        else {
          lVar9 = 0;
          if (puVar19 != (ulong *)0x0) {
            *puVar19 = local_8;
            lVar9 = *(long *)(param_4 + 8);
          }
          *(long *)(param_4 + 8) = lVar9 + 8;
        }
      }
LAB_00d857cc:
      iVar18 = iVar18 + 1;
    } while (iVar18 != iVar5);
  }
  return;
}

