// 功能：功能未能确认；根据 (byte)*puVar14 & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_0042485c
// address: 0x42485c
// body: available
// range: 0x42485c-0x425bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x425b9c to 0x4030ac FUN_004030ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042485c(long param_1,ushort *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  ushort *puVar14;
  undefined *puVar15;
  ushort uVar16;
  code *UNRECOVERED_JUMPTABLE_00;
  byte bVar17;
  ushort uVar18;
  uint uVar19;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (param_3 < 6) goto LAB_004248a0;
  uVar12 = *(ulong *)(param_1 + 0x80);
  if ((uVar12 < 2) || ((ushort *)(uVar12 - 2) < param_2)) goto LAB_00424974;
  uVar4 = (uint)*param_2;
  if ((uVar4 < 6) || (param_3 < uVar4)) goto LAB_004248a0;
  if ((uVar12 != 0) && (puVar14 = param_2 + 1, puVar14 <= (ushort *)(uVar12 - 1))) {
    bVar3 = (byte)param_2[1];
    if ((char)bVar3 < '\0') {
      uVar1 = bVar3 & 0x7f;
      uVar12 = (ulong)uVar1;
      if (*(int *)(param_1 + 0x28) != 0) {
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"[pad:%d] ",uVar12);
      }
      if (((uVar1 + 2 <= uVar4) && (uVar9 = *(ulong *)(param_1 + 0x80), uVar12 <= uVar9)) &&
         (puVar14 <= (ushort *)(uVar9 - uVar12))) {
        param_2 = (ushort *)((long)param_2 + uVar12);
        uVar19 = uVar4 - uVar1;
        param_4 = param_4 - uVar1;
        puVar14 = param_2 + 1;
        if ((uVar9 != 0) && (puVar14 <= (ushort *)(uVar9 - 1))) {
          bVar3 = (byte)*puVar14;
          goto LAB_00424920;
        }
      }
    }
    else {
      uVar19 = uVar4;
LAB_00424920:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((bVar3 >> 6 & 1) != 0) {
        pcVar13 = "future-version-decnet";
LAB_00424930:
        (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar13);
        if (param_4 < uVar19) {
          uVar19 = param_4;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x90);
        puVar14 = param_2;
LAB_00424fac:
                    /* WARNING: Could not recover jumptable at 0x00424fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_1,puVar14,uVar19);
        return;
      }
      if ((bVar3 & 1) == 0) {
        if ((bVar3 & 7) == 2) {
          if ((5 < *(ulong *)(param_1 + 0x80)) &&
             (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 6))) {
            param_2 = param_2 + 4;
            uVar5 = *(undefined2 *)((long)puVar14 + 1);
            uVar19 = uVar19 - 6;
            uVar6 = *(undefined2 *)((long)puVar14 + 3);
            bVar17 = (*(byte *)((long)puVar14 + 5) & 0x3f) + 1;
LAB_00425048:
            uVar10 = FUN_00410f24(param_1,uVar6);
            uVar11 = FUN_00410f24(param_1,uVar5);
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s > %s %d ",uVar10,uVar11,uVar4);
            if (*(int *)(param_1 + 0x28) != 0) {
              if ((bVar3 >> 3 & 1) != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0047cb3c);
              }
              if ((bVar3 >> 4 & 1) != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0047cb41);
              }
              if ((bVar3 >> 5 & 1) != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0047cb46);
              }
              (**(code **)(param_1 + 0x98))(param_1,"%d hops ",bVar17);
            }
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if (((4 < uVar19) && (4 < *(ulong *)(param_1 + 0x80))) &&
               (param_2 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 5))) {
              uVar5 = *(undefined2 *)((long)param_2 + 3);
              bVar3 = (byte)*param_2;
              uVar6 = *(undefined2 *)((long)param_2 + 1);
              if ((bVar3 & 0xc) == 4) {
                if ((bVar3 & 0x70) == 0x10) {
                  (*UNRECOVERED_JUMPTABLE_00)(param_1,"ils-ack %d>%d ",uVar5,uVar6);
                  if (((8 < uVar19) && (8 < *(ulong *)(param_1 + 0x80))) &&
                     (param_2 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 9))) {
                    uVar16 = *(ushort *)((long)param_2 + 5);
                    if (-1 < (short)uVar16) {
                      return;
                    }
                    if ((uVar16 & 0x9000) == 0x9000) {
                      pcVar13 = "onak %d ";
                    }
                    else {
                      pcVar13 = "oack %d ";
                    }
                    (**(code **)(param_1 + 0x98))(param_1,pcVar13 + 1,uVar16 & 0xfff);
                    if ((1 < *(ulong *)(param_1 + 0x80)) &&
                       ((byte *)((long)param_2 + 7U) <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                      uVar16 = *(ushort *)((long)param_2 + 7);
                      if ((uVar16 & 0xa000) == 0) {
                        return;
                      }
                      uVar18 = uVar16 & 0xfff;
                      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                      if ((uVar16 & 0xb000) == 0xb000) {
                        pcVar13 = "nakdat %d ";
                      }
                      else {
                        pcVar13 = "ackdat %d ";
                      }
                      goto LAB_004253fc;
                    }
                  }
                }
                else {
                  if ((bVar3 & 0x70) == 0x20) {
                    /* WARNING: Could not recover jumptable at 0x0042586c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,"conn-ack %d",uVar6);
                    return;
                  }
                  if ((bVar3 & 0x70) != 0) {
                    pcVar13 = "reserved-acktype? %x %d > %d";
                    goto LAB_00425168;
                  }
                  (*UNRECOVERED_JUMPTABLE_00)(param_1,"data-ack %d>%d ",uVar5,uVar6);
                  if (((8 < uVar19) && (8 < *(ulong *)(param_1 + 0x80))) &&
                     (param_2 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 9))) {
                    uVar16 = *(ushort *)((long)param_2 + 5);
                    if (-1 < (short)uVar16) {
                      return;
                    }
                    if ((uVar16 & 0x9000) == 0x9000) {
                      pcVar13 = "onak %d ";
                    }
                    else {
                      pcVar13 = "oack %d ";
                    }
                    (**(code **)(param_1 + 0x98))(param_1,pcVar13 + 1,uVar16 & 0xfff);
                    uVar16 = *(ushort *)((long)param_2 + 7);
                    if ((uVar16 & 0xa000) == 0) {
                      return;
                    }
                    uVar18 = uVar16 & 0xfff;
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                    if ((uVar16 & 0xb000) == 0xb000) {
                      pcVar13 = "onak %d ";
                    }
                    else {
                      pcVar13 = "oack %d ";
                    }
                    goto LAB_004253fc;
                  }
                }
              }
              else if ((bVar3 & 0xc) == 8) {
                bVar17 = bVar3 & 0x70;
                if (bVar17 == 0x30) {
                  (*UNRECOVERED_JUMPTABLE_00)(param_1,"disconn-initiate %d>%d ",uVar5,uVar6);
                  if (((uVar19 < 8) || (*(ulong *)(param_1 + 0x80) < 8)) ||
                     ((ushort *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) goto LAB_00424974;
                  bVar3 = *(byte *)((long)param_2 + 7);
                  FUN_004030ac(param_1,*(undefined2 *)((long)param_2 + 5));
                  uVar18 = (ushort)bVar3;
                  if (uVar18 == 0) {
                    return;
                  }
                  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_00425a90:
                  pcVar13 = "optlen %d ";
                  goto LAB_004253fc;
                }
                if (bVar17 < 0x31) {
                  if (bVar17 != 0x10) {
                    if (bVar17 != 0x20) goto LAB_004258a4;
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,"conn-confirm %d>%d ",uVar5,uVar6);
                    if (9 < uVar19) {
                      if ((9 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 10))) {
                        uVar5 = *(undefined2 *)((long)param_2 + 7);
                        uVar16 = param_2[3];
                        bVar17 = *(byte *)((long)param_2 + 9);
                        bVar3 = *(byte *)((long)param_2 + 5) & 0xc;
                        if (bVar3 == 4) {
                          puVar15 = &DAT_0047cc84;
LAB_00425aa4:
                          (**(code **)(param_1 + 0x98))(param_1,puVar15);
                        }
                        else if (bVar3 == 8) {
                          puVar15 = &DAT_0047cc89;
                          goto LAB_00425aa4;
                        }
                        bVar3 = (byte)uVar16 & 3;
                        if (bVar3 == 2) {
                          pcVar13 = "ver 4.0 ";
                        }
                        else if (bVar3 == 3) {
                          pcVar13 = "ver 4.1 ";
                        }
                        else if (bVar3 == 1) {
                          pcVar13 = "ver 3.1 ";
                        }
                        else {
                          pcVar13 = "ver 3.2 ";
                        }
                        (**(code **)(param_1 + 0x98))(param_1,pcVar13);
                        (**(code **)(param_1 + 0x98))(param_1,"segsize %d ",uVar5);
                        uVar18 = (ushort)bVar17;
                        if (uVar18 == 0) {
                          return;
                        }
                        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                        goto LAB_00425a90;
                      }
                    }
                    goto LAB_00424974;
                  }
                  pcVar13 = "conn-initiate ";
                }
                else {
                  if (bVar17 == 0x40) {
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,"disconn-confirm %d>%d ",uVar5,uVar6);
                    if ((6 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 7))) {
                      FUN_004030ac(param_1,*(undefined2 *)((long)param_2 + 5));
                      return;
                    }
                    goto LAB_00424974;
                  }
                  if (bVar17 != 0x60) {
LAB_004258a4:
                    pcVar13 = "reserved-ctltype? %x %d > %d";
LAB_00425168:
                    /* WARNING: Could not recover jumptable at 0x00425188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar13,bVar3,uVar5,uVar6);
                    return;
                  }
                  pcVar13 = "retrans-conn-initiate ";
                }
                (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar13);
                (**(code **)(param_1 + 0x98))(param_1,"%d>%d ",uVar5,uVar6);
                if (8 < uVar19) {
                  if ((8 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 9))) {
                    uVar18 = *(ushort *)((long)param_2 + 7);
                    uVar16 = param_2[3];
                    bVar3 = *(byte *)((long)param_2 + 5) & 0xc;
                    if (bVar3 == 4) {
                      puVar15 = &DAT_0047cc84;
LAB_00425998:
                      (**(code **)(param_1 + 0x98))(param_1,puVar15);
                    }
                    else if (bVar3 == 8) {
                      puVar15 = &DAT_0047cc89;
                      goto LAB_00425998;
                    }
                    bVar3 = (byte)uVar16 & 3;
                    if (bVar3 == 2) {
                      pcVar13 = "ver 4.0 ";
                    }
                    else if (bVar3 == 3) {
                      pcVar13 = "ver 4.1 ";
                    }
                    else if (bVar3 == 1) {
                      pcVar13 = "ver 3.1 ";
                    }
                    else {
                      pcVar13 = "ver 3.2 ";
                    }
                    (**(code **)(param_1 + 0x98))(param_1,pcVar13);
                    pcVar13 = "segsize %d ";
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                    goto LAB_004253fc;
                  }
                }
              }
              else {
                if ((bVar3 & 0xc) != 0) {
                  pcVar13 = "reserved-type? %x %d > %d";
                  goto LAB_00425168;
                }
                bVar17 = bVar3 & 0x70;
                if (bVar17 != 0x20) {
                  if (bVar17 < 0x21) {
                    if ((bVar3 & 0x70) != 0) {
                      if (bVar17 != 0x10) goto LAB_00425158;
                      (*UNRECOVERED_JUMPTABLE_00)(param_1,"link-service %d>%d ",uVar5,uVar6);
                      if (0xc < uVar19) {
                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                           ((byte *)((long)param_2 + 5U) <= (byte *)(*(ulong *)(param_1 + 0x80) - 2)
                           )) {
                          uVar16 = *(ushort *)((long)param_2 + 5);
                          if ((short)uVar16 < 0) {
                            if ((uVar16 & 0x9000) == 0x9000) {
                              pcVar13 = "onak %d ";
                            }
                            else {
                              pcVar13 = "oack %d ";
                            }
                            (**(code **)(param_1 + 0x98))(param_1,pcVar13 + 1,uVar16 & 0xfff);
                            if ((*(ulong *)(param_1 + 0x80) < 2) ||
                               ((byte *)(*(ulong *)(param_1 + 0x80) - 2) <
                                (byte *)((long)param_2 + 7U))) goto LAB_00424974;
                            uVar16 = *(ushort *)((long)param_2 + 7);
                            if ((uVar16 & 0xa000) != 0) {
                              if ((uVar16 & 0xb000) == 0xb000) {
                                pcVar13 = "nakdat %d ";
                              }
                              else {
                                pcVar13 = "ackdat %d ";
                              }
                              (**(code **)(param_1 + 0x98))(param_1,pcVar13,uVar16 & 0xfff);
                              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                                 ((byte *)(*(ulong *)(param_1 + 0x80) - 2) <
                                  (byte *)((long)param_2 + 9U))) goto LAB_00424974;
                              uVar16 = *(ushort *)((long)param_2 + 9);
                            }
                          }
                          (**(code **)(param_1 + 0x98))(param_1,"seg %d ",uVar16 & 0xfff);
                          if ((1 < *(ulong *)(param_1 + 0x80)) &&
                             (UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98),
                             (byte *)((long)param_2 + 0xbU) <=
                             (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                            bVar3 = *(byte *)((long)param_2 + 0xb);
                            uVar18 = (ushort)bVar3;
                            if ((bVar3 & 0xc) == 0) {
                              (*UNRECOVERED_JUMPTABLE_00)
                                        (param_1,"dat seg count %d ",(ushort)(byte)param_2[6]);
                              if ((bVar3 & 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x00425638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (**(code **)(param_1 + 0x98))(param_1,"donotsend-data ");
                                return;
                              }
                              if ((bVar3 & 3) == 0) {
                                return;
                              }
                              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                              if ((bVar3 & 3) == 2) {
                    /* WARNING: Could not recover jumptable at 0x00425664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*UNRECOVERED_JUMPTABLE_00)(param_1,"send-data ");
                                return;
                              }
                              pcVar13 = "reserved-fcmod? %x";
                            }
                            else if ((bVar3 & 0xc) == 4) {
                              pcVar13 = "intr req count %d ";
                              uVar18 = (ushort)(byte)param_2[6];
                            }
                            else {
                              pcVar13 = "reserved-fcval-int? %x";
                            }
                            goto LAB_004253fc;
                          }
                        }
                      }
                      goto LAB_00424974;
                    }
                    goto LAB_004252d4;
                  }
                  if ((bVar17 == 0x40) || (bVar17 == 0x60)) goto LAB_004252d4;
                  if (bVar17 != 0x30) {
LAB_00425158:
                    pcVar13 = "reserved-subtype? %x %d > %d";
                    goto LAB_00425168;
                  }
                  (*UNRECOVERED_JUMPTABLE_00)(param_1,"intr ");
                  if (uVar19 < 7) goto LAB_00424974;
                  if ((*(ulong *)(param_1 + 0x80) < 2) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < (byte *)((long)param_2 + 5U)))
                  goto LAB_00424974;
                  uVar18 = *(ushort *)((long)param_2 + 5);
                  if ((short)uVar18 < 0) {
                    if ((uVar18 & 0x9000) == 0x9000) {
                      pcVar13 = "onak %d ";
                    }
                    else {
                      pcVar13 = "oack %d ";
                    }
                    (**(code **)(param_1 + 0x98))(param_1,pcVar13 + 1,uVar18 & 0xfff);
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                    if (((uVar19 < 9) || (*(ulong *)(param_1 + 0x80) < 2)) ||
                       ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < (byte *)((long)param_2 + 7U)))
                    goto LAB_00424974;
                    uVar18 = *(ushort *)((long)param_2 + 7);
                    if ((uVar18 & 0xa000) == 0) goto LAB_004253ec;
                    uVar16 = uVar18 & 0xfff;
                    if ((uVar18 & 0xb000) == 0xb000) {
                      pcVar13 = "nakdat %d ";
                    }
                    else {
                      pcVar13 = "ackdat %d ";
                    }
                    goto LAB_004253b4;
                  }
                  goto LAB_004253ec;
                }
LAB_004252d4:
                (*UNRECOVERED_JUMPTABLE_00)(param_1,"data %d>%d ",uVar5,uVar6);
                if (6 < uVar19) {
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     ((byte *)((long)param_2 + 5U) <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                    uVar18 = *(ushort *)((long)param_2 + 5);
                    if ((short)uVar18 < 0) {
                      if ((uVar18 & 0x9000) == 0x9000) {
                        pcVar13 = "onak %d ";
                      }
                      else {
                        pcVar13 = "oack %d ";
                      }
                      (**(code **)(param_1 + 0x98))(param_1,pcVar13 + 1,uVar18 & 0xfff);
                      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                      if (((uVar19 < 9) || (*(ulong *)(param_1 + 0x80) < 2)) ||
                         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < (byte *)((long)param_2 + 7U)))
                      goto LAB_00424974;
                      uVar18 = *(ushort *)((long)param_2 + 7);
                      if ((uVar18 & 0xa000) != 0) {
                        uVar16 = uVar18 & 0xfff;
                        if ((uVar18 & 0xb000) == 0xb000) {
                          pcVar13 = "onak %d ";
                        }
                        else {
                          pcVar13 = "oack %d ";
                        }
LAB_004253b4:
                        (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar13,uVar16);
                        if (((uVar19 < 0xb) || (*(ulong *)(param_1 + 0x80) < 2)) ||
                           ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < (byte *)((long)param_2 + 9U))
                           ) goto LAB_00424974;
                        uVar18 = *(ushort *)((long)param_2 + 9);
                      }
                    }
LAB_004253ec:
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                    pcVar13 = "seg %d ";
                    uVar18 = uVar18 & 0xfff;
LAB_004253fc:
                    /* WARNING: Could not recover jumptable at 0x0042541c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar13,uVar18);
                    return;
                  }
                }
              }
            }
          }
        }
        else {
          if ((bVar3 & 7) != 6) {
            pcVar13 = "unknown message flags under mask";
            goto LAB_00424930;
          }
          if (uVar19 < 0x15) goto LAB_004248a0;
          if ((0x14 < *(ulong *)(param_1 + 0x80)) &&
             (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 0x15))) {
            param_2 = (ushort *)((long)param_2 + 0x17);
            uVar5 = *(undefined2 *)((long)puVar14 + 7);
            uVar19 = uVar19 - 0x15;
            uVar6 = *(undefined2 *)((long)puVar14 + 0xf);
            bVar17 = (byte)puVar14[9];
            goto LAB_00425048;
          }
        }
      }
      else {
        switch((byte)*puVar14 & 0xf) {
        case 1:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"init ");
          if (0xb < uVar19) {
            if ((0xb < *(ulong *)(param_1 + 0x80)) &&
               (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
              uVar5 = *(undefined2 *)((long)puVar14 + 1);
              uVar16 = puVar14[2];
              bVar17 = *(byte *)((long)puVar14 + 3);
              uVar18 = puVar14[3];
              uVar6 = *(undefined2 *)((long)puVar14 + 9);
              bVar2 = *(byte *)((long)puVar14 + 7);
              uVar7 = puVar14[4];
              bVar3 = bVar17 & 3;
              if (bVar3 == 2) {
                pcVar13 = "l1rout ";
              }
              else if (bVar3 == 3) {
                pcVar13 = "endnode ";
              }
              else if (bVar3 == 1) {
                pcVar13 = "l2rout ";
              }
              else {
                pcVar13 = "reserved-ntype? ";
              }
              (**(code **)(param_1 + 0x98))(param_1,pcVar13);
              if ((bVar17 >> 2 & 1) != 0) {
                (**(code **)(param_1 + 0x98))(param_1,"verif ");
              }
              if ((bVar17 >> 3 & 1) != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0047c964);
              }
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              uVar10 = FUN_00410f24(param_1,uVar5);
                    /* WARNING: Could not recover jumptable at 0x00424b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)
                        (param_1,"src %sblksize %d vers %d eco %d ueco %d hello %d",uVar10,uVar16,
                         (byte)uVar18,bVar2,(byte)uVar7,uVar6);
              return;
            }
          }
          break;
        default:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"unknown control message");
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x90);
          if (param_4 < uVar19) {
            uVar19 = param_4;
          }
          goto LAB_00424fac;
        case 3:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"verification ");
          if (3 < uVar19) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 4))) {
              bVar3 = *(byte *)((long)puVar14 + 3);
              uVar10 = FUN_00410f24(param_1,*(undefined2 *)((long)puVar14 + 1));
              pcVar13 = "src %s fcnval %o";
LAB_00424ba4:
                    /* WARNING: Could not recover jumptable at 0x00424bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar13,uVar10,bVar3);
              return;
            }
          }
          break;
        case 5:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"test ");
          if (3 < uVar19) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 4))) {
              bVar3 = *(byte *)((long)puVar14 + 3);
              uVar10 = FUN_00410f24(param_1,*(undefined2 *)((long)puVar14 + 1));
              pcVar13 = "src %s data %o";
              goto LAB_00424ba4;
            }
          }
          break;
        case 7:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"lev-1-routing ");
          if (3 < uVar19) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 4))) {
              uVar19 = uVar19 - 4;
              uVar10 = FUN_00410f24(param_1,*(undefined2 *)((long)puVar14 + 1));
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"src %s ",uVar10);
              puVar14 = puVar14 + 2;
              while( true ) {
                if (uVar19 < 7) {
                  return;
                }
                if ((*(ulong *)(param_1 + 0x80) < 6) ||
                   ((ushort *)(*(ulong *)(param_1 + 0x80) - 6) < puVar14)) break;
                if (0x400 < *puVar14) {
                  return;
                }
                uVar19 = uVar19 - 6;
                (**(code **)(param_1 + 0x98))
                          (param_1,"{ids %d-%d cost %d hops %d} ",(uint)puVar14[1],
                           (uint)*puVar14 + (uint)puVar14[1],puVar14[2] & 0x1ff,
                           *(byte *)((long)puVar14 + 5) >> 2 & 0x1f);
                puVar14 = puVar14 + 3;
              }
            }
          }
          break;
        case 9:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"lev-2-routing ");
          if (3 < uVar19) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 4))) {
              uVar19 = uVar19 - 4;
              uVar10 = FUN_00410f24(param_1,*(undefined2 *)((long)puVar14 + 1));
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"src %s ",uVar10);
              puVar14 = puVar14 + 2;
              while( true ) {
                if (uVar19 < 7) {
                  return;
                }
                if ((*(ulong *)(param_1 + 0x80) < 6) ||
                   ((ushort *)(*(ulong *)(param_1 + 0x80) - 6) < puVar14)) break;
                if (0x400 < *puVar14) {
                  return;
                }
                uVar19 = uVar19 - 6;
                (**(code **)(param_1 + 0x98))
                          (param_1,"{areas %d-%d cost %d hops %d} ",(uint)puVar14[1],
                           (uint)*puVar14 + (uint)puVar14[1],puVar14[2] & 0x1ff,
                           *(byte *)((long)puVar14 + 5) >> 2 & 0x1f);
                puVar14 = puVar14 + 3;
              }
            }
          }
          break;
        case 0xb:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"router-hello ");
          if (((0x11 < uVar19) && (0x11 < *(ulong *)(param_1 + 0x80))) &&
             (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 0x12))) {
            uVar16 = puVar14[4];
            uVar5 = *(undefined2 *)((long)puVar14 + 0xb);
            uVar6 = *(undefined2 *)((long)puVar14 + 0xf);
            bVar3 = *(byte *)((long)puVar14 + 1);
            uVar18 = puVar14[1];
            bVar17 = *(byte *)((long)puVar14 + 3);
            bVar2 = *(byte *)((long)puVar14 + 0xd);
            FUN_00402fec(param_1,(byte)puVar14[5]);
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            uVar10 = FUN_00410f24(param_1,uVar16);
            (*UNRECOVERED_JUMPTABLE_00)
                      (param_1,"vers %d eco %d ueco %d src %s blksize %d pri %d hello %d",bVar3,
                       (byte)uVar18,bVar17,uVar10,uVar5,bVar2,uVar6);
            return;
          }
          break;
        case 0xd:
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"endnode-hello ");
          if (((0x1f < uVar19) && (0x1f < *(ulong *)(param_1 + 0x80))) &&
             (puVar14 <= (ushort *)(*(ulong *)(param_1 + 0x80) - 0x20))) {
            uVar16 = puVar14[4];
            uVar18 = puVar14[0xd];
            uVar5 = *(undefined2 *)((long)puVar14 + 0xb);
            uVar7 = puVar14[0xe];
            bVar3 = *(byte *)((long)puVar14 + 1);
            uVar8 = puVar14[1];
            bVar17 = *(byte *)((long)puVar14 + 3);
            bVar2 = *(byte *)((long)puVar14 + 0x1f);
            FUN_00402fec(param_1,(byte)puVar14[5]);
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            uVar10 = FUN_00410f24(param_1,uVar16);
            uVar11 = FUN_00410f24(param_1,uVar18);
            (*UNRECOVERED_JUMPTABLE_00)
                      (param_1,"vers %d eco %d ueco %d src %s blksize %d rtr %s hello %d data %o",
                       bVar3,(byte)uVar8,bVar17,uVar10,uVar5,uVar11,uVar7,bVar2);
            return;
          }
        }
      }
    }
  }
LAB_00424974:
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_004248a0:
                    /* WARNING: Could not recover jumptable at 0x004248bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,&UNK_0047c920);
  return;
}

