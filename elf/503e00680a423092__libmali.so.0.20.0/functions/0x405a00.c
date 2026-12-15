// 功能：功能未能确认；可见将 1 写入 lVar8 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_00405a00
// address: 0x405a00
// body: available
// range: 0x405a00-0x40666b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00405a00(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  long *plVar13;
  int *piVar14;
  ulong uVar15;
  undefined4 uVar16;
  long lVar17;
  int *piVar18;
  undefined8 *puVar19;
  long *plVar20;
  undefined4 uVar21;
  long *plVar22;
  int *piVar23;
  undefined1 auStack_18 [24];
  
  uVar7 = FUN_003d59e0(*param_1);
  iVar3 = FUN_003d56e0(auStack_18,0,uVar7);
  if (iVar3 == 0) {
    FUN_00512fa0(param_1[3]);
    return 0;
  }
  iVar3 = FUN_004037a0(param_1,auStack_18,param_2,param_3);
  if (iVar3 == 1) {
    if ((long *)param_1[0x14] != (long *)0x0) {
      plVar9 = (long *)param_1[0x14];
      do {
        uVar4 = *(uint *)(param_1 + 8);
        plVar22 = (long *)*plVar9;
        iVar3 = (int)plVar9[4];
        if ((uVar4 == 0xf7) && (uVar4 = *(uint *)(param_1 + 5), uVar4 == 0xf7)) {
          uVar4 = FUN_00400840(param_1,param_1 + 6);
          *(uint *)(param_1 + 5) = uVar4;
        }
        if (iVar3 == -8) {
          if (*(uint *)(plVar9 + 2) != 8) {
            uVar15 = (ulong)*(uint *)(plVar9 + 2);
            uVar16 = *(undefined4 *)((long)param_1 + 0xd4);
            uVar7 = param_1[3];
            goto LAB_00405c64;
          }
          uVar10 = param_1[3];
          uVar21 = *(undefined4 *)((long)param_1 + 0xd4);
          uVar7 = FUN_00423c00(7);
          uVar16 = 8;
LAB_00405fa8:
          uVar11 = FUN_00423c00(uVar16);
          FUN_00512fc0(uVar10,0xc,uVar21,"Expected token \'%s\', found \'%s\'\n",uVar7,uVar11);
          goto LAB_00405a60;
        }
        if (iVar3 == -1) {
          lVar8 = FUN_003f50c0(param_1[1],1);
          if (lVar8 == 0) {
            FUN_00512fa0(param_1[3]);
            plVar9[0xc] = 0;
            goto LAB_00405a60;
          }
          lVar17 = plVar9[7];
          uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
          FUN_003f5ba0(lVar8,*(undefined4 *)((long)plVar9 + 0x34));
          FUN_003f5bc0(lVar8,(int)lVar17);
          FUN_003f5be0(lVar8,uVar16);
          *(undefined1 *)(lVar8 + 0x24) = 1;
          *(long *)(lVar8 + 8) = plVar9[8];
          **(long **)(lVar8 + 0x38) = plVar9[5];
          plVar9[0xc] = lVar8;
        }
        else if (iVar3 == -6) {
          lVar8 = plVar9[3];
          if ((*(byte *)(lVar8 + 0x139) & 0xf) != 1) {
            lVar8 = FUN_00513ce0(param_1[1],*(undefined8 *)(lVar8 + 0x10),
                                 *(undefined8 *)(lVar8 + 0x18));
            if (lVar8 == 0) {
              FUN_00512fa0(param_1[3]);
            }
            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                         "Symbol \'%s\' can\'t be referenced as a variable\n",lVar8);
            lVar8 = plVar9[3];
          }
          lVar8 = FUN_003f5140(param_1[1],lVar8);
          plVar9[0xc] = lVar8;
          if (lVar8 == 0) goto LAB_00405e70;
          lVar17 = plVar9[7];
          uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
          FUN_003f5ba0(lVar8,*(undefined4 *)((long)plVar9 + 0x34));
          FUN_003f5bc0(lVar8,(int)lVar17);
          FUN_003f5be0(lVar8,uVar16);
          *(undefined1 *)(lVar8 + 0x24) = 1;
          *(byte *)(plVar9[3] + 0x138) = *(byte *)(plVar9[3] + 0x138) | 0x20;
        }
        else {
          if (iVar3 != 0x12) {
            if (iVar3 == 0x14) {
              if ((int)plVar9[2] == 0x35) {
                lVar8 = FUN_003f5200(param_1[1],0);
                plVar9[0xc] = lVar8;
              }
              else {
                lVar8 = FUN_003f51a0();
                plVar9[0xc] = lVar8;
              }
              if (lVar8 != 0) {
                lVar17 = plVar9[7];
                uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
                FUN_003f5ba0(lVar8,*(undefined4 *)((long)plVar9 + 0x34));
                FUN_003f5bc0(lVar8,(int)lVar17);
                FUN_003f5be0(lVar8,uVar16);
                *(undefined1 *)(lVar8 + 0x24) = 1;
                lVar8 = FUN_003f7640(*param_1,plVar9[8]);
                if (lVar8 != 0) {
                  plVar20 = (long *)plVar9[1];
                  if (0 < (int)plVar9[6]) {
                    if (plVar20 == (long *)0x0) goto LAB_00406038;
                    iVar3 = 0;
                    while( true ) {
                      iVar3 = iVar3 + 1;
                      iVar6 = FUN_003f4d00(param_1[3],plVar9[0xc],plVar20[0xc],param_1[1]);
                      if (iVar6 == 0) goto LAB_00405e70;
                      plVar20 = (long *)plVar20[1];
                      if ((int)plVar9[6] <= iVar3) break;
                      if (plVar20 == (long *)0x0) goto LAB_00406038;
                    }
                  }
                  if (plVar20 == (long *)0x0) {
                    plVar20 = (long *)param_1[0x14];
                  }
                  else {
                    plVar20 = (long *)*plVar20;
                  }
                  if (plVar20 != (long *)0x0) {
                    *(int *)(plVar20 + 2) = (int)plVar9[2];
                    plVar20[3] = plVar9[3];
                    *(int *)(plVar20 + 4) = (int)plVar9[4];
                    plVar20[5] = plVar9[5];
                    plVar20[8] = plVar9[8];
                    *(int *)(plVar20 + 6) = (int)plVar9[6];
                    plVar20[0xc] = plVar9[0xc];
                    *plVar20 = (long)plVar22;
                    if (plVar22 != (long *)0x0) {
                      plVar22[1] = (long)plVar20;
                    }
                    *(long *)(plVar9[0xc] + 8) = lVar8;
                    goto joined_r0x00405c1c;
                  }
                  goto LAB_00405a60;
                }
              }
            }
            else if (iVar3 - 0x15U < 2) {
              lVar8 = FUN_003f51a0(*param_1,0);
              plVar9[0xc] = lVar8;
              if (lVar8 != 0) {
                lVar17 = plVar9[7];
                uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
                FUN_003f5ba0(lVar8,*(undefined4 *)((long)plVar9 + 0x34));
                FUN_003f5bc0(lVar8,(int)lVar17);
                FUN_003f5be0(lVar8,uVar16);
                *(undefined1 *)(lVar8 + 0x24) = 1;
                puVar19 = (undefined8 *)plVar9[1];
                if (0 < (int)plVar9[6]) {
                  if (puVar19 == (undefined8 *)0x0) {
LAB_00406038:
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Expected literal or \'(\', got \')\'\n");
                    goto LAB_00405a60;
                  }
                  iVar6 = 0;
                  while( true ) {
                    iVar6 = iVar6 + 1;
                    iVar5 = FUN_003f4d00(param_1[3],plVar9[0xc],puVar19[0xc],param_1[1]);
                    if (iVar5 == 0) goto LAB_00405e70;
                    puVar19 = (undefined8 *)puVar19[1];
                    if ((int)plVar9[6] <= iVar6) break;
                    if (puVar19 == (undefined8 *)0x0) goto LAB_00406038;
                  }
                }
                if (puVar19 == (undefined8 *)0x0) {
                  plVar20 = (long *)param_1[0x14];
                }
                else {
                  plVar20 = (long *)*puVar19;
                }
                if (plVar20 == (long *)0x0) goto LAB_00405a60;
                *(int *)(plVar20 + 2) = (int)plVar9[2];
                plVar20[3] = plVar9[3];
                *(int *)(plVar20 + 4) = (int)plVar9[4];
                plVar20[5] = plVar9[5];
                piVar23 = (int *)plVar9[8];
                plVar20[8] = (long)piVar23;
                *(int *)(plVar20 + 6) = (int)plVar9[6];
                plVar20[0xc] = plVar9[0xc];
                *plVar20 = (long)plVar22;
                if (plVar22 != (long *)0x0) {
                  plVar22[1] = (long)plVar20;
                  piVar23 = (int *)plVar20[8];
                }
                if (piVar23 == (int *)0x0) {
                  piVar12 = (int *)0x0;
                }
                else if (*piVar23 == 0x5f) {
                  while( true ) {
                    if ((char)piVar23[6] != '\0') {
                      lVar8 = plVar20[1];
                      if (lVar8 == 0) goto LAB_004065d4;
                      *(undefined8 *)(piVar23 + 4) = *(undefined8 *)(lVar8 + 0x60);
                      if (*(undefined8 **)(lVar8 + 8) == (undefined8 *)0x0) {
                        param_1[0x14] = plVar20;
                      }
                      else {
                        **(undefined8 **)(lVar8 + 8) = plVar20;
                      }
                      plVar20[1] = *(long *)(lVar8 + 8);
                    }
                    piVar12 = *(int **)(piVar23 + 2);
                    if ((piVar12 == (int *)0x0) || (*piVar12 != 0x5f)) break;
                    piVar23 = piVar12;
                  }
                }
                else {
                  piVar12 = piVar23;
                  piVar23 = (int *)0x0;
                }
                piVar12 = (int *)FUN_003f9320(*param_1,piVar12,0);
                if (piVar12 != (int *)0x0) {
                  if (iVar3 == 0x16) {
                    *(undefined1 *)(piVar12 + 6) = 1;
                    lVar8 = plVar20[1];
                    if (lVar8 == 0) {
LAB_004065d4:
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)plVar20 + 0x34),
                                   "Unexpected token\n");
                      goto LAB_00405a60;
                    }
                    *(undefined8 *)(piVar12 + 4) = *(undefined8 *)(lVar8 + 0x60);
                    if (*(undefined8 **)(lVar8 + 8) == (undefined8 *)0x0) {
                      param_1[0x14] = plVar20;
                    }
                    else {
                      **(undefined8 **)(lVar8 + 8) = plVar20;
                    }
                    plVar20[1] = *(long *)(lVar8 + 8);
                  }
                  if (piVar23 != (int *)0x0) {
                    *(int **)(piVar23 + 2) = piVar12;
                    piVar12 = (int *)plVar20[8];
                  }
                  plVar20 = (long *)0x0;
LAB_00406528:
                  plVar13 = (long *)FUN_003d5880(param_1[1],0x10);
                  if (plVar13 == (long *)0x0) {
                    FUN_00512fa0(param_1[3]);
                    piVar12 = (int *)0x0;
                  }
                  else {
                    plVar13[1] = (long)piVar12;
                    *plVar13 = (long)plVar20;
                    piVar23 = *(int **)(piVar12 + 2);
                    if ((piVar23 != (int *)0x0) && (*piVar23 == 0x5f)) goto code_r0x00406520;
                    if (plVar20 == (long *)0x0) {
                      piVar14 = piVar12;
                    }
                    else {
                      piVar18 = piVar12;
                      do {
                        piVar14 = (int *)plVar20[1];
                        *(int **)(piVar18 + 2) = piVar14;
                        plVar20 = (long *)*plVar20;
                        piVar18 = piVar14;
                      } while (plVar20 != (long *)0x0);
                    }
                    *(int **)(piVar14 + 2) = piVar23;
                  }
                  *(int **)(plVar9[0xc] + 8) = piVar12;
                  goto joined_r0x00405c1c;
                }
              }
            }
            else if (iVar3 == 0x13) {
              puVar19 = (undefined8 *)plVar9[1];
              lVar8 = FUN_003f45e0(param_1[1],0x21,0);
              plVar9[0xc] = lVar8;
              if (lVar8 != 0) {
                *(undefined4 *)(lVar8 + 0x30) = 2;
                lVar17 = plVar9[0xc];
                lVar8 = plVar9[7];
                uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
                FUN_003f5ba0(lVar17,*(undefined4 *)((long)plVar9 + 0x34));
                FUN_003f5bc0(lVar17,(int)lVar8);
                FUN_003f5be0(lVar17,uVar16);
                *(undefined1 *)(lVar17 + 0x24) = 1;
                plVar20 = (long *)plVar9[1];
                if (0 < (int)plVar9[6]) {
                  if (plVar20 == (long *)0x0) goto LAB_00406038;
                  iVar3 = 0;
                  while( true ) {
                    iVar3 = iVar3 + 1;
                    iVar6 = FUN_003f4d00(param_1[3],plVar9[0xc],plVar20[0xc],param_1[1]);
                    if (iVar6 == 0) goto LAB_00405e70;
                    plVar20 = (long *)plVar20[1];
                    if ((int)plVar9[6] <= iVar3) break;
                    if (plVar20 == (long *)0x0) goto LAB_00406038;
                  }
                }
                if (plVar20 == (long *)0x0) {
                  plVar20 = (long *)param_1[0x14];
                }
                else {
                  plVar20 = (long *)*plVar20;
                }
                if (plVar20 == (long *)0x0) goto LAB_00405a60;
                if (plVar9 != plVar20) {
                  *(int *)(plVar20 + 2) = (int)plVar9[2];
                  puVar19 = (undefined8 *)plVar20[1];
                  plVar20[3] = plVar9[3];
                  *(int *)(plVar20 + 4) = (int)plVar9[4];
                  plVar20[5] = plVar9[5];
                  plVar20[8] = plVar9[8];
                  *(int *)(plVar20 + 6) = (int)plVar9[6];
                  plVar20[0xc] = plVar9[0xc];
                  *plVar20 = (long)plVar22;
                  if (plVar22 != (long *)0x0) {
                    plVar22[1] = (long)plVar20;
                  }
                }
                if (plVar9[1] == 0) goto LAB_0040635c;
                iVar3 = FUN_003f4d00(param_1[3],plVar9[0xc],puVar19[0xc],param_1[1]);
                if (iVar3 != 0) {
LAB_00405bd4:
                  *(int *)(puVar19 + 2) = (int)plVar9[2];
                  puVar19[3] = plVar9[3];
                  *(int *)(puVar19 + 4) = (int)plVar9[4];
                  puVar19[5] = plVar9[5];
                  puVar19[8] = plVar9[8];
                  *(int *)(puVar19 + 6) = (int)plVar9[6];
                  puVar19[0xc] = plVar9[0xc];
                  *puVar19 = plVar22;
                  if (plVar22 != (long *)0x0) {
                    plVar22[1] = (long)puVar19;
                  }
                  goto joined_r0x00405c1c;
                }
              }
            }
            else {
              if (iVar3 != 0x11) {
                iVar3 = (int)plVar9[6];
                if (iVar3 < 1) {
                  uVar10 = param_1[3];
                  uVar21 = *(undefined4 *)((long)plVar9 + 0x34);
                  uVar7 = FUN_00423c00(7);
                  uVar16 = (undefined4)plVar9[2];
                  goto LAB_00405fa8;
                }
                uVar1 = *(uint *)(plVar9 + 2);
                iVar5 = (int)plVar9[4];
                iVar6 = *(int *)(param_1[0x11] + (ulong)uVar1 * 0x1c + 8);
                if (uVar1 == 0x14) {
                  iVar6 = 0xb;
                  if (iVar5 != 0xe) {
                    iVar6 = 0xc;
                  }
                }
                else if ((uVar1 == 0x13) && (iVar6 = 10, iVar5 != 0xe)) {
                  iVar6 = 0xd;
                }
                lVar8 = plVar9[1];
                if (iVar3 == 1) {
                  if (lVar8 != 0) {
                    if ((char)plVar9[0xb] == '\0') {
                      lVar8 = FUN_003f4e60(param_1[1],iVar6,*(undefined8 *)(lVar8 + 0x60));
                      plVar9[0xc] = lVar8;
                      if (lVar8 != 0) {
                        if (iVar6 == 1) {
                          lVar17 = plVar9[10];
                          *(long *)(lVar8 + 0x38) = plVar9[9];
                          *(long *)(lVar8 + 0x40) = lVar17;
                          lVar8 = plVar9[0xc];
                          puVar19 = (undefined8 *)plVar9[1];
                        }
                        else {
                          puVar19 = (undefined8 *)plVar9[1];
                        }
                        goto LAB_00405ba4;
                      }
                    }
                    else {
                      uVar16 = 8;
                      if (iVar6 == 7) {
                        uVar16 = 6;
                      }
                      lVar8 = FUN_003f4e60(param_1[1],uVar16,*(undefined8 *)(lVar8 + 0x60));
                      plVar9[0xc] = lVar8;
                      if (lVar8 != 0) {
                        puVar19 = (undefined8 *)plVar9[1];
LAB_00405ba4:
                        lVar17 = plVar9[7];
                        uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
                        FUN_003f5ba0(lVar8,*(undefined4 *)((long)plVar9 + 0x34));
                        FUN_003f5bc0(lVar8,(int)lVar17);
                        FUN_003f5be0(lVar8,uVar16);
                        *(undefined1 *)(lVar8 + 0x24) = 1;
                        goto LAB_00405bd4;
                      }
                    }
                    goto LAB_00405e70;
                  }
                }
                else if (iVar3 == 2) {
                  if (lVar8 != 0) {
                    if (*(long *)(lVar8 + 8) != 0) {
                      if (iVar5 == 1) {
                        lVar8 = FUN_003f4f60(param_1[1],*(undefined8 *)(*(long *)(lVar8 + 8) + 0x60)
                                             ,iVar6,*(undefined8 *)(lVar8 + 0x60));
                        plVar9[0xc] = lVar8;
                      }
                      else {
                        lVar8 = FUN_003f4f00();
                        plVar9[0xc] = lVar8;
                      }
                      if (lVar8 != 0) {
                        puVar19 = *(undefined8 **)(plVar9[1] + 8);
                        goto LAB_00405ba4;
                      }
                      goto LAB_00405e70;
                    }
                  }
                }
                else if (lVar8 != 0) {
                  lVar17 = *(long *)(lVar8 + 8);
                  if (lVar17 != 0) {
                    if (*(long *)(lVar17 + 8) != 0) {
                      lVar8 = FUN_003f4fc0(param_1[1],0x48,
                                           *(undefined8 *)(*(long *)(lVar17 + 8) + 0x60),
                                           *(undefined8 *)(lVar17 + 0x60),
                                           *(undefined8 *)(lVar8 + 0x60));
                      plVar9[0xc] = lVar8;
                      if (lVar8 != 0) {
                        puVar19 = *(undefined8 **)(*(long *)(plVar9[1] + 8) + 8);
                        goto LAB_00405ba4;
                      }
                      goto LAB_00405e70;
                    }
                  }
                }
LAB_0040635c:
                uVar15 = (ulong)uVar4;
                uVar7 = param_1[3];
                uVar16 = *(undefined4 *)((long)param_1 + 0xd4);
                goto LAB_00405c64;
              }
              lVar8 = plVar9[3];
              if ((byte)((*(byte *)(lVar8 + 0x139) & 0xf) - 2) < 3) {
                lVar17 = FUN_003f5260(param_1[1],lVar8,0);
                plVar9[0xc] = lVar17;
                if (lVar17 != 0) {
                  lVar2 = plVar9[7];
                  uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
                  FUN_003f5ba0(lVar17,*(undefined4 *)((long)plVar9 + 0x34));
                  FUN_003f5bc0(lVar17,(int)lVar2);
                  FUN_003f5be0(lVar17,uVar16);
                  *(undefined1 *)(lVar17 + 0x24) = 1;
                  *(byte *)(lVar8 + 0x138) = *(byte *)(lVar8 + 0x138) | 0x20;
                  plVar20 = (long *)plVar9[1];
                  if (0 < (int)plVar9[6]) {
                    if (plVar20 == (long *)0x0) goto LAB_00406038;
                    iVar3 = 0;
                    while( true ) {
                      iVar3 = iVar3 + 1;
                      iVar6 = FUN_003f4d00(param_1[3],plVar9[0xc],plVar20[0xc],param_1[1]);
                      if (iVar6 == 0) goto LAB_00405e70;
                      plVar20 = (long *)plVar20[1];
                      if ((int)plVar9[6] <= iVar3) break;
                      if (plVar20 == (long *)0x0) goto LAB_00406038;
                    }
                  }
                  if (plVar20 == (long *)0x0) {
                    puVar19 = (undefined8 *)param_1[0x14];
                  }
                  else {
                    puVar19 = (undefined8 *)*plVar20;
                  }
                  if (puVar19 != (undefined8 *)0x0) {
                    uVar16 = (undefined4)plVar9[2];
                    goto LAB_00405db0;
                  }
                  goto LAB_00405a60;
                }
              }
              else {
                lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(lVar8 + 0x10),
                                     *(undefined8 *)(lVar8 + 0x18));
                if (lVar8 != 0) {
                  FUN_00512fc0(param_1[3],0x12,*(undefined4 *)((long)param_1 + 0xd4),
                               "\'%s\' is not a function\n",lVar8);
                  goto LAB_00405a60;
                }
              }
            }
LAB_00405e70:
            FUN_00512fa0(param_1[3]);
            goto LAB_00405a60;
          }
          lVar8 = plVar9[1];
          if (lVar8 == 0) goto LAB_0040635c;
          if (*(long *)(lVar8 + 8) == 0) {
            uVar15 = 0xf;
            uVar7 = param_1[3];
            uVar16 = *(undefined4 *)((long)param_1 + 0xd4);
            goto LAB_00405c64;
          }
          lVar8 = FUN_003f5420(param_1[1],*(undefined8 *)(*(long *)(lVar8 + 8) + 0x60),
                               *(undefined8 *)(lVar8 + 0x60),0);
          plVar9[0xc] = lVar8;
          if (lVar8 == 0) goto LAB_00405e70;
          lVar17 = plVar9[7];
          uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
          FUN_003f5ba0(lVar8,*(undefined4 *)((long)plVar9 + 0x34));
          FUN_003f5bc0(lVar8,(int)lVar17);
          FUN_003f5be0(lVar8,uVar16);
          *(undefined1 *)(lVar8 + 0x24) = 1;
          uVar16 = (undefined4)plVar9[2];
          puVar19 = *(undefined8 **)(plVar9[1] + 8);
LAB_00405db0:
          *(undefined4 *)(puVar19 + 2) = uVar16;
          puVar19[3] = plVar9[3];
          *(int *)(puVar19 + 4) = (int)plVar9[4];
          puVar19[5] = plVar9[5];
          puVar19[8] = plVar9[8];
          *(int *)(puVar19 + 6) = (int)plVar9[6];
          puVar19[0xc] = plVar9[0xc];
          *puVar19 = plVar22;
          if (plVar22 != (long *)0x0) {
            plVar22[1] = (long)puVar19;
          }
        }
joined_r0x00405c1c:
        plVar9 = plVar22;
      } while (plVar22 != (long *)0x0);
      plVar9 = (long *)param_1[0x14];
      if (plVar9 != (long *)0x0) {
        if (*plVar9 == 0) {
          lVar8 = plVar9[0xc];
          param_1[0x13] = 0;
          param_1[0x14] = 0;
          param_1[0x12] = 0;
          param_1[0x15] = 0;
          param_1[0x16] = 0;
          FUN_003d5780(auStack_18);
          return lVar8;
        }
        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),"Expected token \';\' \n")
        ;
        goto LAB_00405a60;
      }
    }
    uVar15 = (ulong)*(uint *)(param_1 + 8);
    uVar7 = param_1[3];
    uVar16 = *(undefined4 *)((long)param_1 + 0xd4);
    if ((*(uint *)(param_1 + 8) == 0xf7) &&
       (uVar15 = (ulong)*(uint *)(param_1 + 5), *(uint *)(param_1 + 5) == 0xf7)) {
      uVar15 = FUN_00400840(param_1,param_1 + 6);
      *(int *)(param_1 + 5) = (int)uVar15;
    }
LAB_00405c64:
    uVar10 = FUN_00423c00(uVar15);
    FUN_00512fc0(uVar7,0xc,uVar16,"Expected literal or \'(\', got \'%s\'\n",uVar10);
  }
LAB_00405a60:
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_003d5780(auStack_18);
  return 0;
code_r0x00406520:
  plVar20 = plVar13;
  piVar12 = piVar23;
  goto LAB_00406528;
}

