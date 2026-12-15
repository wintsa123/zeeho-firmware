// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_003f02c0
// address: 0x3f02c0
// body: available
// range: 0x3f02c0-0x3f186b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f02c0(long param_1,long param_2,byte param_3,undefined8 param_4)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  char *pcVar20;
  size_t sVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  char *pcVar25;
  undefined8 *puVar26;
  undefined8 extraout_x1;
  int iVar27;
  undefined8 uVar28;
  long *plVar29;
  long lVar30;
  uint uVar31;
  long lVar32;
  long *local_148;
  long *local_118;
  long *local_f8;
  long *local_f0 [2];
  undefined1 local_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [32];
  long local_a0 [4];
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  ulong local_50;
  undefined8 uStack_48;
  long local_40 [8];
  
  local_60 = 0;
  uStack_48 = 0;
  local_70 = 0;
  local_68 = 0;
  local_50 = (ulong)param_3;
  local_80 = param_4;
  local_78 = param_1;
  local_58 = param_2;
  if (*(int *)(param_1 + 0x90) == 1) {
    iVar5 = FUN_003ef5a0(&local_80);
    if (iVar5 == 0) {
      return 0;
    }
    lVar30 = 0;
    local_40[0] = local_78;
    local_40[1] = local_70;
    local_40[2] = local_68;
    local_40[3] = local_60;
    local_40[4] = local_58;
    do {
      if (*(long *)((long)local_40 + lVar30) != 0) {
        for (plVar29 = *(long **)(*(long *)(*(long *)((long)local_40 + lVar30) + 0x88) + 0x290);
            plVar29 != (long *)0x0; plVar29 = (long *)*plVar29) {
          iVar5 = FUN_004d49e0(plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      lVar30 = lVar30 + 8;
    } while (lVar30 != 0x28);
  }
  iVar5 = FUN_003efa60(&local_80);
  if (iVar5 != 0) {
    lVar30 = 0;
    local_40[0] = local_78;
    local_40[1] = local_70;
    local_40[2] = local_68;
    local_40[3] = local_60;
    local_40[4] = local_58;
    do {
      lVar12 = *(long *)((long)local_40 + lVar30);
      if (lVar12 != 0) {
        for (plVar29 = *(long **)(*(long *)(lVar12 + 0x88) + 0x290); plVar29 != (long *)0x0;
            plVar29 = (long *)*plVar29) {
          iVar5 = FUN_004d49e0(plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      lVar30 = lVar30 + 8;
    } while (lVar30 != 0x28);
    iVar5 = FUN_003ef3c0(&local_80);
    if (iVar5 == 0) {
      return 0;
    }
    lVar30 = 0;
    local_40[0] = local_78;
    local_40[1] = local_70;
    local_40[2] = local_68;
    local_40[3] = local_60;
    local_40[4] = local_58;
    do {
      lVar12 = *(long *)((long)local_40 + lVar30);
      if (lVar12 != 0) {
        for (plVar29 = *(long **)(*(long *)(lVar12 + 0x88) + 0x290); plVar29 != (long *)0x0;
            plVar29 = (long *)*plVar29) {
          iVar5 = FUN_004d49e0(plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      lVar30 = lVar30 + 8;
    } while (lVar30 != 0x28);
    iVar5 = FUN_003f01e0(&local_80);
    if (iVar5 == 0) {
      return 0;
    }
    lVar30 = 0;
    local_40[0] = local_78;
    local_40[1] = local_70;
    local_40[2] = local_68;
    local_40[3] = local_60;
    local_40[4] = local_58;
    do {
      lVar12 = *(long *)((long)local_40 + lVar30);
      if (lVar12 != 0) {
        for (plVar29 = *(long **)(*(long *)(lVar12 + 0x88) + 0x290); plVar29 != (long *)0x0;
            plVar29 = (long *)*plVar29) {
          iVar5 = FUN_004d49e0(plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      lVar30 = lVar30 + 8;
    } while (lVar30 != 0x28);
    local_148 = *(long **)(*(long *)(local_78 + 0x88) + 0x290);
    if (local_148 != (long *)0x0) {
      do {
        lVar30 = local_148[1];
        FUN_0053ba80(local_40,local_80,FUN_003d5880,0);
        iVar5 = FUN_004c3060(local_80,lVar30,auStack_c0);
        if (iVar5 == 0) {
          return 0;
        }
LAB_003f0514:
        lVar30 = FUN_004c3260(auStack_c0);
        if (lVar30 != 0) {
          iVar5 = FUN_004d0a80(local_80,lVar30,local_a0);
          do {
            if (iVar5 == 0) {
              return 0;
            }
switchD_003f05c0_caseD_24:
            do {
              do {
                lVar30 = FUN_004d0ba0(local_a0);
                if (lVar30 == 0) goto LAB_003f0514;
                iVar5 = *(int *)(lVar30 + 0x48);
              } while (((iVar5 != 0x105) && (iVar5 != 0x10d)) && (iVar5 != 0xf7));
              lVar12 = FUN_004c8ea0(lVar30,0);
              lVar13 = FUN_004c8ea0(lVar30,1);
            } while ((*(int *)(lVar12 + 0x48) != 0x40) ||
                    (lVar14 = *(long *)(lVar12 + 0x98), *(int *)(lVar14 + 0x24) != 1));
            switch(*(undefined4 *)(lVar14 + 0x30)) {
            case 0x24:
            case 0x3a:
            case 0x3b:
            case 0x40:
            case 0x41:
            case 0x46:
            case 0x47:
              goto switchD_003f05c0_caseD_24;
            default:
              cVar4 = FUN_004c0100(*(undefined8 *)(lVar14 + 0x38),"gles.is_view_dependent");
              if ((cVar4 != '\0') ||
                 ((*(int *)(lVar13 + 0x48) != 0x43 &&
                  (((*(int *)(lVar13 + 0x48) != 0xfa ||
                    (lVar14 = FUN_004c8ea0(lVar13,0), *(int *)(lVar14 + 0x48) != 0x41)) ||
                   ((iVar5 = FUN_0050b4c0(*(undefined4 *)(lVar14 + 0x44)), iVar5 != 9 ||
                    ((lVar14 = *(long *)(*(long *)(lVar14 + 0x98) + 0x70), lVar14 == 0 ||
                     (*(long *)(lVar14 + 0x10) == 0)))))))))) goto switchD_003f05c0_caseD_24;
              iVar5 = FUN_0053bac0(local_40,*(undefined8 *)(lVar12 + 0x98),&local_d0);
              if (iVar5 != 0) {
                puVar19 = (undefined8 *)FUN_003d5880(local_80,0x60);
                if (puVar19 == (undefined8 *)0x0) {
                  return 0;
                }
                FUN_00513e00(puVar19 + 3,local_80);
                *puVar19 = *(undefined8 *)(lVar12 + 0x98);
                puVar19[1] = lVar13;
                *(undefined1 *)((long)puVar19 + 0x5c) = 0;
                *(undefined4 *)(puVar19 + 0xb) = *(undefined4 *)(lVar30 + 0x44);
                *(undefined4 *)(puVar19 + 2) = *(undefined4 *)(lVar30 + 0x48);
                iVar5 = FUN_0053bd20(local_40,*(undefined8 *)(lVar12 + 0x98),puVar19);
                if (iVar5 != 0) {
                  return 0;
                }
                iVar5 = FUN_00513ea0(puVar19 + 3,lVar30);
                if (iVar5 == 0) {
                  return 0;
                }
                goto switchD_003f05c0_caseD_24;
              }
              lVar12 = CONCAT71(uStack_cf,local_d0);
              if ((*(long *)(lVar12 + 8) == 0) ||
                 (cVar4 = FUN_004d6840(*(long *)(lVar12 + 8),lVar13,2,0), cVar4 == '\0')) {
                *(undefined1 *)(lVar12 + 0x5c) = 1;
                goto switchD_003f05c0_caseD_24;
              }
              iVar5 = FUN_00513ea0(lVar12 + 0x18,lVar30);
            }
          } while( true );
        }
        local_118 = *(long **)(*(long *)(local_58 + 0x88) + 0x290);
        if (local_118 != (long *)0x0) {
          do {
            iVar5 = FUN_004c3060(local_80,local_118[1],auStack_c0);
            if (iVar5 == 0) {
              return 0;
            }
            while (lVar30 = FUN_004c3260(auStack_c0), lVar30 != 0) {
              iVar5 = FUN_004d0a80(local_80,lVar30,local_a0);
              if (iVar5 == 0) {
                return 0;
              }
LAB_003f07d4:
              lVar12 = FUN_004d0ba0(local_a0);
              if (lVar12 != 0) {
                iVar5 = *(int *)(lVar12 + 0x48);
                if ((((iVar5 == 0x102) || (iVar5 == 0x10a)) || (iVar5 == 0xf4)) &&
                   ((lVar13 = FUN_004c8ea0(lVar12,0), *(int *)(lVar13 + 0x48) == 0x40 &&
                    (*(int *)(*(long *)(lVar13 + 0x98) + 0x24) == 1)))) {
                  FUN_0053c2a0(&local_d0,local_40);
                  do {
                    iVar5 = FUN_0053c2e0(&local_d0,local_f0,0);
                    plVar29 = local_f0[0];
                    if ((iVar5 != 0) || (local_f0[0] == (long *)0x0)) goto LAB_003f07d4;
                    cVar4 = FUN_003ef0a0(*(undefined8 *)(lVar13 + 0x98),local_f0[0],
                                         *(undefined4 *)(local_78 + 0x90));
                  } while ((cVar4 == '\0') ||
                          (*(long *)(*(long *)(lVar13 + 0x98) + 0x18) != plVar29[3]));
                  iVar5 = FUN_0053bac0(local_40,plVar29,local_f0);
                  plVar29 = local_f0[0];
                  if ((iVar5 == 0) && (*(char *)((long)local_f0[0] + 0x5c) == '\0')) {
                    lVar14 = local_f0[0][1];
                    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
                    uVar15 = FUN_004c8ea0(lVar12,1);
                    uVar16 = FUN_004cea40(uVar15,0);
                    iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
                    iVar7 = FUN_0050b4a0((int)plVar29[0xb]);
                    lVar13 = local_58;
                    if ((iVar5 == iVar7) && ((uVar16 & 7) == 0)) {
                      if (*(int *)(lVar14 + 0x48) == 0x43) {
                        iVar5 = FUN_0050b460(*(undefined4 *)(lVar14 + 0x44));
                        if (iVar5 == 1) {
                          lVar13 = FUN_004cca80(local_58,lVar30,*(undefined4 *)(lVar14 + 0x44),uVar6
                                                ,*(undefined8 *)(lVar14 + 0x98));
                        }
                        else {
                          lVar13 = FUN_004ccce0();
                        }
                      }
                      else {
                        lVar17 = FUN_004c8ea0(lVar14,0);
                        lVar32 = *(long *)(lVar17 + 0x98);
                        lVar18 = FUN_0050aee0(lVar13,*(undefined8 *)(lVar32 + 0x10),9);
                        if (lVar18 == 0) {
                          lVar18 = FUN_0050afe0(lVar13,*(undefined8 *)(lVar32 + 0x10),9,
                                                *(undefined8 *)(lVar32 + 0x18),
                                                *(undefined4 *)(lVar32 + 0x20));
                          if (lVar18 == 0) {
                            return 0;
                          }
                          lVar23 = FUN_003d5880(*(undefined8 *)(lVar13 + 0x58),0x58);
                          *(long *)(lVar18 + 0x70) = lVar23;
                          if (lVar23 == 0) {
                            return 0;
                          }
                          lVar24 = FUN_003d5880(*(undefined8 *)(lVar13 + 0x58),0x1c);
                          *(long *)(lVar23 + 0x10) = lVar24;
                          if (lVar24 == 0) {
                            return 0;
                          }
                          puVar26 = *(undefined8 **)(*(long *)(lVar32 + 0x70) + 0x10);
                          puVar19 = *(undefined8 **)(*(long *)(lVar18 + 0x70) + 0x10);
                          uVar15 = puVar26[1];
                          *puVar19 = *puVar26;
                          puVar19[1] = uVar15;
                          puVar19[2] = puVar26[2];
                          *(undefined4 *)(puVar19 + 3) = *(undefined4 *)(puVar26 + 3);
                        }
                        lVar17 = FUN_004cc460(lVar13,lVar30,*(undefined4 *)(lVar17 + 0x44),lVar18);
                        if (lVar17 == 0) {
                          return 0;
                        }
                        lVar18 = FUN_004cc2a0(lVar13,lVar30,0x10202,lVar18);
                        if (lVar18 == 0) {
                          return 0;
                        }
                        lVar13 = FUN_004d1720(lVar13,lVar30,*(undefined4 *)(lVar14 + 0x48),
                                              *(undefined4 *)(lVar14 + 0x44),lVar17,lVar18);
                      }
                      if (lVar13 == 0) {
                        return 0;
                      }
                      uVar6 = *(undefined4 *)(lVar12 + 0x44);
                      uVar8 = *(undefined4 *)(lVar14 + 0x44);
                      iVar5 = FUN_0050b480();
                      if (iVar5 == 4) {
                        iVar5 = FUN_0050b480(uVar8);
                        if (iVar5 == 4) {
                          uVar10 = FUN_0050b460(uVar8);
                          uVar11 = FUN_0050b460(uVar6);
                          uVar9 = 0x34;
                          if (uVar10 <= uVar11) {
                            uVar10 = FUN_0050b460(uVar8,extraout_x1,0x34);
                            uVar11 = FUN_0050b460(uVar6);
                            if ((uVar10 < uVar11) &&
                               (lVar13 = FUN_004d1660(local_58,lVar30,0x2c,uVar6,lVar13),
                               lVar13 == 0)) {
                              return 0;
                            }
                            goto LAB_003f09f4;
                          }
                        }
                        else {
                          uVar9 = 0x3d;
                          if ((int)plVar29[2] != 0x105) {
                            uVar9 = 0x3e;
                          }
                        }
LAB_003f168c:
                        lVar13 = FUN_004d3300(local_58,lVar30,uVar9,uVar6,3,lVar13);
                        if (lVar13 == 0) {
                          return 0;
                        }
                      }
                      else {
                        iVar5 = FUN_0050b480(uVar8);
                        if (iVar5 == 4) {
                          uVar9 = 0x32;
                          if (*(int *)(lVar12 + 0x48) != 0x102) {
                            uVar9 = 0x33;
                          }
                          goto LAB_003f168c;
                        }
                      }
LAB_003f09f4:
                      FUN_004d3e00(lVar12,lVar13);
                      FUN_004d3fa0(lVar12);
                    }
                    else {
                      *(undefined1 *)((long)plVar29 + 0x5c) = 1;
                    }
                  }
                }
                goto LAB_003f07d4;
              }
            }
            local_118 = (long *)*local_118;
          } while (local_118 != (long *)0x0);
        }
        if ((char)local_50 == '\0') {
          FUN_0053c2a0(&local_e0,local_40);
          while (((iVar5 = FUN_0053c2e0(&local_e0,local_a0,&local_d0), iVar5 == 0 &&
                  (local_a0[0] != 0)) && (*(char *)(CONCAT71(uStack_cf,local_d0) + 0x5c) == '\0')))
          {
            thunk_FUN_0053c2a0(local_a0,CONCAT71(uStack_cf,local_d0) + 0x18);
            while (lVar30 = FUN_00513f20(local_a0), lVar30 != 0) {
              iVar5 = FUN_004cf900();
              if (iVar5 == 0) {
                return 0;
              }
              FUN_004d3fa0(lVar30);
            }
          }
        }
        local_148 = (long *)*local_148;
      } while (local_148 != (long *)0x0);
    }
    lVar30 = 0;
    local_40[0] = local_78;
    local_40[1] = local_70;
    local_40[2] = local_68;
    local_40[3] = local_60;
    local_40[4] = local_58;
    do {
      lVar12 = *(long *)((long)local_40 + lVar30);
      if (lVar12 != 0) {
        for (plVar29 = *(long **)(*(long *)(lVar12 + 0x88) + 0x290); plVar29 != (long *)0x0;
            plVar29 = (long *)*plVar29) {
          iVar5 = FUN_004d49e0(plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      lVar13 = local_58;
      lVar12 = local_78;
      lVar30 = lVar30 + 8;
    } while (lVar30 != 0x28);
    if (param_3 == 0) {
      plVar29 = *(long **)(*(long *)(local_58 + 0x88) + 0x290);
      if ((*plVar29 == 0) && (**(long **)(*(long *)(local_78 + 0x88) + 0x290) == 0)) {
        lVar30 = plVar29[1];
        FUN_0053ba80(local_40,local_80,FUN_003d5880,0);
        FUN_004c3220(lVar30,auStack_c0);
        while (lVar30 = FUN_004c3260(auStack_c0), lVar30 != 0) {
          FUN_004d0b00(lVar30,local_a0);
          while (lVar30 = FUN_004d0ba0(local_a0), lVar30 != 0) {
            if ((((*(uint *)(lVar30 + 0x48) & 0xfffffff7) == 0x102) ||
                (*(uint *)(lVar30 + 0x48) == 0xf4)) &&
               ((lVar14 = FUN_004c8ea0(lVar30,0), *(int *)(lVar14 + 0x48) == 0x40 &&
                ((((lVar14 = *(long *)(lVar14 + 0x98), lVar14 != 0 && (*(int *)(lVar14 + 0x30) == 0)
                   ) && (*(long *)(lVar14 + 0x70) != 0)) &&
                 (*(long *)(*(long *)(lVar14 + 0x70) + 0x10) != 0)))))) {
              uVar10 = 0;
              for (lVar17 = *(long *)(lVar30 + 0x28); lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x20)
                  ) {
                lVar18 = *(long *)(lVar17 + 0x10);
                if (*(int *)(lVar18 + 0x48) == 0x49) {
                  iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar18 + 0x44));
                  if (iVar5 != 0) {
                    pcVar20 = (char *)(lVar18 + 0x98);
                    uVar11 = uVar10;
                    do {
                      pcVar25 = pcVar20 + 1;
                      uVar10 = 1 << (ulong)((int)*pcVar20 & 0x1f) | uVar11;
                      if (*pcVar20 < 0) {
                        uVar10 = uVar11;
                      }
                      pcVar20 = pcVar25;
                      uVar11 = uVar10;
                    } while (pcVar25 != (char *)(lVar18 + (ulong)(iVar5 - 1) + 0x99));
                  }
                }
                else if (*(int *)(lVar18 + 0x48) == 0x4f) {
                  iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar18 + 0x44));
                  iVar7 = FUN_004c8e60(lVar18);
                  if (iVar7 != 0) {
                    iVar27 = 0;
                    do {
                      lVar32 = FUN_004c8ea0(lVar18,iVar27);
                      if ((lVar30 == lVar32) && (iVar5 != 0)) {
                        lVar32 = lVar18;
                        do {
                          if ((-1 < *(char *)(lVar32 + 0x98)) &&
                             (iVar27 == *(char *)(lVar32 + 0x98))) {
                            uVar10 = uVar10 | 1 << (ulong)((int)lVar32 - (int)lVar18 & 0x1f);
                          }
                          lVar32 = lVar32 + 1;
                        } while (lVar32 != lVar18 + (ulong)(iVar5 - 1) + 1);
                      }
                      iVar27 = iVar27 + 1;
                    } while (iVar27 != iVar7);
                  }
                }
                else {
                  uVar10 = 0xf;
                }
              }
              iVar5 = FUN_0053bac0(local_40,lVar14,&local_d0);
              if (iVar5 == 0) {
                lVar14 = CONCAT71(uStack_cf,local_d0);
                iVar5 = FUN_00513ea0(lVar14 + 8,lVar30);
                if (iVar5 == 0) {
                  return 0;
                }
                *(uint *)(lVar14 + 0x88) = *(uint *)(lVar14 + 0x88) | uVar10;
              }
              else {
                lVar17 = FUN_003d5880(local_80,0x90);
                if (lVar17 == 0) {
                  return 0;
                }
                FUN_00513e00(lVar17 + 0x48,local_80);
                FUN_00513e00(lVar17 + 8,local_80);
                iVar5 = FUN_00513ea0(lVar17 + 8,lVar30);
                if (iVar5 == 0) {
                  return 0;
                }
                *(uint *)(lVar17 + 0x88) = uVar10;
                iVar5 = FUN_0053bd20(local_40,lVar14);
                if (iVar5 != 0) {
                  return 0;
                }
              }
            }
          }
        }
        FUN_004c3220(*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x88) + 0x290) + 8),auStack_c0);
        while (lVar30 = FUN_004c3260(auStack_c0), lVar30 != 0) {
          FUN_004d0b00(lVar30,local_a0);
LAB_003f1160:
          lVar30 = FUN_004d0ba0(local_a0);
          if (lVar30 != 0) {
            if (((*(uint *)(lVar30 + 0x48) & 0xfffffff7) == 0x105 ||
                 *(uint *)(lVar30 + 0x48) == 0xf7) &&
               (lVar14 = FUN_004c8ea0(lVar30,0), *(int *)(lVar14 + 0x48) == 0x40)) {
              lVar14 = *(long *)(lVar14 + 0x98);
              if ((*(long *)(lVar14 + 0x70) != 0) &&
                 (*(long *)(*(long *)(lVar14 + 0x70) + 0x10) != 0)) {
                FUN_0053c2a0(&local_d0,local_40);
LAB_003f11c8:
                iVar5 = FUN_0053c2e0(&local_d0,&local_e0,local_f0);
                if ((iVar5 == 0) &&
                   (lVar17 = CONCAT44(uStack_dc,
                                      CONCAT13(uStack_dd,
                                               CONCAT12(uStack_de,CONCAT11(uStack_df,local_e0)))),
                   lVar17 != 0)) {
                  iVar5 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar30 + 0x50) + 0x30) +
                                                      0x38) + 0x278) + 0x90);
                  if (iVar5 == 1) goto LAB_003f1398;
                  lVar32 = *(long *)(lVar17 + 0x70);
                  lVar18 = *(long *)(lVar14 + 0x70);
                  goto LAB_003f1208;
                }
              }
            }
            goto LAB_003f1160;
          }
        }
        FUN_0053c2a0(local_f0,local_40);
        while( true ) {
          iVar5 = FUN_0053c2e0(local_f0,local_a0,&local_f8);
          lVar30 = local_a0[0];
          plVar29 = local_f8;
          if ((iVar5 != 0) || (local_a0[0] == 0)) break;
          lVar14 = *local_f8;
          if ((lVar14 != 0) &&
             (*(char *)(*(long *)(*(long *)(lVar14 + 0x70) + 0x10) + 4) ==
              *(char *)(*(long *)(*(long *)(local_a0[0] + 0x70) + 0x10) + 4))) {
            FUN_004cd4c0(&local_e0);
            FUN_004cd4c0(&local_d0);
            uVar10 = *(uint *)(plVar29 + 0x11);
            bVar3 = (uVar10 & 1) == 0;
            if (bVar3) {
              uVar11 = 1;
            }
            else {
              local_e0 = 0;
              local_d0 = 0;
              uVar11 = 2;
            }
            uVar31 = (uint)!bVar3;
            if ((uVar10 >> 1 & 1) != 0) {
              auStack_c0[(ulong)(uint)!bVar3 - 0x10] = 1;
              uVar31 = uVar11;
              uStack_df = !bVar3;
            }
            if ((uVar10 >> 2 & 1) != 0) {
              uStack_de = (undefined1)uVar31;
              uVar16 = (ulong)uVar31;
              uVar31 = uVar31 + 1;
              auStack_c0[uVar16 - 0x10] = 2;
            }
            if ((uVar10 >> 3 & 1) != 0) {
              uStack_dd = (undefined1)uVar31;
              uVar16 = (ulong)uVar31;
              uVar31 = uVar31 + 1;
              auStack_c0[uVar16 - 0x10] = 3;
            }
            if (uVar31 < *(byte *)(*(long *)(*(long *)(lVar30 + 0x70) + 0x10) + 4)) {
              thunk_FUN_0053c2a0(local_a0,plVar29 + 1);
              while (lVar17 = FUN_00513f20(local_a0), lVar17 != 0) {
                uVar8 = FUN_0050b380(*(undefined4 *)(lVar17 + 0x44),uVar31);
                uVar28 = *(undefined8 *)(lVar17 + 0x50);
                uVar6 = *(undefined4 *)(lVar17 + 0x48);
                uVar15 = FUN_004c8ea0(lVar17,0);
                uVar22 = FUN_004c8ea0(lVar17,1);
                lVar18 = FUN_004d1720(lVar13,uVar28,uVar6,uVar8,uVar15,uVar22);
                if (lVar18 == 0) {
                  return 0;
                }
                lVar18 = FUN_004d1400(lVar13,*(undefined8 *)(lVar17 + 0x50),
                                      *(undefined4 *)(lVar17 + 0x44),
                                      CONCAT44(uStack_dc,
                                               CONCAT13(uStack_dd,
                                                        CONCAT12(uStack_de,
                                                                 CONCAT11(uStack_df,local_e0)))),
                                      uStack_d8,lVar18);
                if (lVar18 == 0) {
                  return 0;
                }
                FUN_004d3e00(lVar17,lVar18);
              }
              thunk_FUN_0053c2a0(local_a0,plVar29 + 9);
              while (lVar17 = FUN_00513f20(local_a0), lVar17 != 0) {
                uVar6 = FUN_0050b380(*(undefined4 *)(lVar17 + 0x44),uVar31);
                lVar18 = FUN_004c8ea0(lVar17,1);
                lVar18 = FUN_004d1400(lVar12,*(undefined8 *)(lVar18 + 0x50),uVar6,
                                      CONCAT71(uStack_cf,local_d0),uStack_c8,lVar18);
                if (lVar18 == 0) {
                  return 0;
                }
                uVar22 = *(undefined8 *)(lVar17 + 0x50);
                uVar8 = *(undefined4 *)(lVar17 + 0x48);
                uVar15 = FUN_004c8ea0(lVar17,0);
                lVar18 = FUN_004d1720(lVar12,uVar22,uVar8,uVar6,uVar15,lVar18);
                if (lVar18 == 0) {
                  return 0;
                }
                FUN_004cfa80(lVar18,*(undefined8 *)(lVar18 + 0x50));
                iVar5 = FUN_004cf900(lVar17);
                if (iVar5 == 0) {
                  return 0;
                }
                FUN_004d3fa0(lVar17);
              }
              *(char *)(*(long *)(*(long *)(lVar14 + 0x70) + 0x10) + 4) = (char)uVar31;
              *(char *)(*(long *)(*(long *)(lVar30 + 0x70) + 0x10) + 4) = (char)uVar31;
            }
          }
        }
      }
      lVar30 = 0;
      local_40[0] = local_78;
      local_40[1] = local_70;
      local_40[2] = local_68;
      local_40[3] = local_60;
      local_40[4] = local_58;
      do {
        lVar12 = *(long *)((long)local_40 + lVar30);
        if (lVar12 != 0) {
          for (plVar29 = *(long **)(*(long *)(lVar12 + 0x88) + 0x290); plVar29 != (long *)0x0;
              plVar29 = (long *)*plVar29) {
            iVar5 = FUN_004d49e0(plVar29[1]);
            if (iVar5 == 0) {
              return 0;
            }
            iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
            if (iVar5 == 0) {
              return 0;
            }
          }
        }
        lVar30 = lVar30 + 8;
      } while (lVar30 != 0x28);
    }
    lVar30 = *(long *)(*(long *)(param_1 + 0x80) + 8);
    if (*(char *)(lVar30 + 0x19) != '\0') {
      return 1;
    }
    if (*(int *)(param_1 + 0x90) == 1) {
      return 1;
    }
    if (*(int *)(lVar30 + 8) == 0) {
      return 1;
    }
    if (*(int *)(*(long *)(*(long *)(param_2 + 0x80) + 8) + 8) == 0) {
      return 1;
    }
    plVar29 = *(long **)(*(long *)(local_58 + 0x88) + 0x290);
    lVar30 = plVar29[1];
    uVar15 = *(undefined8 *)(*(long *)(*(long *)(local_78 + 0x88) + 0x290) + 8);
    cVar4 = FUN_004c0100(*(undefined8 *)(lVar30 + 0xe8),"gles.is_no_lod");
    if (cVar4 != '\0') {
      lVar30 = *(long *)(*plVar29 + 8);
    }
    iVar5 = 0;
    uVar10 = 0;
    FUN_004c3220(uVar15,local_40);
    while (lVar12 = FUN_004c3260(local_40), lVar12 != 0) {
      iVar5 = iVar5 + 1;
      uVar10 = uVar10 + *(int *)(lVar12 + 0xc4);
    }
    iVar7 = 0;
    uVar11 = 0;
    FUN_004c3220(lVar30,local_40);
    while (lVar30 = FUN_004c3260(local_40), lVar30 != 0) {
      iVar7 = iVar7 + 1;
      uVar11 = uVar11 + *(int *)(lVar30 + 0xc4);
    }
    lVar30 = *(long *)(local_78 + 0x88);
    plVar29 = *(long **)(lVar30 + 0x300);
    if (plVar29 == (long *)0x0) {
      bVar3 = true;
    }
    else {
      uVar31 = 0;
      do {
        cVar4 = FUN_004c0100(*(undefined8 *)(plVar29[1] + 0x38),"gles.is_used");
        plVar29 = (long *)*plVar29;
        if (cVar4 != '\0') {
          uVar31 = uVar31 + 1;
        }
      } while (plVar29 != (long *)0x0);
      bVar3 = uVar31 < 3;
      lVar30 = *(long *)(local_78 + 0x88);
    }
    plVar29 = *(long **)(lVar30 + 0x2c0);
    if (plVar29 == (long *)0x0) {
      bVar3 = true;
    }
    else {
      uVar31 = 0;
      do {
        lVar30 = plVar29[1];
        cVar4 = FUN_004c0100(*(undefined8 *)(lVar30 + 0x38),"gles.is_used");
        if ((cVar4 != '\0') && (*(int *)(lVar30 + 0x30) == 0)) {
          uVar31 = uVar31 + 1;
        }
        plVar29 = (long *)*plVar29;
      } while (plVar29 != (long *)0x0);
      bVar3 = (bool)(bVar3 | uVar31 < 3);
    }
    if ((((iVar5 == 1) && (iVar7 == 1)) && (uVar10 < 100)) && (uVar11 < 0x1e)) {
      cVar4 = FUN_003b64a0(**(undefined4 **)(*(long *)(local_78 + 0x80) + 8),6);
      uVar15 = 0xffffffff;
      if (cVar4 != '\0') {
        uVar15 = 0xfffffefe;
      }
      if (!bVar3) goto LAB_003f0c98;
      iVar5 = FUN_004c03e0(*(undefined8 *)(*(long *)(local_78 + 0x88) + 0x418),"variant_kill_mask",
                           uVar15);
    }
    else {
      FUN_003b64a0(**(undefined4 **)(*(long *)(local_78 + 0x80) + 8),6);
      if (uVar11 < 0x1fe) goto LAB_003f0c98;
      iVar5 = FUN_004c03e0(*(undefined8 *)(*(long *)(local_58 + 0x88) + 0x418),"variant_kill_mask",
                           0xffffff7f);
    }
    if (iVar5 != 0) {
LAB_003f0c98:
      lVar30 = 0;
      local_40[0] = local_78;
      local_40[1] = local_70;
      local_40[2] = local_68;
      local_40[3] = local_60;
      local_40[4] = local_58;
      do {
        lVar12 = *(long *)((long)local_40 + lVar30);
        if (lVar12 != 0) {
          for (plVar29 = *(long **)(*(long *)(lVar12 + 0x88) + 0x290); plVar29 != (long *)0x0;
              plVar29 = (long *)*plVar29) {
            iVar5 = FUN_004d49e0(plVar29[1]);
            if (iVar5 == 0) {
              return 0;
            }
            iVar5 = FUN_004c3e40(*(undefined8 *)(local_78 + 0x58),plVar29[1]);
            if (iVar5 == 0) {
              return 0;
            }
          }
        }
        lVar30 = lVar30 + 8;
        if (lVar30 == 0x28) {
          return 1;
        }
      } while( true );
    }
  }
  return 0;
LAB_003f1398:
  lVar18 = *(long *)(lVar14 + 0x70);
  lVar32 = *(long *)(lVar17 + 0x70);
  cVar4 = FUN_003eef80(lVar18,lVar32);
  if (cVar4 == '\0') goto LAB_003f11c8;
LAB_003f1208:
  if (lVar18 == 0) {
    if (lVar32 != 0) {
      lVar23 = *(long *)(lVar32 + 8);
      lVar18 = 0;
      if (lVar23 != 0) goto LAB_003f1230;
      lVar32 = *(long *)(lVar32 + 0x18);
      goto LAB_003f12b4;
    }
  }
  else {
    for (lVar23 = *(long *)(lVar18 + 8); lVar23 != 0; lVar23 = *(long *)(lVar23 + 0x10)) {
      lVar18 = lVar23 + 8;
    }
    lVar18 = *(long *)(lVar18 + 0x18);
    if (lVar32 == 0) {
      bVar3 = true;
    }
    else {
      for (lVar23 = *(long *)(lVar32 + 8); lVar23 != 0; lVar23 = *(long *)(lVar23 + 0x10)) {
LAB_003f1230:
        lVar32 = lVar23 + 8;
      }
      lVar32 = *(long *)(lVar32 + 0x18);
      if ((lVar18 != 0) && (lVar32 != 0)) {
        if (iVar5 == 1) {
          uVar1 = *(ushort *)(*(long *)(lVar18 + 0x10) + 0x18);
          uVar10 = (uint)uVar1;
          uVar2 = *(ushort *)(*(long *)(lVar32 + 0x10) + 0x18);
          if (uVar1 == 0xffff) {
            uVar10 = FUN_004c0160(*(undefined8 *)(lVar14 + 0x38),"gles.location");
          }
          uVar11 = (uint)uVar2;
          if (uVar11 == 0xffff) {
            uVar11 = FUN_004c0160(*(undefined8 *)(lVar17 + 0x38),"gles.location");
          }
          bVar3 = uVar10 == uVar11;
        }
        else {
          lVar18 = FUN_004c0280(*(undefined8 *)(lVar14 + 0x38),"gles.is_named_name");
          pcVar20 = (char *)FUN_004c0280(*(undefined8 *)(lVar17 + 0x38),"gles.is_named_name");
          if (lVar18 == 0) {
            lVar18 = *(long *)(lVar14 + 0x10);
          }
          if (pcVar20 == (char *)0x0) {
            pcVar20 = *(char **)(lVar17 + 0x10);
          }
          sVar21 = strlen(pcVar20);
          iVar5 = FUN_0053e6a0(lVar18,pcVar20,sVar21 + 1);
          bVar3 = iVar5 == 0;
        }
        goto LAB_003f1280;
      }
LAB_003f12b4:
      bVar3 = lVar32 == 0;
    }
    if ((!bVar3) || (lVar18 != 0)) goto LAB_003f11c8;
  }
  iVar5 = FUN_004c0160(*(undefined8 *)(lVar14 + 0x38),"gles.location");
  iVar7 = FUN_004c0160(*(undefined8 *)(lVar17 + 0x38),"gles.location");
  if ((iVar7 == 0xffff) && (iVar5 == 0xffff)) {
    pcVar20 = *(char **)(lVar17 + 0x10);
    sVar21 = strlen(pcVar20);
    iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar14 + 0x10),pcVar20,sVar21 + 1);
    bVar3 = iVar5 == 0;
  }
  else {
    bVar3 = iVar5 == iVar7;
  }
LAB_003f1280:
  plVar29 = local_f0[0];
  if (bVar3) {
    iVar5 = FUN_00513ea0(local_f0[0] + 9,lVar30);
    if (iVar5 == 0) {
      return 0;
    }
    *plVar29 = lVar14;
  }
  goto LAB_003f11c8;
}

