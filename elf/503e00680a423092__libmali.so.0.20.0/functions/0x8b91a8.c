// 功能：功能未能确认；可见将 param_3 写入 lVar21 偏移 8 处的操作。
// rea decompile_all
// name: FUN_008b91a8
// address: 0x8b91a8
// body: available
// range: 0x8b91a8-0x8b9f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8b9ad0 to 0x864600 FUN_00864600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b91a8(long *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  
  plVar14 = param_1 + 1;
  uVar8 = *(uint *)(param_1 + 2);
  if ((uVar8 == 0) || (lVar12 = param_1[1], *(uint *)(lVar12 + 8) <= *(uint *)(lVar12 + 0xc))) {
    uVar8 = *(uint *)(*param_1 + 0x88);
    FUN_00ff1fa0(plVar14,(ulong)uVar8);
    lVar12 = param_1[1] + (ulong)uVar8 * 0x10;
    *(int *)(lVar12 + 0xc) = *(int *)(lVar12 + 0xc) + 1;
    uVar8 = *(uint *)(param_1 + 2);
    lVar12 = param_1[1] + (ulong)uVar8 * 0x10;
    uVar19 = (ulong)*(uint *)(lVar12 + -4);
    if (*(uint *)(lVar12 + -4) == 0) goto LAB_008b92f8;
LAB_008b91f4:
    uVar7 = *(uint *)(lVar12 + -8);
    plVar15 = *(long **)(lVar12 + -0x10);
    bVar6 = (uint)uVar19 == uVar7;
LAB_008b9204:
    uVar17 = (uint)uVar19;
    uVar2 = uVar17 - 1;
    if (param_2 == plVar15[(ulong)uVar2 * 2 + 1]) {
      *(uint *)(lVar12 + -4) = uVar2;
      if ((uVar17 == uVar7) || (plVar14 = plVar15 + uVar19 * 2, param_3 != plVar15[uVar19 * 2])) {
        plVar15[(ulong)uVar2 * 2 + 1] = param_3;
      }
      else {
        uVar19 = (ulong)(uVar17 + 1);
        plVar15[(ulong)uVar2 * 2 + 1] = plVar14[1];
        if (uVar7 != uVar17 + 1) {
          uVar10 = (ulong)(uVar17 + 2);
          *plVar14 = plVar15[uVar19 * 2];
          plVar14[1] = plVar15[uVar19 * 2 + 1];
          if (uVar7 != uVar17 + 2) {
            uVar20 = (ulong)(uVar17 + 3);
            plVar15[uVar19 * 2] = plVar15[uVar10 * 2];
            plVar15[uVar19 * 2 + 1] = plVar15[uVar10 * 2 + 1];
            if (uVar7 != uVar17 + 3) {
              uVar19 = (ulong)(uVar17 + 4);
              plVar15[uVar10 * 2] = plVar15[uVar20 * 2];
              plVar15[uVar10 * 2 + 1] = plVar15[uVar20 * 2 + 1];
              if (uVar7 != uVar17 + 4) {
                uVar10 = (ulong)(uVar17 + 5);
                plVar15[uVar20 * 2] = plVar15[uVar19 * 2];
                plVar15[uVar20 * 2 + 1] = plVar15[uVar19 * 2 + 1];
                if (uVar7 != uVar17 + 5) {
                  uVar20 = (ulong)(uVar17 + 6);
                  plVar15[uVar19 * 2] = plVar15[uVar10 * 2];
                  plVar15[uVar19 * 2 + 1] = plVar15[uVar10 * 2 + 1];
                  if (uVar7 != uVar17 + 6) {
                    uVar19 = (ulong)(uVar17 + 7);
                    plVar15[uVar10 * 2] = plVar15[uVar20 * 2];
                    plVar15[uVar10 * 2 + 1] = plVar15[uVar20 * 2 + 1];
                    if (uVar7 != uVar17 + 7) {
                      uVar10 = (ulong)(uVar17 + 8);
                      plVar15[uVar20 * 2] = plVar15[uVar19 * 2];
                      plVar15[uVar20 * 2 + 1] = plVar15[uVar19 * 2 + 1];
                      if (uVar7 != uVar17 + 8) {
                        uVar20 = (ulong)(uVar17 + 9);
                        plVar15[uVar19 * 2] = plVar15[uVar10 * 2];
                        plVar15[uVar19 * 2 + 1] = plVar15[uVar10 * 2 + 1];
                        if (uVar7 != uVar17 + 9) {
                          uVar19 = (ulong)(uVar17 + 10);
                          plVar15[uVar10 * 2] = plVar15[uVar20 * 2];
                          plVar15[uVar10 * 2 + 1] = plVar15[uVar20 * 2 + 1];
                          if (uVar7 != uVar17 + 10) {
                            uVar17 = uVar17 + 0xb;
                            plVar15[uVar20 * 2] = plVar15[uVar19 * 2];
                            plVar15[uVar20 * 2 + 1] = plVar15[uVar19 * 2 + 1];
                            if (uVar7 != uVar17) {
                              plVar15[uVar19 * 2] = plVar15[(ulong)uVar17 * 2];
                              plVar15[uVar19 * 2 + 1] = plVar15[(ulong)uVar17 * 2 + 1];
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar7 = uVar7 - 1;
      }
      goto LAB_008b959c;
    }
    if (uVar17 != 0xb) goto LAB_008b9358;
LAB_008b9224:
    FUN_008b8c54(param_1,uVar8 - 1);
    uVar8 = *(uint *)(param_1 + 2);
    lVar12 = param_1[1] + (ulong)uVar8 * 0x10;
    uVar17 = *(uint *)(lVar12 + -4);
    uVar19 = (ulong)uVar17;
    uVar7 = *(uint *)(lVar12 + -8);
    lVar13 = *(long *)(lVar12 + -0x10);
    bVar6 = uVar17 == uVar7;
    if (uVar17 == 0) {
LAB_008b9600:
      if (bVar6) {
        uVar7 = uVar7 + 1;
        *(long *)(lVar13 + uVar19 * 0x10) = param_2;
        *(long *)(lVar13 + uVar19 * 0x10 + 8) = param_3;
        uVar8 = *(uint *)(param_1 + 2);
        lVar12 = param_1[1];
      }
      else {
        lVar12 = uVar19 * 0x10;
        if (param_3 != *(long *)(lVar13 + lVar12)) {
          if (uVar7 != 0xb) {
            iVar5 = uVar7 - uVar17;
            iVar1 = uVar17 + 1;
            iVar4 = iVar5 + -1;
            if (iVar5 != 0) {
              lVar22 = (ulong)(uVar17 + iVar4) * 0x10;
              lVar21 = (ulong)(uint)(iVar4 + iVar1) * 0x10;
              iVar18 = iVar5 + -2;
              *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
              *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar22 + 8);
              if (iVar4 != 0) {
                lVar22 = (ulong)(uVar17 + iVar18) * 0x10;
                lVar21 = (ulong)(uint)(iVar18 + iVar1) * 0x10;
                iVar4 = iVar5 + -3;
                *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar22 + 8);
                if (iVar18 != 0) {
                  lVar22 = (ulong)(uVar17 + iVar4) * 0x10;
                  lVar21 = (ulong)(uint)(iVar4 + iVar1) * 0x10;
                  iVar18 = iVar5 + -4;
                  *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                  *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar22 + 8);
                  if (iVar4 != 0) {
                    lVar22 = (ulong)(uVar17 + iVar18) * 0x10;
                    lVar21 = (ulong)(uint)(iVar18 + iVar1) * 0x10;
                    iVar4 = iVar5 + -5;
                    *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                    *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar22 + 8);
                    if (iVar18 != 0) {
                      lVar22 = (ulong)(uVar17 + iVar4) * 0x10;
                      lVar21 = (ulong)(uint)(iVar4 + iVar1) * 0x10;
                      iVar18 = iVar5 + -6;
                      *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                      *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar22 + 8);
                      if (iVar4 != 0) {
                        lVar22 = (ulong)(uVar17 + iVar18) * 0x10;
                        lVar21 = (ulong)(uint)(iVar18 + iVar1) * 0x10;
                        iVar4 = iVar5 + -7;
                        *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                        *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar22 + 8);
                        if (iVar18 != 0) {
                          lVar22 = (ulong)(uVar17 + iVar4) * 0x10;
                          lVar21 = (ulong)(uint)(iVar4 + iVar1) * 0x10;
                          iVar18 = iVar5 + -8;
                          *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                          *(undefined8 *)(lVar13 + lVar21 + 8) =
                               *(undefined8 *)(lVar13 + lVar22 + 8);
                          if (iVar4 != 0) {
                            lVar22 = (ulong)(uVar17 + iVar18) * 0x10;
                            lVar21 = (ulong)(uint)(iVar18 + iVar1) * 0x10;
                            iVar4 = iVar5 + -9;
                            *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                            *(undefined8 *)(lVar13 + lVar21 + 8) =
                                 *(undefined8 *)(lVar13 + lVar22 + 8);
                            if (iVar18 != 0) {
                              lVar22 = (ulong)(uVar17 + iVar4) * 0x10;
                              lVar21 = (ulong)(uint)(iVar4 + iVar1) * 0x10;
                              iVar18 = iVar5 + -10;
                              *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                              *(undefined8 *)(lVar13 + lVar21 + 8) =
                                   *(undefined8 *)(lVar13 + lVar22 + 8);
                              if (iVar4 != 0) {
                                lVar22 = (ulong)(uVar17 + iVar18) * 0x10;
                                lVar21 = (ulong)(uint)(iVar18 + iVar1) * 0x10;
                                *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar22);
                                *(undefined8 *)(lVar13 + lVar21 + 8) =
                                     *(undefined8 *)(lVar13 + lVar22 + 8);
                                if (iVar18 != 0) {
                                  lVar22 = (ulong)(uVar17 + iVar5 + -0xb) * 0x10;
                                  lVar21 = (ulong)(uint)(iVar5 + -0xb + iVar1) * 0x10;
                                  *(undefined8 *)(lVar13 + lVar21) =
                                       *(undefined8 *)(lVar13 + lVar22);
                                  *(undefined8 *)(lVar13 + lVar21 + 8) =
                                       *(undefined8 *)(lVar13 + lVar22 + 8);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            *(long *)(lVar13 + lVar12) = param_2;
            uVar7 = uVar7 + 1;
            *(long *)(lVar13 + lVar12 + 8) = param_3;
            uVar8 = *(uint *)(param_1 + 2);
            goto LAB_008b95a8;
          }
          goto LAB_008b9278;
        }
        *(long *)(lVar13 + lVar12) = param_2;
        uVar8 = *(uint *)(param_1 + 2);
        lVar12 = param_1[1];
      }
    }
    else {
      lVar21 = lVar13 + (ulong)(uVar17 - 1) * 0x10;
      if (param_2 != *(long *)(lVar21 + 8)) {
        if (uVar17 != 0xb) goto LAB_008b9600;
LAB_008b9278:
        uVar17 = uVar8 - 1;
        uVar7 = 0xc;
        *(undefined4 *)(param_1[1] + (ulong)uVar17 * 0x10 + 8) = 0xc;
        goto joined_r0x008b95bc;
      }
      *(uint *)(lVar12 + -4) = uVar17 - 1;
      if (uVar17 != uVar7) {
        lVar12 = uVar19 * 0x10;
        if (param_3 == *(long *)(lVar13 + lVar12)) {
          *(undefined8 *)(lVar21 + 8) = *(undefined8 *)(lVar13 + lVar12 + 8);
          if (uVar7 != uVar17 + 1) {
            lVar21 = (ulong)(uVar17 + 1) * 0x10;
            *(undefined8 *)(lVar13 + lVar12) = *(undefined8 *)(lVar13 + lVar21);
            *(undefined8 *)(lVar13 + lVar12 + 8) = *(undefined8 *)(lVar13 + lVar21 + 8);
            if (uVar7 != uVar17 + 2) {
              lVar12 = (ulong)(uVar17 + 2) * 0x10;
              *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar12);
              *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar12 + 8);
              if (uVar7 != uVar17 + 3) {
                lVar21 = (ulong)(uVar17 + 3) * 0x10;
                *(undefined8 *)(lVar13 + lVar12) = *(undefined8 *)(lVar13 + lVar21);
                *(undefined8 *)(lVar13 + lVar12 + 8) = *(undefined8 *)(lVar13 + lVar21 + 8);
                if (uVar7 != uVar17 + 4) {
                  lVar12 = (ulong)(uVar17 + 4) * 0x10;
                  *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar12);
                  *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar12 + 8);
                  if (uVar7 != uVar17 + 5) {
                    lVar21 = (ulong)(uVar17 + 5) * 0x10;
                    *(undefined8 *)(lVar13 + lVar12) = *(undefined8 *)(lVar13 + lVar21);
                    *(undefined8 *)(lVar13 + lVar12 + 8) = *(undefined8 *)(lVar13 + lVar21 + 8);
                    if (uVar7 != uVar17 + 6) {
                      lVar12 = (ulong)(uVar17 + 6) * 0x10;
                      *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar12);
                      *(undefined8 *)(lVar13 + lVar21 + 8) = *(undefined8 *)(lVar13 + lVar12 + 8);
                      if (uVar7 != uVar17 + 7) {
                        lVar21 = (ulong)(uVar17 + 7) * 0x10;
                        *(undefined8 *)(lVar13 + lVar12) = *(undefined8 *)(lVar13 + lVar21);
                        *(undefined8 *)(lVar13 + lVar12 + 8) = *(undefined8 *)(lVar13 + lVar21 + 8);
                        if (uVar7 != uVar17 + 8) {
                          lVar12 = (ulong)(uVar17 + 8) * 0x10;
                          *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar12);
                          *(undefined8 *)(lVar13 + lVar21 + 8) =
                               *(undefined8 *)(lVar13 + lVar12 + 8);
                          if (uVar7 != uVar17 + 9) {
                            lVar21 = (ulong)(uVar17 + 9) * 0x10;
                            *(undefined8 *)(lVar13 + lVar12) = *(undefined8 *)(lVar13 + lVar21);
                            *(undefined8 *)(lVar13 + lVar12 + 8) =
                                 *(undefined8 *)(lVar13 + lVar21 + 8);
                            if (uVar7 != uVar17 + 10) {
                              lVar12 = (ulong)(uVar17 + 10) * 0x10;
                              *(undefined8 *)(lVar13 + lVar21) = *(undefined8 *)(lVar13 + lVar12);
                              *(undefined8 *)(lVar13 + lVar21 + 8) =
                                   *(undefined8 *)(lVar13 + lVar12 + 8);
                              if (uVar7 != uVar17 + 0xb) {
                                lVar21 = (ulong)(uVar17 + 0xb) * 0x10;
                                *(undefined8 *)(lVar13 + lVar12) = *(undefined8 *)(lVar13 + lVar21);
                                *(undefined8 *)(lVar13 + lVar12 + 8) =
                                     *(undefined8 *)(lVar13 + lVar21 + 8);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar7 = uVar7 - 1;
          uVar8 = *(uint *)(param_1 + 2);
          lVar12 = param_1[1];
          goto LAB_008b95ac;
        }
      }
      *(long *)(lVar21 + 8) = param_3;
      uVar8 = *(uint *)(param_1 + 2);
      lVar12 = param_1[1];
    }
  }
  else {
    lVar12 = lVar12 + (ulong)uVar8 * 0x10;
    uVar19 = (ulong)*(uint *)(lVar12 + -4);
    if (*(uint *)(lVar12 + -4) != 0) goto LAB_008b91f4;
LAB_008b92f8:
    plVar15 = *(long **)(lVar12 + -0x10);
    if (param_2 < *plVar15) {
      uVar19 = FUN_00ff1ef4(plVar14,uVar8 - 1);
      if (uVar19 == 0) {
        *(long *)*param_1 = param_2;
        uVar10 = (ulong)*(uint *)(param_1 + 2);
LAB_008b9334:
        lVar12 = param_1[1] + uVar10 * 0x10;
        uVar17 = *(uint *)(lVar12 + -4);
      }
      else {
        lVar13 = (uVar19 & 0x3f) * 0x10;
        lVar12 = (uVar19 & 0xffffffffffffffc0) + lVar13;
        uVar10 = (ulong)*(uint *)(param_1 + 2);
        if (*(long *)(lVar12 + 8) != param_2) goto LAB_008b9334;
        plVar15 = *(long **)(param_1[1] + uVar10 * 0x10 + -0x10);
        FUN_00ff1fa0(plVar14,*(uint *)(param_1 + 2) - 1);
        if (param_3 < *plVar15) {
          lVar13 = param_1[2];
          *(long *)(lVar12 + 8) = param_3;
          iVar1 = (int)lVar13 + -1;
          if (iVar1 == 0) {
            return;
          }
          FUN_00864600(param_1,iVar1,param_3);
          return;
        }
        lVar21 = param_1[1];
        param_2 = *(long *)((uVar19 & 0xffffffffffffffc0) + lVar13);
        lVar12 = lVar21 + (ulong)*(uint *)(param_1 + 2) * 0x10;
        lVar13 = *param_1;
        uVar8 = *(uint *)(lVar12 + -8);
        puVar16 = *(undefined8 **)(lVar12 + -0x10);
        if (uVar8 == 1) {
          puVar11 = *(undefined8 **)(lVar13 + 0x90);
          *puVar16 = *puVar11;
          *puVar11 = puVar16;
          FUN_0087ad40(param_1,*(undefined4 *)(lVar13 + 0x88));
          uVar10 = (ulong)*(uint *)(param_1 + 2);
          goto LAB_008b9334;
        }
        uVar7 = *(uint *)(lVar12 + -4);
        uVar19 = (ulong)(uVar7 + 1);
        if (uVar8 != uVar7 + 1) {
          uVar10 = (ulong)(uVar7 + 2);
          puVar16[(ulong)uVar7 * 2] = puVar16[uVar19 * 2];
          puVar16[(ulong)uVar7 * 2 + 1] = puVar16[uVar19 * 2 + 1];
          if (uVar8 != uVar7 + 2) {
            uVar20 = (ulong)(uVar7 + 3);
            puVar16[uVar19 * 2] = puVar16[uVar10 * 2];
            puVar16[uVar19 * 2 + 1] = puVar16[uVar10 * 2 + 1];
            if (uVar8 != uVar7 + 3) {
              uVar19 = (ulong)(uVar7 + 4);
              puVar16[uVar10 * 2] = puVar16[uVar20 * 2];
              puVar16[uVar10 * 2 + 1] = puVar16[uVar20 * 2 + 1];
              if (uVar8 != uVar7 + 4) {
                uVar10 = (ulong)(uVar7 + 5);
                puVar16[uVar20 * 2] = puVar16[uVar19 * 2];
                puVar16[uVar20 * 2 + 1] = puVar16[uVar19 * 2 + 1];
                if (uVar8 != uVar7 + 5) {
                  uVar20 = (ulong)(uVar7 + 6);
                  puVar16[uVar19 * 2] = puVar16[uVar10 * 2];
                  puVar16[uVar19 * 2 + 1] = puVar16[uVar10 * 2 + 1];
                  if (uVar8 != uVar7 + 6) {
                    uVar19 = (ulong)(uVar7 + 7);
                    puVar16[uVar10 * 2] = puVar16[uVar20 * 2];
                    puVar16[uVar10 * 2 + 1] = puVar16[uVar20 * 2 + 1];
                    if (uVar8 != uVar7 + 7) {
                      uVar10 = (ulong)(uVar7 + 8);
                      puVar16[uVar20 * 2] = puVar16[uVar19 * 2];
                      puVar16[uVar20 * 2 + 1] = puVar16[uVar19 * 2 + 1];
                      if (uVar8 != uVar7 + 8) {
                        uVar20 = (ulong)(uVar7 + 9);
                        puVar16[uVar19 * 2] = puVar16[uVar10 * 2];
                        puVar16[uVar19 * 2 + 1] = puVar16[uVar10 * 2 + 1];
                        if (uVar8 != uVar7 + 9) {
                          uVar19 = (ulong)(uVar7 + 10);
                          puVar16[uVar10 * 2] = puVar16[uVar20 * 2];
                          puVar16[uVar10 * 2 + 1] = puVar16[uVar20 * 2 + 1];
                          if (uVar8 != uVar7 + 10) {
                            uVar7 = uVar7 + 0xb;
                            puVar16[uVar20 * 2] = puVar16[uVar19 * 2];
                            puVar16[uVar20 * 2 + 1] = puVar16[uVar19 * 2 + 1];
                            if (uVar8 != uVar7) {
                              puVar16[uVar19 * 2] = puVar16[(ulong)uVar7 * 2];
                              puVar16[uVar19 * 2 + 1] = puVar16[(ulong)uVar7 * 2 + 1];
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          lVar21 = param_1[1];
          uVar8 = *(uint *)(lVar21 + (ulong)*(uint *)(param_1 + 2) * 0x10 + -8);
        }
        uVar7 = *(uint *)(lVar13 + 0x88);
        *(uint *)(lVar21 + (ulong)uVar7 * 0x10 + 8) = uVar8 - 1;
        if (uVar7 != 0) {
          lVar12 = (ulong)(uVar7 - 1) * 0x10;
          lVar21 = *(long *)(param_1[1] + lVar12);
          uVar7 = *(uint *)(param_1[1] + lVar12 + 0xc);
          *(ulong *)(lVar21 + (ulong)uVar7 * 8) =
               (ulong)(uVar8 - 2) | *(ulong *)(lVar21 + (ulong)uVar7 * 8) & 0xffffffffffffffc0;
        }
        uVar10 = (ulong)*(uint *)(param_1 + 2);
        lVar12 = param_1[1] + uVar10 * 0x10;
        uVar17 = *(uint *)(lVar12 + -4);
        if (uVar8 - 1 == uVar17) {
          uVar9 = 0;
          if (*(int *)(lVar13 + 0x88) != 0) {
            FUN_00864600(param_1,*(int *)(lVar13 + 0x88),puVar16[(ulong)(uVar8 - 2) * 2 + 1]);
            uVar9 = *(undefined4 *)(lVar13 + 0x88);
          }
          FUN_00ff21f8(plVar14,uVar9);
          uVar10 = (ulong)*(uint *)(param_1 + 2);
          goto LAB_008b9334;
        }
      }
      uVar19 = (ulong)uVar17;
      uVar8 = (uint)uVar10;
      uVar7 = *(uint *)(lVar12 + -8);
      plVar15 = *(long **)(lVar12 + -0x10);
      bVar6 = uVar7 == uVar17;
      if (uVar17 == 0) goto LAB_008b9358;
      goto LAB_008b9204;
    }
    uVar7 = *(uint *)(lVar12 + -8);
    bVar6 = uVar7 == 0;
LAB_008b9358:
    if (bVar6) {
      uVar7 = uVar7 + 1;
      plVar15[uVar19 * 2] = param_2;
      plVar15[uVar19 * 2 + 1] = param_3;
    }
    else if (param_3 == plVar15[uVar19 * 2]) {
      plVar15[uVar19 * 2] = param_2;
    }
    else {
      if (uVar7 == 0xb) goto LAB_008b9224;
      iVar18 = (int)uVar19;
      iVar5 = uVar7 - iVar18;
      iVar1 = iVar18 + 1;
      iVar4 = iVar5 + -1;
      if (iVar5 != 0) {
        iVar3 = iVar5 + -2;
        plVar15[(ulong)(uint)(iVar1 + iVar4) * 2] = plVar15[(ulong)(uint)(iVar18 + iVar4) * 2];
        plVar15[(ulong)(uint)(iVar1 + iVar4) * 2 + 1] =
             plVar15[(ulong)(uint)(iVar18 + iVar4) * 2 + 1];
        if (iVar4 != 0) {
          iVar4 = iVar5 + -3;
          plVar15[(ulong)(uint)(iVar1 + iVar3) * 2] = plVar15[(ulong)(uint)(iVar18 + iVar3) * 2];
          plVar15[(ulong)(uint)(iVar1 + iVar3) * 2 + 1] =
               plVar15[(ulong)(uint)(iVar18 + iVar3) * 2 + 1];
          if (iVar3 != 0) {
            iVar3 = iVar5 + -4;
            plVar15[(ulong)(uint)(iVar1 + iVar4) * 2] = plVar15[(ulong)(uint)(iVar18 + iVar4) * 2];
            plVar15[(ulong)(uint)(iVar1 + iVar4) * 2 + 1] =
                 plVar15[(ulong)(uint)(iVar18 + iVar4) * 2 + 1];
            if (iVar4 != 0) {
              iVar4 = iVar5 + -5;
              plVar15[(ulong)(uint)(iVar1 + iVar3) * 2] = plVar15[(ulong)(uint)(iVar18 + iVar3) * 2]
              ;
              plVar15[(ulong)(uint)(iVar1 + iVar3) * 2 + 1] =
                   plVar15[(ulong)(uint)(iVar18 + iVar3) * 2 + 1];
              if (iVar3 != 0) {
                iVar3 = iVar5 + -6;
                plVar15[(ulong)(uint)(iVar1 + iVar4) * 2] =
                     plVar15[(ulong)(uint)(iVar18 + iVar4) * 2];
                plVar15[(ulong)(uint)(iVar1 + iVar4) * 2 + 1] =
                     plVar15[(ulong)(uint)(iVar18 + iVar4) * 2 + 1];
                if (iVar4 != 0) {
                  iVar4 = iVar5 + -7;
                  plVar15[(ulong)(uint)(iVar1 + iVar3) * 2] =
                       plVar15[(ulong)(uint)(iVar18 + iVar3) * 2];
                  plVar15[(ulong)(uint)(iVar1 + iVar3) * 2 + 1] =
                       plVar15[(ulong)(uint)(iVar18 + iVar3) * 2 + 1];
                  if (iVar3 != 0) {
                    iVar3 = iVar5 + -8;
                    plVar15[(ulong)(uint)(iVar1 + iVar4) * 2] =
                         plVar15[(ulong)(uint)(iVar18 + iVar4) * 2];
                    plVar15[(ulong)(uint)(iVar1 + iVar4) * 2 + 1] =
                         plVar15[(ulong)(uint)(iVar18 + iVar4) * 2 + 1];
                    if (iVar4 != 0) {
                      iVar4 = iVar5 + -9;
                      plVar15[(ulong)(uint)(iVar1 + iVar3) * 2] =
                           plVar15[(ulong)(uint)(iVar18 + iVar3) * 2];
                      plVar15[(ulong)(uint)(iVar1 + iVar3) * 2 + 1] =
                           plVar15[(ulong)(uint)(iVar18 + iVar3) * 2 + 1];
                      if (iVar3 != 0) {
                        iVar3 = iVar5 + -10;
                        plVar15[(ulong)(uint)(iVar1 + iVar4) * 2] =
                             plVar15[(ulong)(uint)(iVar18 + iVar4) * 2];
                        plVar15[(ulong)(uint)(iVar1 + iVar4) * 2 + 1] =
                             plVar15[(ulong)(uint)(iVar18 + iVar4) * 2 + 1];
                        if (iVar4 != 0) {
                          plVar15[(ulong)(uint)(iVar1 + iVar3) * 2] =
                               plVar15[(ulong)(uint)(iVar18 + iVar3) * 2];
                          plVar15[(ulong)(uint)(iVar1 + iVar3) * 2 + 1] =
                               plVar15[(ulong)(uint)(iVar18 + iVar3) * 2 + 1];
                          if (iVar3 != 0) {
                            uVar20 = (ulong)(uint)(iVar18 + iVar5 + -0xb);
                            uVar10 = (ulong)(uint)(iVar1 + iVar5 + -0xb);
                            plVar15[uVar10 * 2] = plVar15[uVar20 * 2];
                            plVar15[uVar10 * 2 + 1] = plVar15[uVar20 * 2 + 1];
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      plVar15[uVar19 * 2] = param_2;
      uVar7 = uVar7 + 1;
      (plVar15 + uVar19 * 2)[1] = param_3;
    }
LAB_008b959c:
    uVar8 = *(uint *)(param_1 + 2);
    if (0xb < uVar7) goto LAB_008b9224;
LAB_008b95a8:
    lVar12 = param_1[1];
  }
LAB_008b95ac:
  uVar17 = uVar8 - 1;
  *(uint *)(lVar12 + (ulong)uVar17 * 0x10 + 8) = uVar7;
joined_r0x008b95bc:
  if (uVar17 != 0) {
    lVar12 = (ulong)(uVar8 - 2) * 0x10;
    lVar13 = *(long *)(param_1[1] + lVar12);
    uVar8 = *(uint *)(param_1[1] + lVar12 + 0xc);
    *(ulong *)(lVar13 + (ulong)uVar8 * 8) =
         (ulong)(uVar7 - 1) | *(ulong *)(lVar13 + (ulong)uVar8 * 8) & 0xffffffffffffffc0;
  }
  if ((bVar6) && (uVar8 = (int)param_1[2] - 1, uVar19 = (ulong)uVar8, uVar8 != 0)) {
    plVar14 = (long *)param_1[1];
    do {
      uVar8 = (int)uVar19 - 1;
      uVar19 = (ulong)uVar8;
      if (uVar8 == 0) {
        *(long *)(*plVar14 + ((ulong)*(uint *)((long)plVar14 + 0xc) + 8) * 8) = param_3;
        return;
      }
      *(long *)(plVar14[uVar19 * 2] +
               ((ulong)*(uint *)((long)plVar14 + uVar19 * 0x10 + 0xc) + 0xc) * 8) = param_3;
      plVar14 = (long *)param_1[1];
    } while (*(int *)((long)plVar14 + uVar19 * 0x10 + 0xc) == (int)plVar14[uVar19 * 2 + 1] + -1);
  }
  return;
}

