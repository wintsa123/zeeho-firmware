// 功能：功能未能确认；函数体调用了 FUN_00fbbafc、FUN_00fb7efc。
// rea decompile_all
// name: FUN_00fbbc30
// address: 0xfbbc30
// body: available
// range: 0xfbbc30-0xfbc25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbbc30(long param_1,ulong param_2,undefined8 *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  undefined8 *puVar21;
  undefined8 *puVar20;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_38 = param_2;
  puVar1 = (ulong *)FUN_00fbbafc(*param_3,param_3[1],&local_38,0);
  puVar10 = (ulong *)param_3[1];
  if (puVar10 == puVar1) {
    if (puVar10 == (ulong *)param_3[2]) {
      FUN_00fb7efc(param_3,&local_38);
    }
    else {
      lVar11 = 0;
      if (puVar10 != (ulong *)0x0) {
        *puVar10 = local_38;
        lVar11 = param_3[1];
      }
      param_3[1] = lVar11 + 8;
    }
    lVar11 = param_1 + 8;
    if (*(long *)(param_1 + 0x10) != 0) {
      lVar13 = *(long *)(param_1 + 0x10);
      lVar19 = lVar11;
      do {
        while (lVar8 = lVar13, *(ulong *)(lVar8 + 0x20) < local_38) {
          lVar13 = *(long *)(lVar8 + 0x18);
          if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbbce8;
        }
        lVar13 = *(long *)(lVar8 + 0x10);
        lVar19 = lVar8;
      } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbbce8:
      if ((lVar11 != lVar19) && (*(ulong *)(lVar19 + 0x20) <= local_38)) {
        puVar1 = *(ulong **)(lVar19 + 0x28);
        puVar10 = *(ulong **)(lVar19 + 0x30);
        if (puVar1 != puVar10) {
          do {
            local_30 = *puVar1;
            puVar2 = (ulong *)FUN_00fbbafc(*param_3,param_3[1],&local_30,0);
            puVar12 = (ulong *)param_3[1];
            if (puVar12 == puVar2) {
              if (puVar12 == (ulong *)param_3[2]) {
                FUN_00fb7efc(param_3,&local_30);
              }
              else {
                lVar13 = 0;
                if (puVar12 != (ulong *)0x0) {
                  *puVar12 = local_30;
                  lVar13 = param_3[1];
                }
                param_3[1] = lVar13 + 8;
              }
              if (*(long *)(param_1 + 0x10) != 0) {
                lVar13 = *(long *)(param_1 + 0x10);
                lVar19 = lVar11;
                do {
                  while (lVar8 = lVar13, *(ulong *)(lVar8 + 0x20) < local_30) {
                    lVar13 = *(long *)(lVar8 + 0x18);
                    if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbbdc4;
                  }
                  lVar13 = *(long *)(lVar8 + 0x10);
                  lVar19 = lVar8;
                } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbbdc4:
                if ((lVar11 != lVar19) && (*(ulong *)(lVar19 + 0x20) <= local_30)) {
                  puVar12 = *(ulong **)(lVar19 + 0x30);
                  for (puVar2 = *(ulong **)(lVar19 + 0x28); puVar2 != puVar12; puVar2 = puVar2 + 1)
                  {
                    local_28 = *puVar2;
                    puVar3 = (ulong *)FUN_00fbbafc(*param_3,param_3[1],&local_28,0);
                    puVar14 = (ulong *)param_3[1];
                    if (puVar14 == puVar3) {
                      if (puVar14 == (ulong *)param_3[2]) {
                        FUN_00fb7efc(param_3,&local_28);
                      }
                      else {
                        lVar13 = 0;
                        if (puVar14 != (ulong *)0x0) {
                          *puVar14 = local_28;
                          lVar13 = param_3[1];
                        }
                        param_3[1] = lVar13 + 8;
                      }
                      if (*(long *)(param_1 + 0x10) != 0) {
                        lVar13 = *(long *)(param_1 + 0x10);
                        lVar19 = lVar11;
                        do {
                          while (lVar8 = lVar13, *(ulong *)(lVar8 + 0x20) < local_28) {
                            lVar13 = *(long *)(lVar8 + 0x18);
                            if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbbe78;
                          }
                          lVar13 = *(long *)(lVar8 + 0x10);
                          lVar19 = lVar8;
                        } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbbe78:
                        if ((lVar11 != lVar19) && (*(ulong *)(lVar19 + 0x20) <= local_28)) {
                          puVar14 = *(ulong **)(lVar19 + 0x30);
                          for (puVar3 = *(ulong **)(lVar19 + 0x28); puVar3 != puVar14;
                              puVar3 = puVar3 + 1) {
                            local_20 = *puVar3;
                            puVar4 = (ulong *)FUN_00fbbafc(*param_3,param_3[1],&local_20,0);
                            puVar15 = (ulong *)param_3[1];
                            if (puVar15 == puVar4) {
                              if (puVar15 == (ulong *)param_3[2]) {
                                FUN_00fb7efc(param_3,&local_20);
                              }
                              else {
                                lVar13 = 0;
                                if (puVar15 != (ulong *)0x0) {
                                  *puVar15 = local_20;
                                  lVar13 = param_3[1];
                                }
                                param_3[1] = lVar13 + 8;
                              }
                              if (*(long *)(param_1 + 0x10) != 0) {
                                lVar13 = *(long *)(param_1 + 0x10);
                                lVar19 = lVar11;
                                do {
                                  while (lVar8 = lVar13, *(ulong *)(lVar8 + 0x20) < local_20) {
                                    lVar13 = *(long *)(lVar8 + 0x18);
                                    if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbbf2c;
                                  }
                                  lVar13 = *(long *)(lVar8 + 0x10);
                                  lVar19 = lVar8;
                                } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbbf2c:
                                if ((lVar11 != lVar19) && (*(ulong *)(lVar19 + 0x20) <= local_20)) {
                                  puVar15 = *(ulong **)(lVar19 + 0x30);
                                  for (puVar4 = *(ulong **)(lVar19 + 0x28); puVar4 != puVar15;
                                      puVar4 = puVar4 + 1) {
                                    local_18 = *puVar4;
                                    puVar5 = (ulong *)FUN_00fbbafc(*param_3,param_3[1],&local_18,0);
                                    puVar16 = (ulong *)param_3[1];
                                    if (puVar16 == puVar5) {
                                      if (puVar16 == (ulong *)param_3[2]) {
                                        FUN_00fb7efc(param_3,&local_18);
                                      }
                                      else {
                                        lVar13 = 0;
                                        if (puVar16 != (ulong *)0x0) {
                                          *puVar16 = local_18;
                                          lVar13 = param_3[1];
                                        }
                                        param_3[1] = lVar13 + 8;
                                      }
                                      if (*(long *)(param_1 + 0x10) != 0) {
                                        lVar13 = *(long *)(param_1 + 0x10);
                                        lVar19 = lVar11;
                                        do {
                                          while (lVar8 = lVar13, *(ulong *)(lVar8 + 0x20) < local_18
                                                ) {
                                            lVar13 = *(long *)(lVar8 + 0x18);
                                            if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbbfe0;
                                          }
                                          lVar13 = *(long *)(lVar8 + 0x10);
                                          lVar19 = lVar8;
                                        } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbbfe0:
                                        if ((lVar11 != lVar19) &&
                                           (*(ulong *)(lVar19 + 0x20) <= local_18)) {
                                          puVar16 = *(ulong **)(lVar19 + 0x30);
                                          for (puVar5 = *(ulong **)(lVar19 + 0x28);
                                              puVar5 != puVar16; puVar5 = puVar5 + 1) {
                                            local_10 = *puVar5;
                                            puVar6 = (ulong *)FUN_00fbbafc(*param_3,param_3[1],
                                                                           &local_10,0);
                                            puVar17 = (ulong *)param_3[1];
                                            if (puVar17 == puVar6) {
                                              if (puVar17 == (ulong *)param_3[2]) {
                                                FUN_00fb7efc(param_3,&local_10);
                                              }
                                              else {
                                                lVar13 = 0;
                                                if (puVar17 != (ulong *)0x0) {
                                                  *puVar17 = local_10;
                                                  lVar13 = param_3[1];
                                                }
                                                param_3[1] = lVar13 + 8;
                                              }
                                              if (*(long *)(param_1 + 0x10) != 0) {
                                                lVar13 = *(long *)(param_1 + 0x10);
                                                lVar19 = lVar11;
                                                do {
                                                  while (lVar8 = lVar13,
                                                        *(ulong *)(lVar8 + 0x20) < local_10) {
                                                    lVar13 = *(long *)(lVar8 + 0x18);
                                                    if (*(long *)(lVar8 + 0x18) == 0)
                                                    goto LAB_00fbc094;
                                                  }
                                                  lVar13 = *(long *)(lVar8 + 0x10);
                                                  lVar19 = lVar8;
                                                } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbc094:
                                                if ((lVar11 != lVar19) &&
                                                   (*(ulong *)(lVar19 + 0x20) <= local_10)) {
                                                  puVar17 = *(ulong **)(lVar19 + 0x30);
                                                  puVar6 = *(ulong **)(lVar19 + 0x28);
                                                  if (puVar6 != puVar17) {
                                                    do {
                                                      local_8 = *puVar6;
                                                      puVar7 = (ulong *)FUN_00fbbafc(*param_3,
                                                  param_3[1],&local_8,0);
                                                  puVar18 = (ulong *)param_3[1];
                                                  if (puVar18 == puVar7) {
                                                    if (puVar18 == (ulong *)param_3[2]) {
                                                      FUN_00fb7efc(param_3,&local_8);
                                                    }
                                                    else {
                                                      lVar13 = 0;
                                                      if (puVar18 != (ulong *)0x0) {
                                                        *puVar18 = local_8;
                                                        lVar13 = param_3[1];
                                                      }
                                                      param_3[1] = lVar13 + 8;
                                                    }
                                                    if (*(long *)(param_1 + 0x10) != 0) {
                                                      lVar13 = *(long *)(param_1 + 0x10);
                                                      lVar19 = lVar11;
                                                      do {
                                                        while (lVar8 = lVar13,
                                                              *(ulong *)(lVar8 + 0x20) < local_8) {
                                                          lVar13 = *(long *)(lVar8 + 0x18);
                                                          if (*(long *)(lVar8 + 0x18) == 0)
                                                          goto LAB_00fbc14c;
                                                        }
                                                        lVar13 = *(long *)(lVar8 + 0x10);
                                                        lVar19 = lVar8;
                                                      } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbc14c:
                                                      if ((lVar11 != lVar19) &&
                                                         (*(ulong *)(lVar19 + 0x20) <= local_8)) {
                                                        puVar9 = *(undefined8 **)(lVar19 + 0x30);
                                                        if (*(undefined8 **)(lVar19 + 0x28) !=
                                                            puVar9) {
                                                          puVar20 = *(undefined8 **)(lVar19 + 0x28);
                                                          do {
                                                            puVar21 = puVar20 + 1;
                                                            FUN_00fbbc30(param_1,*puVar20,param_3);
                                                            puVar20 = puVar21;
                                                          } while (puVar9 != puVar21);
                                                        }
                                                      }
                                                    }
                                                  }
                                                  puVar6 = puVar6 + 1;
                                                  } while (puVar17 != puVar6);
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
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            puVar1 = puVar1 + 1;
          } while (puVar10 != puVar1);
        }
      }
    }
  }
  return;
}

