// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_0087def4
// address: 0x87def4
// body: available
// range: 0x87def4-0x87e537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0087def4(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  undefined **local_20;
  undefined8 local_18;
  long local_10;
  long *local_8;
  
  local_10 = *param_1;
  local_20 = &PTR_LAB_013a4e40;
  local_18 = *(undefined8 *)(local_10 + 0x280);
  *(undefined ****)(local_10 + 0x280) = &local_20;
  local_8 = param_1;
  FUN_007ecae0(*param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),
               *(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  FUN_0087c148(param_1,*(undefined8 *)(param_2 + 0x20));
  lVar20 = *(long *)(*(long *)(param_2 + 0x20) + 0x30);
  if (lVar20 != 0) {
    do {
      uVar19 = *(ulong *)(lVar20 + 0x10);
      if (*(short *)(uVar19 + 0x18) != 0xe4) {
        uVar8 = *(uint *)(param_1 + 0x48);
        lVar4 = param_1[5];
        puVar21 = (ulong *)param_1[0x46];
        uVar9 = (uint)uVar19;
        if (uVar8 == 0) {
LAB_0087dfd4:
          uVar7 = uVar8 * 2 - 1;
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(param_1 + 0x48) = uVar7;
          puVar10 = operator_new((ulong)uVar7 << 4);
          param_1[0x46] = (long)puVar10;
          if (puVar21 == (ulong *)0x0) {
            uVar8 = *(uint *)(param_1 + 0x48);
            *(undefined4 *)(param_1 + 0x47) = 0;
            *(undefined4 *)((long)param_1 + 0x23c) = 0;
            puVar3 = puVar10 + (ulong)uVar8 * 2;
            if (puVar10 == puVar3) {
              iVar18 = 1;
            }
            else {
              do {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              } while (puVar3 != puVar10);
              puVar10 = (undefined8 *)param_1[0x46];
              uVar8 = *(uint *)(param_1 + 0x48);
              iVar18 = (int)param_1[0x47] + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x47) = 0;
            *(undefined4 *)((long)param_1 + 0x23c) = 0;
            puVar3 = puVar10 + (ulong)*(uint *)(param_1 + 0x48) * 2;
            while( true ) {
              puVar12 = puVar21;
              uVar5 = uRam0000000000000000;
              if (puVar10 == puVar3) break;
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            }
            for (; puVar12 != puVar21 + (ulong)uVar8 * 2; puVar12 = puVar12 + 2) {
              uRam0000000000000000 = *puVar12;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar13 = param_1[0x46];
                if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0x87e0c8);
                  (*pcVar6)();
                }
                uVar7 = (int)param_1[0x48] - 1;
                uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar7);
                puVar15 = (ulong *)(lVar13 + uVar11 * 0x10);
                uVar14 = *(ulong *)(lVar13 + uVar11 * 0x10);
                if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar17 = (ulong *)0x0;
                  do {
                    if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar17 = puVar15;
                    }
                    uVar1 = (int)uVar11 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar11 = (ulong)(uVar1 & uVar7);
                    puVar15 = (ulong *)(lVar13 + uVar11 * 0x10);
                    uVar14 = *(ulong *)(lVar13 + uVar11 * 0x10);
                    if (uRam0000000000000000 == uVar14) goto LAB_0087e078;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar17 != (ulong *)0x0) {
                    puVar15 = puVar17;
                  }
                }
LAB_0087e078:
                *puVar15 = uRam0000000000000000;
                uRam0000000000000000 = uVar5;
                *(int *)(puVar15 + 1) = (int)puVar12[1];
                *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            operator_delete(puVar21);
            puVar10 = (undefined8 *)param_1[0x46];
            uVar8 = *(uint *)(param_1 + 0x48);
            iVar18 = (int)param_1[0x47] + 1;
          }
          if (uVar8 == 0) {
LAB_0087e3ec:
            *(int *)(param_1 + 0x47) = iVar18;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x87e3fc);
            (*pcVar6)();
          }
          uVar11 = (ulong)(uVar8 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
          puVar12 = puVar10 + uVar11 * 2;
          uVar14 = puVar10[uVar11 * 2];
          if ((uVar19 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar21 = puVar12;
              }
              uVar9 = (int)uVar11 + iVar16;
              iVar16 = iVar16 + 1;
              uVar11 = (ulong)(uVar9 & uVar8 - 1);
              puVar12 = puVar10 + uVar11 * 2;
              uVar14 = puVar10[uVar11 * 2];
              if (uVar19 == uVar14) goto LAB_0087e134;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar21 != (ulong *)0x0) {
              puVar12 = puVar21;
            }
          }
        }
        else {
          uVar1 = uVar8 - 1;
          uVar7 = (uint)(uVar19 >> 4) & 0xfffffff ^ uVar9 >> 9;
          uVar14 = (ulong)(uVar7 & uVar1);
          puVar12 = puVar21 + uVar14 * 2;
          uVar11 = puVar21[uVar14 * 2];
          if (uVar19 == uVar11) goto LAB_0087dfa8;
          if (uVar11 != 0xfffffffffffffff8) {
            iVar18 = 1;
            puVar17 = (ulong *)0x0;
            puVar15 = puVar12;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar17 = puVar15;
              }
              uVar2 = (int)uVar14 + iVar18;
              iVar18 = iVar18 + 1;
              uVar14 = (ulong)(uVar2 & uVar1);
              puVar15 = puVar21 + uVar14 * 2;
              uVar11 = puVar21[uVar14 * 2];
              if (uVar19 == uVar11) goto LAB_0087dfa8;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar12 = puVar17;
            if (puVar17 == (ulong *)0x0) {
              puVar12 = puVar15;
            }
          }
          iVar18 = (int)param_1[0x47] + 1;
          if (uVar8 * 3 <= (uint)(iVar18 * 4)) goto LAB_0087dfd4;
          if ((uVar8 - *(int *)((long)param_1 + 0x23c)) - iVar18 <= uVar8 >> 3) {
            uVar1 = uVar1 | uVar1 >> 1;
            uVar1 = uVar1 | uVar1 >> 2;
            uVar1 = uVar1 | uVar1 >> 4;
            uVar1 = uVar1 | uVar1 >> 8;
            uVar9 = (uVar1 | uVar1 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_1 + 0x48) = uVar9;
            puVar10 = operator_new((ulong)uVar9 << 4);
            *(undefined4 *)(param_1 + 0x47) = 0;
            param_1[0x46] = (long)puVar10;
            *(undefined4 *)((long)param_1 + 0x23c) = 0;
            uVar9 = *(uint *)(param_1 + 0x48);
            if (puVar21 == (ulong *)0x0) {
              puVar3 = puVar10 + (ulong)uVar9 * 2;
              if (puVar10 == puVar3) {
                iVar18 = 1;
              }
              else {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar3 != puVar10);
                puVar10 = (undefined8 *)param_1[0x46];
                uVar9 = *(uint *)(param_1 + 0x48);
                iVar18 = (int)param_1[0x47] + 1;
              }
            }
            else {
              puVar3 = puVar10 + (ulong)uVar9 * 2;
              while( true ) {
                puVar12 = puVar21;
                uVar5 = uRam0000000000000000;
                if (puVar10 == puVar3) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar12 != puVar21 + (ulong)uVar8 * 2; puVar12 = puVar12 + 2) {
                uRam0000000000000000 = *puVar12;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar13 = param_1[0x46];
                  if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0x87e290);
                    (*pcVar6)();
                  }
                  uVar9 = (int)param_1[0x48] - 1;
                  uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar9);
                  puVar15 = (ulong *)(lVar13 + uVar11 * 0x10);
                  uVar14 = *(ulong *)(lVar13 + uVar11 * 0x10);
                  if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                    iVar18 = 1;
                    puVar17 = (ulong *)0x0;
                    do {
                      if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                        puVar17 = puVar15;
                      }
                      uVar1 = (int)uVar11 + iVar18;
                      iVar18 = iVar18 + 1;
                      uVar11 = (ulong)(uVar1 & uVar9);
                      puVar15 = (ulong *)(lVar13 + uVar11 * 0x10);
                      uVar14 = *(ulong *)(lVar13 + uVar11 * 0x10);
                      if (uRam0000000000000000 == uVar14) goto LAB_0087e240;
                    } while (uVar14 != 0xfffffffffffffff8);
                    if (puVar17 != (ulong *)0x0) {
                      puVar15 = puVar17;
                    }
                  }
LAB_0087e240:
                  *puVar15 = uRam0000000000000000;
                  uRam0000000000000000 = uVar5;
                  *(int *)(puVar15 + 1) = (int)puVar12[1];
                  *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                  uVar5 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar5;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              operator_delete(puVar21);
              puVar10 = (undefined8 *)param_1[0x46];
              uVar9 = *(uint *)(param_1 + 0x48);
              iVar18 = (int)param_1[0x47] + 1;
            }
            if (uVar9 == 0) goto LAB_0087e3ec;
            uVar14 = (ulong)(uVar9 - 1 & uVar7);
            puVar21 = puVar10 + uVar14 * 2;
            uVar11 = puVar10[uVar14 * 2];
            puVar12 = puVar21;
            if ((uVar19 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar16 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar15 = puVar21;
                }
                uVar8 = (int)uVar14 + iVar16;
                iVar16 = iVar16 + 1;
                uVar14 = (ulong)(uVar8 & uVar9 - 1);
                puVar21 = puVar10 + uVar14 * 2;
                uVar11 = puVar10[uVar14 * 2];
                puVar12 = puVar21;
                if (uVar19 == uVar11) goto LAB_0087e134;
              } while (uVar11 != 0xfffffffffffffff8);
              puVar12 = puVar15;
              if (puVar15 == (ulong *)0x0) {
                puVar12 = puVar21;
              }
            }
          }
        }
LAB_0087e134:
        *(int *)(param_1 + 0x47) = iVar18;
        if (*puVar12 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
        }
        *puVar12 = uVar19;
        *(int *)(puVar12 + 1) = (int)lVar4;
        uVar8 = *(uint *)(param_1 + 5);
        if (*(uint *)((long)param_1 + 0x2c) <= uVar8) {
          FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
          uVar8 = *(uint *)(param_1 + 5);
        }
        *(ulong *)(param_1[4] + (ulong)uVar8 * 8) = uVar19;
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      }
LAB_0087dfa8:
      lVar20 = *(long *)(lVar20 + 0x20);
    } while (lVar20 != 0);
  }
  if (*(long *)(*(long *)(param_2 + 0x10) + 0x30) == 0) {
    FUN_0087d5a0(param_1);
  }
  *(undefined8 *)(local_10 + 0x280) = local_18;
  return;
}

