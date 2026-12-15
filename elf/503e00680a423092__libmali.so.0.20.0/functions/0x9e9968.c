// 功能：功能未能确认；函数体调用了 FUN_009a5ac4、FUN_009e9780。
// rea decompile_all
// name: FUN_009e9968
// address: 0x9e9968
// body: available
// range: 0x9e9968-0x9ea357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9ea274 to 0x9e9780 FUN_009e9780 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e9968(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  
  puVar5 = (ulong *)*param_2;
  puVar2 = puVar5 + (ulong)*(uint *)(param_2 + 1) * 2;
  plVar14 = (long *)0x0;
  if (puVar5 == puVar2) {
    return;
  }
  do {
    plVar11 = (long *)0x0;
    uVar6 = *puVar5;
    lVar10 = *param_3;
    if ((int)param_3[2] == 0) {
LAB_009e99d4:
      if (plVar14 != (long *)0x0) {
LAB_009e99d8:
        if ((plVar14 != plVar11) &&
           ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar14 + 0x16) ||
            (*(uint *)((long)plVar14 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4))))) {
          uVar4 = *(uint *)(plVar14 + 0xb);
          lVar18 = plVar14[0x15];
          lVar10 = plVar14[0x14];
          if (*(uint *)((long)plVar14 + 0x5c) <= uVar4) {
            FUN_009a5ac4(plVar14 + 10,0);
            uVar4 = *(uint *)(plVar14 + 0xb);
          }
          lVar3 = plVar14[10] + (ulong)uVar4 * 0x10;
          if (lVar3 != 0) {
            *(long *)(plVar14[10] + (ulong)uVar4 * 0x10) = lVar18;
            *(long *)(lVar3 + 8) = lVar10;
            uVar4 = *(uint *)(plVar14 + 0xb);
          }
          plVar17 = (long *)*plVar14;
          plVar14[0x15] = 0;
          *(uint *)(plVar14 + 0xb) = uVar4 + 1;
          plVar14[0x14] = 0;
          if (((plVar17 != (long *)0x0) && (plVar11 != plVar17)) &&
             ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar17 + 0x16) ||
              (*(uint *)((long)plVar17 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4))))) {
            uVar4 = *(uint *)(plVar17 + 0xb);
            lVar18 = plVar17[0x15];
            lVar10 = plVar17[0x14];
            if (*(uint *)((long)plVar17 + 0x5c) <= uVar4) {
              FUN_009a5ac4(plVar17 + 10,0);
              uVar4 = *(uint *)(plVar17 + 0xb);
            }
            lVar3 = plVar17[10] + (ulong)uVar4 * 0x10;
            if (lVar3 != 0) {
              *(long *)(plVar17[10] + (ulong)uVar4 * 0x10) = lVar18;
              *(long *)(lVar3 + 8) = lVar10;
              uVar4 = *(uint *)(plVar17 + 0xb);
            }
            plVar14 = (long *)*plVar17;
            plVar17[0x15] = 0;
            *(uint *)(plVar17 + 0xb) = uVar4 + 1;
            plVar17[0x14] = 0;
            if ((plVar14 != (long *)0x0) && (plVar11 != plVar14)) {
              if ((*(uint *)(plVar14 + 0x16) < *(uint *)(plVar11 + 0x16)) &&
                 (*(uint *)((long)plVar11 + 0xb4) < *(uint *)((long)plVar14 + 0xb4))) {
                uVar6 = *puVar5;
                goto LAB_009e9e24;
              }
              uVar4 = *(uint *)(plVar14 + 0xb);
              lVar18 = plVar14[0x15];
              lVar10 = plVar14[0x14];
              if (*(uint *)((long)plVar14 + 0x5c) <= uVar4) {
                FUN_009a5ac4(plVar14 + 10,0);
                uVar4 = *(uint *)(plVar14 + 0xb);
              }
              lVar3 = plVar14[10] + (ulong)uVar4 * 0x10;
              if (lVar3 != 0) {
                *(long *)(plVar14[10] + (ulong)uVar4 * 0x10) = lVar18;
                *(long *)(lVar3 + 8) = lVar10;
                uVar4 = *(uint *)(plVar14 + 0xb);
              }
              plVar17 = (long *)*plVar14;
              plVar14[0x15] = 0;
              *(uint *)(plVar14 + 0xb) = uVar4 + 1;
              plVar14[0x14] = 0;
              if ((plVar17 != (long *)0x0) && (plVar11 != plVar17)) {
                if ((*(uint *)(plVar17 + 0x16) < *(uint *)(plVar11 + 0x16)) &&
                   (*(uint *)((long)plVar11 + 0xb4) < *(uint *)((long)plVar17 + 0xb4))) {
                  uVar6 = *puVar5;
                  goto LAB_009e9e24;
                }
                uVar4 = *(uint *)(plVar17 + 0xb);
                lVar18 = plVar17[0x15];
                lVar10 = plVar17[0x14];
                if (*(uint *)((long)plVar17 + 0x5c) <= uVar4) {
                  FUN_009a5ac4(plVar17 + 10,0);
                  uVar4 = *(uint *)(plVar17 + 0xb);
                }
                lVar3 = plVar17[10] + (ulong)uVar4 * 0x10;
                if (lVar3 != 0) {
                  *(long *)(plVar17[10] + (ulong)uVar4 * 0x10) = lVar18;
                  *(long *)(lVar3 + 8) = lVar10;
                  uVar4 = *(uint *)(plVar17 + 0xb);
                }
                plVar14 = (long *)*plVar17;
                plVar17[0x15] = 0;
                *(uint *)(plVar17 + 0xb) = uVar4 + 1;
                plVar17[0x14] = 0;
                if (((plVar14 != (long *)0x0) && (plVar11 != plVar14)) &&
                   ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar14 + 0x16) ||
                    (*(uint *)((long)plVar14 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4))))) {
                  uVar4 = *(uint *)(plVar14 + 0xb);
                  lVar18 = plVar14[0x15];
                  lVar10 = plVar14[0x14];
                  if (*(uint *)((long)plVar14 + 0x5c) <= uVar4) {
                    FUN_009a5ac4(plVar14 + 10,0);
                    uVar4 = *(uint *)(plVar14 + 0xb);
                  }
                  lVar3 = plVar14[10] + (ulong)uVar4 * 0x10;
                  if (lVar3 != 0) {
                    *(long *)(plVar14[10] + (ulong)uVar4 * 0x10) = lVar18;
                    *(long *)(lVar3 + 8) = lVar10;
                    uVar4 = *(uint *)(plVar14 + 0xb);
                  }
                  plVar17 = (long *)*plVar14;
                  plVar14[0x15] = 0;
                  *(uint *)(plVar14 + 0xb) = uVar4 + 1;
                  plVar14[0x14] = 0;
                  if ((plVar17 != (long *)0x0) && (plVar11 != plVar17)) {
                    if ((*(uint *)(plVar17 + 0x16) < *(uint *)(plVar11 + 0x16)) &&
                       (*(uint *)((long)plVar11 + 0xb4) < *(uint *)((long)plVar17 + 0xb4))) {
                      uVar6 = *puVar5;
                      goto LAB_009e9e24;
                    }
                    uVar4 = *(uint *)(plVar17 + 0xb);
                    lVar18 = plVar17[0x15];
                    lVar10 = plVar17[0x14];
                    if (*(uint *)((long)plVar17 + 0x5c) <= uVar4) {
                      FUN_009a5ac4(plVar17 + 10,0);
                      uVar4 = *(uint *)(plVar17 + 0xb);
                    }
                    lVar3 = plVar17[10] + (ulong)uVar4 * 0x10;
                    if (lVar3 != 0) {
                      *(long *)(plVar17[10] + (ulong)uVar4 * 0x10) = lVar18;
                      *(long *)(lVar3 + 8) = lVar10;
                      uVar4 = *(uint *)(plVar17 + 0xb);
                    }
                    plVar14 = (long *)*plVar17;
                    plVar17[0x15] = 0;
                    *(uint *)(plVar17 + 0xb) = uVar4 + 1;
                    plVar17[0x14] = 0;
                    if (((plVar14 != (long *)0x0) && (plVar11 != plVar14)) &&
                       ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar14 + 0x16) ||
                        (*(uint *)((long)plVar14 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4))))) {
                      uVar4 = *(uint *)(plVar14 + 0xb);
                      lVar18 = plVar14[0x15];
                      lVar10 = plVar14[0x14];
                      if (*(uint *)((long)plVar14 + 0x5c) <= uVar4) {
                        FUN_009a5ac4(plVar14 + 10,0);
                        uVar4 = *(uint *)(plVar14 + 0xb);
                      }
                      lVar3 = plVar14[10] + (ulong)uVar4 * 0x10;
                      if (lVar3 != 0) {
                        *(long *)(plVar14[10] + (ulong)uVar4 * 0x10) = lVar18;
                        *(long *)(lVar3 + 8) = lVar10;
                        uVar4 = *(uint *)(plVar14 + 0xb);
                      }
                      plVar17 = (long *)*plVar14;
                      plVar14[0x15] = 0;
                      *(uint *)(plVar14 + 0xb) = uVar4 + 1;
                      plVar14[0x14] = 0;
                      if (((plVar17 != (long *)0x0) && (plVar11 != plVar17)) &&
                         ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar17 + 0x16) ||
                          (*(uint *)((long)plVar17 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4))))) {
                        uVar4 = *(uint *)(plVar17 + 0xb);
                        lVar18 = plVar17[0x15];
                        lVar10 = plVar17[0x14];
                        if (*(uint *)((long)plVar17 + 0x5c) <= uVar4) {
                          FUN_009a5ac4(plVar17 + 10,0);
                          uVar4 = *(uint *)(plVar17 + 0xb);
                        }
                        lVar3 = plVar17[10] + (ulong)uVar4 * 0x10;
                        if (lVar3 != 0) {
                          *(long *)(plVar17[10] + (ulong)uVar4 * 0x10) = lVar18;
                          *(long *)(lVar3 + 8) = lVar10;
                          uVar4 = *(uint *)(plVar17 + 0xb);
                        }
                        plVar14 = (long *)*plVar17;
                        plVar17[0x15] = 0;
                        *(uint *)(plVar17 + 0xb) = uVar4 + 1;
                        plVar17[0x14] = 0;
                        if (((plVar14 != (long *)0x0) && (plVar11 != plVar14)) &&
                           ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar14 + 0x16) ||
                            (*(uint *)((long)plVar14 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4)))))
                        {
                          uVar4 = *(uint *)(plVar14 + 0xb);
                          lVar18 = plVar14[0x15];
                          lVar10 = plVar14[0x14];
                          if (*(uint *)((long)plVar14 + 0x5c) <= uVar4) {
                            FUN_009a5ac4(plVar14 + 10,0);
                            uVar4 = *(uint *)(plVar14 + 0xb);
                          }
                          lVar3 = plVar14[10] + (ulong)uVar4 * 0x10;
                          if (lVar3 != 0) {
                            *(long *)(plVar14[10] + (ulong)uVar4 * 0x10) = lVar18;
                            *(long *)(lVar3 + 8) = lVar10;
                            uVar4 = *(uint *)(plVar14 + 0xb);
                          }
                          plVar17 = (long *)*plVar14;
                          plVar14[0x15] = 0;
                          *(uint *)(plVar14 + 0xb) = uVar4 + 1;
                          plVar14[0x14] = 0;
                          if (((plVar17 != (long *)0x0) && (plVar11 != plVar17)) &&
                             ((*(uint *)(plVar11 + 0x16) <= *(uint *)(plVar17 + 0x16) ||
                              (*(uint *)((long)plVar17 + 0xb4) <= *(uint *)((long)plVar11 + 0xb4))))
                             ) {
                            FUN_009e9780(plVar17,plVar11);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar6 = *puVar5;
        }
      }
    }
    else {
      uVar4 = (int)param_3[2] - 1;
      uVar8 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar4);
      lVar18 = uVar8 * 0x10;
      if (uVar6 == *(ulong *)(lVar10 + lVar18)) {
LAB_009e99d0:
        plVar11 = *(long **)(lVar10 + lVar18 + 8);
        goto LAB_009e99d4;
      }
      if (*(ulong *)(lVar10 + lVar18) == 0xfffffffffffffff8) goto LAB_009e99d4;
      iVar9 = 1;
      do {
        uVar1 = (int)uVar8 + iVar9;
        iVar9 = iVar9 + 1;
        uVar8 = (ulong)(uVar1 & uVar4);
        lVar18 = uVar8 * 0x10;
        if (uVar6 == *(ulong *)(lVar10 + lVar18)) goto LAB_009e99d0;
      } while (*(ulong *)(lVar10 + lVar18) != 0xfffffffffffffff8);
      plVar11 = (long *)0x0;
      if (plVar14 != (long *)0x0) goto LAB_009e99d8;
    }
LAB_009e9e24:
    plVar14 = plVar11;
    do {
      while( true ) {
        puVar7 = (ulong *)(plVar14 + 0x15);
        plVar14 = (long *)*plVar14;
        if (*puVar7 != 0) break;
        *puVar7 = uVar6;
        if (plVar14 == (long *)0x0) goto LAB_009e9e4c;
      }
    } while (plVar14 != (long *)0x0);
LAB_009e9e4c:
    uVar6 = puVar5[1];
    plVar11[0x14] = uVar6;
    for (plVar14 = (long *)*plVar11; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
      plVar14[0x14] = uVar6;
    }
    puVar5 = puVar5 + 2;
    if (puVar2 == puVar5) {
      uVar4 = *(uint *)(plVar11 + 0xb);
      lVar18 = plVar11[0x15];
      lVar10 = plVar11[0x14];
      if (*(uint *)((long)plVar11 + 0x5c) <= uVar4) {
        FUN_009a5ac4(plVar11 + 10,0);
        uVar4 = *(uint *)(plVar11 + 0xb);
      }
      lVar3 = plVar11[10] + (ulong)uVar4 * 0x10;
      if (lVar3 != 0) {
        *(long *)(plVar11[10] + (ulong)uVar4 * 0x10) = lVar18;
        *(long *)(lVar3 + 8) = lVar10;
        uVar4 = *(uint *)(plVar11 + 0xb);
      }
      puVar15 = (undefined8 *)*plVar11;
      plVar11[0x15] = 0;
      *(uint *)(plVar11 + 0xb) = uVar4 + 1;
      plVar11[0x14] = 0;
      if (puVar15 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar15 + 0xb);
      uVar12 = puVar15[0x15];
      uVar16 = puVar15[0x14];
      if (*(uint *)((long)puVar15 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar15 + 10,0);
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      lVar10 = puVar15[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar15[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      puVar13 = (undefined8 *)*puVar15;
      puVar15[0x15] = 0;
      *(uint *)(puVar15 + 0xb) = uVar4 + 1;
      puVar15[0x14] = 0;
      if (puVar13 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar13 + 0xb);
      uVar12 = puVar13[0x15];
      uVar16 = puVar13[0x14];
      if (*(uint *)((long)puVar13 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar13 + 10,0);
        uVar4 = *(uint *)(puVar13 + 0xb);
      }
      lVar10 = puVar13[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar13[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar13 + 0xb);
      }
      puVar15 = (undefined8 *)*puVar13;
      puVar13[0x15] = 0;
      *(uint *)(puVar13 + 0xb) = uVar4 + 1;
      puVar13[0x14] = 0;
      if (puVar15 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar15 + 0xb);
      uVar12 = puVar15[0x15];
      uVar16 = puVar15[0x14];
      if (*(uint *)((long)puVar15 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar15 + 10,0);
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      lVar10 = puVar15[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar15[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      puVar13 = (undefined8 *)*puVar15;
      puVar15[0x15] = 0;
      *(uint *)(puVar15 + 0xb) = uVar4 + 1;
      puVar15[0x14] = 0;
      if (puVar13 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar13 + 0xb);
      uVar12 = puVar13[0x15];
      uVar16 = puVar13[0x14];
      if (*(uint *)((long)puVar13 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar13 + 10,0);
        uVar4 = *(uint *)(puVar13 + 0xb);
      }
      lVar10 = puVar13[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar13[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar13 + 0xb);
      }
      puVar15 = (undefined8 *)*puVar13;
      puVar13[0x15] = 0;
      *(uint *)(puVar13 + 0xb) = uVar4 + 1;
      puVar13[0x14] = 0;
      if (puVar15 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar15 + 0xb);
      uVar12 = puVar15[0x15];
      uVar16 = puVar15[0x14];
      if (*(uint *)((long)puVar15 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar15 + 10,0);
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      lVar10 = puVar15[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar15[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      puVar13 = (undefined8 *)*puVar15;
      puVar15[0x15] = 0;
      *(uint *)(puVar15 + 0xb) = uVar4 + 1;
      puVar15[0x14] = 0;
      if (puVar13 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar13 + 0xb);
      uVar12 = puVar13[0x15];
      uVar16 = puVar13[0x14];
      if (*(uint *)((long)puVar13 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar13 + 10,0);
        uVar4 = *(uint *)(puVar13 + 0xb);
      }
      lVar10 = puVar13[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar13[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar13 + 0xb);
      }
      puVar15 = (undefined8 *)*puVar13;
      puVar13[0x15] = 0;
      *(uint *)(puVar13 + 0xb) = uVar4 + 1;
      puVar13[0x14] = 0;
      if (puVar15 == (undefined8 *)0x0) {
        return;
      }
      uVar4 = *(uint *)(puVar15 + 0xb);
      uVar12 = puVar15[0x15];
      uVar16 = puVar15[0x14];
      if (*(uint *)((long)puVar15 + 0x5c) <= uVar4) {
        FUN_009a5ac4(puVar15 + 10,0);
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      lVar10 = puVar15[10] + (ulong)uVar4 * 0x10;
      if (lVar10 != 0) {
        *(undefined8 *)(puVar15[10] + (ulong)uVar4 * 0x10) = uVar12;
        *(undefined8 *)(lVar10 + 8) = uVar16;
        uVar4 = *(uint *)(puVar15 + 0xb);
      }
      plVar14 = (long *)*puVar15;
      puVar15[0x15] = 0;
      *(uint *)(puVar15 + 0xb) = uVar4 + 1;
      puVar15[0x14] = 0;
      if (plVar14 == (long *)0x0) {
        return;
      }
      uVar4 = *(uint *)(plVar14 + 0xb);
      lVar10 = plVar14[0x15];
      lVar18 = plVar14[0x14];
      if (*(uint *)((long)plVar14 + 0x5c) <= uVar4) {
        FUN_009a5ac4(plVar14 + 10,0);
        uVar4 = *(uint *)(plVar14 + 0xb);
      }
      lVar3 = plVar14[10] + (ulong)uVar4 * 0x10;
      if (lVar3 != 0) {
        *(long *)(plVar14[10] + (ulong)uVar4 * 0x10) = lVar10;
        *(long *)(lVar3 + 8) = lVar18;
        uVar4 = *(uint *)(plVar14 + 0xb);
      }
      plVar14[0x15] = 0;
      *(uint *)(plVar14 + 0xb) = uVar4 + 1;
      plVar14[0x14] = 0;
      if (*plVar14 == 0) {
        return;
      }
      FUN_009e9780(*plVar14,0);
      return;
    }
    plVar14 = plVar11;
  } while( true );
}

