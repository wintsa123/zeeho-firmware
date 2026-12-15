// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_007316f0
// address: 0x7316f0
// body: available
// range: 0x7316f0-0x731e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007316f0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int *piVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 uVar21;
  int local_a4;
  char *local_90;
  uint local_88;
  uint uStack_84;
  char local_80;
  undefined1 local_7f;
  
  FUN_00ed90f4(*param_2);
  local_7f = 1;
  local_90 = "module_metadata";
  local_80 = '\x03';
  lVar4 = FUN_00efdacc(param_2,&local_90);
  if (lVar4 != 0) {
    lVar4 = FUN_00ef12dc(lVar4,0);
    lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
    if (lVar4 != 0) {
      lVar4 = *(long *)(lVar4 + 0x18);
      if ((lVar4 == 0) || (piVar5 = *(int **)(lVar4 + 0xb8), piVar5 == (int *)0x0)) {
        local_a4 = 1;
      }
      else {
        local_a4 = piVar5[1] * *piVar5 * piVar5[2];
        if (local_a4 == 0) {
          local_a4 = 1;
        }
      }
      for (puVar17 = (undefined8 *)param_2[4]; param_2 + 3 != puVar17;
          puVar17 = (undefined8 *)puVar17[1]) {
        if (puVar17 == (undefined8 *)0x0) {
          puVar18 = (undefined8 *)0x0;
        }
        else {
          puVar18 = puVar17 + -7;
        }
        cVar3 = FUN_00ec8d54(puVar18);
        if (cVar3 != '\0') goto LAB_007317c4;
        puVar19 = (undefined8 *)puVar18[5];
        FUN_00ed90f4(*puVar19);
        local_7f = 1;
        local_90 = "module_metadata";
        local_80 = '\x03';
        lVar4 = FUN_00efdacc(puVar19,&local_90);
        if (lVar4 == 0) {
LAB_00731a50:
          FUN_00f0c9c8(puVar18);
        }
        else {
          lVar4 = FUN_00ef12dc(lVar4,0);
          lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
          if (lVar4 == 0) goto LAB_00731a50;
          FUN_00ec4f80(puVar18);
          FUN_00ed90f4();
          lVar6 = FUN_00efcee8(puVar18,"function_metadata",0x11);
          if (((lVar6 == 0) ||
              (lVar6 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10),
              lVar6 == 0)) || (lVar6 = *(long *)(lVar6 + 0x78), lVar6 == 0)) {
LAB_00731a14:
            piVar5 = *(int **)(lVar4 + 0x18);
            if (*(long *)(lVar4 + 0x10) == 0) {
              if (piVar5 == (int *)0x0) {
                piVar16 = *(int **)(lVar4 + 0x20);
                if (((piVar16 == (int *)0x0) &&
                    (piVar16 = *(int **)(lVar4 + 0x28), piVar16 == (int *)0x0)) &&
                   ((piVar16 = *(int **)(lVar4 + 0x30), piVar16 == (int *)0x0 &&
                    (piVar16 = *(int **)(lVar4 + 0x38), piVar16 == (int *)0x0)))) {
                  if (*(int **)(lVar4 + 0x40) == (int *)0x0) goto LAB_00731a24;
                  iVar15 = **(int **)(lVar4 + 0x40);
                }
                else {
                  iVar15 = *piVar16;
                }
              }
              else {
                iVar15 = *piVar5;
              }
              if (((iVar15 != 3) && (iVar15 != 5)) && (piVar5 == (int *)0x0)) goto LAB_00731a24;
              goto LAB_00731888;
            }
            if (piVar5 != (int *)0x0) goto LAB_00731888;
LAB_00731a24:
            if (*(long *)(lVar4 + 0x20) == 0) {
              if ((((*(long *)(lVar4 + 0x28) != 0) || (*(long *)(lVar4 + 0x30) != 0)) ||
                  (*(long *)(lVar4 + 0x38) != 0)) || (*(long *)(lVar4 + 0x40) != 0))
              goto LAB_00731888;
              if (*(long *)(lVar4 + 0x10) == 0) goto LAB_00731a50;
            }
          }
          else {
            if (*(char *)(lVar6 + 0x18) != '\0') goto LAB_007317c4;
            if (*(char *)(lVar6 + 0x19) == '\0') goto LAB_00731a14;
LAB_00731888:
            lVar4 = puVar18[5] + 0x18;
            lVar6 = *(long *)(puVar18[5] + 0x20);
            if (lVar6 != lVar4) {
              lVar20 = lVar6;
              do {
                while( true ) {
                  if (lVar20 == 0) goto LAB_007319cc;
                  if (((*(int *)(lVar20 + -0x14) != 0) && (*(int *)(lVar20 + -0x14) == 0x528)) &&
                     (lVar11 = *(long *)(lVar20 + -0x30), lVar11 != 0)) break;
                  lVar20 = *(long *)(lVar20 + 8);
                  if (lVar4 == lVar20) goto LAB_007318cc;
                }
                do {
                  lVar10 = FUN_00f0b6b8(lVar11);
                  if (puVar18 == *(undefined8 **)(*(long *)(lVar10 + 0x28) + 0x38))
                  goto LAB_007317c4;
                  lVar11 = *(long *)(lVar11 + 8);
                } while (lVar11 != 0);
                lVar20 = *(long *)(lVar20 + 8);
              } while (lVar4 != lVar20);
LAB_007318cc:
              lVar20 = lVar6;
              if (lVar6 != lVar4) {
                do {
                  if (lVar20 == 0) {
LAB_007319cc:
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1000,0x7319d4);
                    (*pcVar2)();
                  }
                  if ((*(int *)(lVar20 + -0x14) != 0) && (*(int *)(lVar20 + -0x14) == 0x532)) {
                    for (lVar11 = *(long *)(lVar20 + -0x30); lVar11 != 0;
                        lVar11 = *(long *)(lVar11 + 8)) {
                      lVar10 = FUN_00f0b6b8(lVar11);
                      if (puVar18 == *(undefined8 **)(*(long *)(lVar10 + 0x28) + 0x38)) {
                        lVar10 = *(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) *
                                                    -0x18 + 0x30);
                        puVar19 = *(undefined8 **)(lVar10 + 0x18);
                        if (0x40 < *(uint *)(lVar10 + 0x20)) {
                          puVar19 = (undefined8 *)*puVar19;
                        }
                        uVar13 = (ulong)puVar19 >> 3 & 7;
                        iVar15 = 0x10;
                        if ((uint)uVar13 < 3) {
                          iVar15 = *(int *)(&DAT_01282450 + uVar13 * 4);
                        }
                        if (local_a4 != iVar15) goto LAB_007317c4;
                      }
                    }
                  }
                  lVar20 = *(long *)(lVar20 + 8);
                } while (lVar4 != lVar20);
                local_90 = (char *)CONCAT44(local_90._4_4_,0x664);
                for (; lVar6 != lVar4; lVar6 = *(long *)(lVar6 + 8)) {
                  if (lVar6 == 0) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1000,0x731d44);
                    (*pcVar2)();
                  }
                  if ((*(int *)(lVar6 + -0x14) != 0) && (*(int *)(lVar6 + -0x14) == 0x664)) {
                    for (lVar20 = *(long *)(lVar6 + -0x30); lVar20 != 0;
                        lVar20 = *(long *)(lVar20 + 8)) {
                      lVar11 = FUN_00f0b6b8(lVar20);
                      if (puVar18 == *(undefined8 **)(*(long *)(lVar11 + 0x28) + 0x38)) {
                        lVar11 = *(long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) *
                                                    -0x18 + 0x18);
                        puVar19 = *(undefined8 **)(lVar11 + 0x18);
                        if (0x40 < *(uint *)(lVar11 + 0x20)) {
                          puVar19 = (undefined8 *)*puVar19;
                        }
                        uVar1 = (uint)puVar19 & 3;
                        iVar15 = 0x10;
                        if (uVar1 != 3) {
                          iVar15 = *(int *)(&DAT_01282450 + (ulong)uVar1 * 4);
                        }
                        if (local_a4 != iVar15) goto LAB_007317c4;
                      }
                    }
                  }
                }
              }
            }
            puVar19 = (undefined8 *)param_2[2];
            if (param_2 + 1 != puVar19) {
              do {
                if (puVar19 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1000,0x731a64);
                  (*pcVar2)();
                }
                if (*(uint *)(puVar19[-7] + 8) >> 8 == 3) {
                  lVar4 = puVar19[-6];
                  local_88 = 0;
                  uStack_84 = 0x10;
                  local_90 = &local_80;
                  if (lVar4 == 0) {
                    uVar13 = 0;
                    lVar6 = 0;
                  }
                  else {
                    lVar6 = 0;
                    lVar20 = lVar4;
                    do {
                      lVar20 = *(long *)(lVar20 + 8);
                      lVar6 = lVar6 + 1;
                    } while (lVar20 != 0);
                    if (lVar6 < 0x11) {
                      pcVar7 = &local_80;
                    }
                    else {
                      FUN_00ffe354(&local_90,&local_80,lVar6,8);
                      pcVar7 = local_90 + (ulong)local_88 * 8;
                    }
                    do {
                      uVar9 = FUN_00f0b6b8(lVar4);
                      *(undefined8 *)pcVar7 = uVar9;
                      lVar4 = *(long *)(lVar4 + 8);
                      pcVar7 = pcVar7 + 8;
                    } while (lVar4 != 0);
                    uVar13 = (ulong)local_88;
                  }
                  uVar13 = uVar13 + lVar6;
                  local_88 = (uint)uVar13;
                  pcVar7 = local_90;
LAB_00731ac8:
                  if ((int)uVar13 != 0) {
                    do {
                      uVar14 = (uVar13 & 0xffffffff) - 1;
                      lVar4 = *(long *)(pcVar7 + ((uVar13 & 0xffffffff) - 1) * 8);
                      local_88 = (uint)uVar14;
                      if (*(byte *)(lVar4 + 0x10) < 0x18) {
                        uVar13 = uVar14 & 0xffffffff;
                        if ((*(byte *)(lVar4 + 0x10) != 5) ||
                           (lVar4 = *(long *)(lVar4 + 8), lVar4 == 0)) goto LAB_00731ac8;
                        do {
                          uVar9 = FUN_00f0b6b8(lVar4);
                          if ((uint)uVar14 < uStack_84) {
                            *(undefined8 *)(local_90 + (uVar14 & 0xffffffff) * 8) = uVar9;
                            uVar14 = (ulong)local_88 + 1;
                            local_88 = (uint)uVar14;
                            lVar4 = *(long *)(lVar4 + 8);
                            pcVar7 = local_90;
                          }
                          else {
                            FUN_00ffe354(&local_90,&local_80,0,8);
                            *(undefined8 *)(local_90 + (ulong)local_88 * 8) = uVar9;
                            uVar14 = (ulong)local_88 + 1;
                            local_88 = (uint)uVar14;
                            lVar4 = *(long *)(lVar4 + 8);
                            pcVar7 = local_90;
                          }
                          local_90 = pcVar7;
                        } while (lVar4 != 0);
                      }
                      else if (puVar18 == *(undefined8 **)(*(long *)(lVar4 + 0x28) + 0x38)) {
                        if (local_90 != &local_80) {
                          free(local_90);
                        }
                        goto LAB_007317c4;
                      }
                      uVar13 = uVar14 & 0xffffffff;
                      if ((int)uVar14 == 0) break;
                    } while( true );
                  }
                  if (pcVar7 != &local_80) {
                    free(pcVar7);
                  }
                }
                puVar19 = (undefined8 *)puVar19[1];
              } while (param_2 + 1 != puVar19);
            }
            FUN_00ec4f80(puVar18);
            puVar19 = (undefined8 *)FUN_00ed90f4();
            lVar4 = FUN_00efcee8(puVar18,"function_metadata",0x11);
            if ((lVar4 == 0) ||
               (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10),
               lVar4 == 0)) {
              uVar21 = *(undefined8 *)puVar18[5];
              pcVar7 = operator_new(0x18);
              *pcVar7 = ' ';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar7[1] = '\x01';
              pcVar7[4] = '\0';
              pcVar7[5] = '\0';
              pcVar7[6] = '\0';
              pcVar7[7] = '\0';
              *(undefined8 *)(pcVar7 + 8) = uVar21;
              pcVar7[0x10] = '\0';
              pcVar7[0x11] = '\0';
              pcVar7[0x12] = '\0';
              pcVar7[0x13] = '\0';
              pcVar7[0x14] = '\0';
              pcVar7[0x15] = '\0';
              pcVar7[0x16] = '\0';
              pcVar7[0x17] = '\0';
              puVar8 = (undefined8 *)FUN_00ed90f4(uVar21);
              uVar9 = FUN_0102a4f4(*puVar8,0x80);
              *(undefined8 *)(pcVar7 + 0x10) = uVar9;
              FUN_00edb2d0(uVar21,pcVar7);
              local_90 = pcVar7;
              uVar9 = FUN_00ef5c94(uVar21,&local_90,1,0,1);
              FUN_00efcc8c(puVar18,"function_metadata",0x11,uVar9);
              lVar4 = *(long *)(pcVar7 + 0x10);
            }
            puVar12 = *(uint **)(lVar4 + 0x78);
            if (puVar12 == (uint *)0x0) {
              puVar12 = (uint *)FUN_0102a4f4(*puVar19,0x50);
              *(uint **)(lVar4 + 0x78) = puVar12;
            }
            *puVar12 = *puVar12 | 0x20000000;
          }
        }
LAB_007317c4:
      }
    }
  }
  return;
}

