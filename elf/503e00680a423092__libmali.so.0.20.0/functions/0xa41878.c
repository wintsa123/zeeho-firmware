// 功能：功能未能确认；可见将 0 写入 plVar17 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a41878
// address: 0xa41878
// body: available
// range: 0xa41878-0xa4214f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a41878(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  undefined8 *local_40;
  long local_8;
  
  uVar5 = *(uint *)(param_1 + 0xb0);
  lVar13 = *(long *)(param_1 + 0xa0);
  if (uVar5 != 0) {
    uVar7 = (ulong)(uVar5 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    local_40 = (undefined8 *)(lVar13 + uVar7 * 0x10);
    uVar14 = *(ulong *)(lVar13 + uVar7 * 0x10);
    if (param_2 == uVar14) goto LAB_00a418c8;
    if (uVar14 != 0xfffffffffffffff8) {
      iVar12 = 1;
      do {
        uVar6 = (int)uVar7 + iVar12;
        iVar12 = iVar12 + 1;
        uVar7 = (ulong)(uVar6 & uVar5 - 1);
        local_40 = (undefined8 *)(lVar13 + uVar7 * 0x10);
        uVar14 = *(ulong *)(lVar13 + uVar7 * 0x10);
        if (param_2 == uVar14) goto LAB_00a418c8;
      } while (uVar14 != 0xfffffffffffffff8);
    }
  }
  local_40 = (undefined8 *)(lVar13 + (ulong)uVar5 * 0x10);
LAB_00a418c8:
  plVar18 = (long *)local_40[1];
  if (plVar18 != (long *)0x0) {
    *(long *)(*plVar18 + 0x18) = plVar18[1];
    plVar16 = (long *)plVar18[2];
    if (plVar16 != (long *)0x0) {
LAB_00a418ec:
      plVar17 = (long *)*plVar18;
      if (plVar16[1] != 0) {
        uVar5 = *(uint *)(plVar17 + 2);
        uVar7 = (ulong)uVar5;
        plVar19 = (long *)*plVar17;
        if (uVar5 == 0) {
LAB_00a41908:
          uVar5 = (int)uVar7 * 2 - 1;
          uVar5 = uVar5 | uVar5 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          *(uint *)(plVar17 + 2) = uVar5;
          puVar8 = operator_new((ulong)uVar5 << 4);
          *plVar17 = (long)puVar8;
          if (plVar19 == (long *)0x0) {
            uVar5 = *(uint *)(plVar17 + 2);
            *(undefined4 *)(plVar17 + 1) = 0;
            *(undefined4 *)((long)plVar17 + 0xc) = 0;
            puVar1 = puVar8 + (ulong)uVar5 * 2;
            if (puVar8 != puVar1) {
              do {
                if (puVar8 != (undefined8 *)0x0) {
                  *puVar8 = 0;
                }
                puVar8 = puVar8 + 2;
              } while (puVar1 != puVar8);
              puVar8 = (undefined8 *)*plVar17;
              uVar5 = *(uint *)(plVar17 + 2);
            }
          }
          else {
            *(undefined4 *)(plVar17 + 1) = 0;
            *(undefined4 *)((long)plVar17 + 0xc) = 0;
            puVar1 = puVar8 + (ulong)*(uint *)(plVar17 + 2) * 2;
            for (; puVar8 != puVar1; puVar8 = puVar8 + 2) {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0;
              }
            }
            for (plVar21 = plVar19; plVar19 + uVar7 * 2 != plVar21; plVar21 = plVar21 + 2) {
              lVar13 = *plVar21;
              if (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2) {
                lVar10 = plVar17[2];
                lVar20 = *plVar17;
                if ((int)lVar10 == 0) goto LAB_00a419a4;
                iVar12 = 1;
                local_8 = lVar13;
                uVar5 = FUN_00a5f31c(&local_8);
                plVar15 = (long *)0x0;
                lVar13 = *plVar21;
                while( true ) {
                  uVar5 = uVar5 & (int)lVar10 - 1U;
                  lVar9 = (ulong)uVar5 * 0x10;
                  plVar2 = (long *)(lVar20 + lVar9);
                  lVar11 = *(long *)(lVar20 + lVar9);
                  if ((lVar11 - 1U < 0xfffffffffffffffd || lVar11 == -2) &&
                     (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2)) {
                    cVar4 = FUN_00a59df0(lVar13,lVar11,3);
                    lVar13 = *plVar21;
                  }
                  else {
                    cVar4 = lVar11 == lVar13;
                  }
                  plVar22 = plVar2;
                  if (cVar4 != '\0') goto LAB_00a41ec0;
                  if (*(long *)(lVar20 + lVar9) == 0) break;
                  cVar4 = FUN_00a411b8();
                  if ((cVar4 != '\0') && (plVar15 == (long *)0x0)) {
                    plVar15 = plVar2;
                  }
                  uVar5 = iVar12 + uVar5;
                  iVar12 = iVar12 + 1;
                }
                plVar22 = plVar15;
                if (plVar15 == (long *)0x0) {
                  plVar22 = plVar2;
                }
LAB_00a41ec0:
                *plVar22 = lVar13;
                plVar22[1] = plVar21[1];
                *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
              }
            }
            operator_delete(plVar19);
            puVar8 = (undefined8 *)*plVar17;
            uVar5 = *(uint *)(plVar17 + 2);
          }
          if (uVar5 == 0) {
LAB_00a41d30:
            *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xa41d48);
            (*pcVar3)();
          }
          local_8 = plVar16[2];
          iVar12 = 1;
          uVar6 = FUN_00a5f31c(&local_8);
          plVar19 = (long *)0x0;
          while( true ) {
            uVar6 = uVar6 & uVar5 - 1;
            lVar13 = plVar16[2];
            plVar21 = puVar8 + (ulong)uVar6 * 2;
            lVar10 = puVar8[(ulong)uVar6 * 2];
            if ((lVar10 - 1U < 0xfffffffffffffffd || lVar10 == -2) &&
               (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2)) {
              cVar4 = FUN_00a59df0(lVar13,lVar10,3);
            }
            else {
              cVar4 = lVar13 == lVar10;
            }
            if (cVar4 != '\0') goto LAB_00a41df8;
            if (*plVar21 == 0) break;
            cVar4 = FUN_00a411b8();
            if ((cVar4 == '\0') || (plVar19 != (long *)0x0)) {
              plVar21 = plVar19;
            }
            plVar19 = plVar21;
            uVar6 = iVar12 + uVar6;
            iVar12 = iVar12 + 1;
          }
LAB_00a41f78:
          if (plVar19 != (long *)0x0) {
            plVar21 = plVar19;
          }
          iVar12 = (int)plVar17[1] + 1;
        }
        else {
          local_8 = plVar16[2];
          iVar12 = 1;
          plVar21 = (long *)0x0;
          uVar6 = FUN_00a5f31c(&local_8);
          while( true ) {
            uVar6 = uVar6 & uVar5 - 1;
            uVar7 = (ulong)uVar6;
            lVar13 = plVar16[2];
            plVar15 = plVar19 + uVar7 * 2;
            lVar10 = plVar19[uVar7 * 2];
            if ((lVar10 - 1U < 0xfffffffffffffffd || lVar10 == -2) &&
               (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2)) {
              cVar4 = FUN_00a59df0(lVar13,lVar10,3);
              if (cVar4 != '\0') goto LAB_00a41a14;
            }
            else if (lVar13 == lVar10) goto LAB_00a41a14;
            if (plVar19[uVar7 * 2] == 0) break;
            if ((plVar19[uVar7 * 2] == -1) && (plVar21 == (long *)0x0)) {
              plVar21 = plVar15;
            }
            uVar6 = iVar12 + uVar6;
            iVar12 = iVar12 + 1;
          }
          uVar5 = *(uint *)(plVar17 + 2);
          uVar7 = (ulong)uVar5;
          if (plVar21 == (long *)0x0) {
            plVar21 = plVar15;
          }
          iVar12 = (int)plVar17[1] + 1;
          if (uVar5 * 3 <= (uint)(iVar12 * 4)) {
            plVar19 = (long *)*plVar17;
            goto LAB_00a41908;
          }
          if ((uVar5 - *(int *)((long)plVar17 + 0xc)) - iVar12 <= uVar5 >> 3) {
            plVar19 = (long *)*plVar17;
            uVar5 = uVar5 - 1 | uVar5 - 1 >> 1;
            uVar5 = uVar5 | uVar5 >> 2;
            uVar5 = uVar5 | uVar5 >> 4;
            uVar5 = uVar5 | uVar5 >> 8;
            uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
            if (uVar5 < 0x40) {
              uVar5 = 0x40;
            }
            *(uint *)(plVar17 + 2) = uVar5;
            puVar8 = operator_new((ulong)uVar5 << 4);
            *plVar17 = (long)puVar8;
            if (plVar19 == (long *)0x0) {
              uVar5 = *(uint *)(plVar17 + 2);
              *(undefined4 *)(plVar17 + 1) = 0;
              *(undefined4 *)((long)plVar17 + 0xc) = 0;
              puVar1 = puVar8 + (ulong)uVar5 * 2;
              if (puVar8 != puVar1) {
                do {
                  if (puVar8 != (undefined8 *)0x0) {
                    *puVar8 = 0;
                  }
                  puVar8 = puVar8 + 2;
                } while (puVar1 != puVar8);
                goto LAB_00a41d24;
              }
            }
            else {
              *(undefined4 *)(plVar17 + 1) = 0;
              *(undefined4 *)((long)plVar17 + 0xc) = 0;
              puVar1 = puVar8 + (ulong)*(uint *)(plVar17 + 2) * 2;
              for (; puVar8 != puVar1; puVar8 = puVar8 + 2) {
                if (puVar8 != (undefined8 *)0x0) {
                  *puVar8 = 0;
                }
              }
              for (plVar21 = plVar19; plVar19 + uVar7 * 2 != plVar21; plVar21 = plVar21 + 2) {
                lVar13 = *plVar21;
                if (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2) {
                  lVar10 = plVar17[2];
                  lVar20 = *plVar17;
                  if ((int)lVar10 == 0) {
LAB_00a419a4:
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xa419b0);
                    lRam0000000000000000 = lVar13;
                    (*pcVar3)();
                  }
                  iVar12 = 1;
                  local_8 = lVar13;
                  uVar5 = FUN_00a5f31c(&local_8);
                  plVar15 = (long *)0x0;
                  lVar13 = *plVar21;
                  while( true ) {
                    uVar5 = uVar5 & (int)lVar10 - 1U;
                    lVar9 = (ulong)uVar5 * 0x10;
                    plVar2 = (long *)(lVar20 + lVar9);
                    lVar11 = *(long *)(lVar20 + lVar9);
                    if ((lVar11 - 1U < 0xfffffffffffffffd || lVar11 == -2) &&
                       (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2)) {
                      cVar4 = FUN_00a59df0(lVar13,lVar11,3);
                      lVar13 = *plVar21;
                    }
                    else {
                      cVar4 = lVar11 == lVar13;
                    }
                    plVar22 = plVar2;
                    if (cVar4 != '\0') goto LAB_00a41cf8;
                    if (*(long *)(lVar20 + lVar9) == 0) break;
                    cVar4 = FUN_00a411b8();
                    if ((cVar4 != '\0') && (plVar15 == (long *)0x0)) {
                      plVar15 = plVar2;
                    }
                    uVar5 = iVar12 + uVar5;
                    iVar12 = iVar12 + 1;
                  }
                  plVar22 = plVar15;
                  if (plVar15 == (long *)0x0) {
                    plVar22 = plVar2;
                  }
LAB_00a41cf8:
                  *plVar22 = lVar13;
                  plVar22[1] = plVar21[1];
                  *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
                }
              }
              operator_delete(plVar19);
LAB_00a41d24:
              puVar8 = (undefined8 *)*plVar17;
              uVar5 = *(uint *)(plVar17 + 2);
            }
            if (uVar5 == 0) goto LAB_00a41d30;
            local_8 = plVar16[2];
            iVar12 = 1;
            uVar6 = FUN_00a5f31c(&local_8);
            plVar19 = (long *)0x0;
            while( true ) {
              uVar6 = uVar6 & uVar5 - 1;
              lVar13 = plVar16[2];
              plVar21 = puVar8 + (ulong)uVar6 * 2;
              lVar10 = puVar8[(ulong)uVar6 * 2];
              if ((lVar10 - 1U < 0xfffffffffffffffd || lVar10 == -2) &&
                 (lVar13 - 1U < 0xfffffffffffffffd || lVar13 == -2)) {
                cVar4 = FUN_00a59df0(lVar13,lVar10,3);
                if (cVar4 != '\0') goto LAB_00a41df8;
              }
              else if (lVar13 == lVar10) goto LAB_00a41df8;
              if (*plVar21 == 0) break;
              cVar4 = FUN_00a411b8();
              if ((cVar4 == '\0') || (plVar19 != (long *)0x0)) {
                plVar21 = plVar19;
              }
              plVar19 = plVar21;
              uVar6 = iVar12 + uVar6;
              iVar12 = iVar12 + 1;
            }
            goto LAB_00a41f78;
          }
        }
        goto LAB_00a41ad4;
      }
      lVar13 = plVar17[2];
      lVar10 = *plVar17;
      if ((int)lVar13 != 0) {
        local_8 = plVar16[2];
        iVar12 = 1;
        uVar5 = FUN_00a5f31c(&local_8);
        while( true ) {
          uVar5 = uVar5 & (int)lVar13 - 1U;
          lVar20 = (ulong)uVar5 * 0x10;
          lVar9 = plVar16[2];
          lVar11 = *(long *)(lVar10 + lVar20);
          if ((lVar11 - 1U < 0xfffffffffffffffd || lVar11 == -2) &&
             (lVar9 - 1U < 0xfffffffffffffffd || lVar9 == -2)) {
            cVar4 = FUN_00a59df0(lVar9,lVar11,3);
          }
          else {
            cVar4 = lVar9 == lVar11;
          }
          if (cVar4 != '\0') {
            *(undefined8 *)(lVar10 + lVar20) = 0xffffffffffffffff;
            *(int *)(plVar17 + 1) = (int)plVar17[1] + -1;
            *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + 1;
            plVar17 = (long *)*plVar18;
            goto LAB_00a41a20;
          }
          if (*(long *)(lVar10 + lVar20) == 0) break;
          uVar5 = iVar12 + uVar5;
          iVar12 = iVar12 + 1;
        }
        goto LAB_00a41a1c;
      }
      goto LAB_00a41a20;
    }
LAB_00a41a3c:
    operator_delete(plVar18);
  }
  *local_40 = 0xfffffffffffffff0;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  return;
LAB_00a41df8:
  iVar12 = (int)plVar17[1] + 1;
LAB_00a41ad4:
  *(int *)(plVar17 + 1) = iVar12;
  if (*plVar21 != 0) {
    *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + -1;
  }
  *plVar21 = plVar16[2];
  plVar21[1] = 0;
  plVar15 = plVar21;
LAB_00a41a14:
  plVar15[1] = plVar16[1];
LAB_00a41a1c:
  plVar17 = (long *)*plVar18;
LAB_00a41a20:
  plVar18[2] = *plVar16;
  *plVar16 = plVar17[4];
  plVar17[4] = (long)plVar16;
  plVar16 = (long *)plVar18[2];
  if (plVar16 == (long *)0x0) goto LAB_00a41a3c;
  goto LAB_00a418ec;
}

