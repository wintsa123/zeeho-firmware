// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: FUN_00407c2c
// address: 0x407c2c
// body: available
// range: 0x407c2c-0x408967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407cf4 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407c2c(long param_1)

{
  char *param2;
  undefined4 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int param2_00;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  size_t sVar16;
  ushort **ppuVar17;
  uint uVar18;
  undefined **ppuVar19;
  size_t sVar20;
  byte *pbVar21;
  long lVar22;
  undefined *puVar23;
  undefined8 uVar24;
  undefined1 *puVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  char *pcVar30;
  int local_d2c;
  void *local_d28;
  int local_d20;
  int local_d1c;
  int local_d18;
  int local_d14;
  int local_d0c;
  uint local_d08;
  uint local_d04;
  undefined1 auStack_d00 [8];
  undefined1 auStack_cf8 [512];
  undefined1 local_af8 [512];
  undefined1 local_8f8 [12];
  undefined8 local_8ec [88];
  uint local_628;
  undefined8 local_624;
  undefined8 local_61c;
  undefined8 local_614;
  undefined8 local_60c;
  undefined8 local_604;
  undefined4 local_5fc;
  undefined1 auStack_5f8 [1528];
  
  iVar14 = *(int *)(param_1 + 0x38);
  lVar29 = *(long *)(param_1 + 0x40);
  local_d0c = 0;
  local_d08 = 0;
  local_d04 = 0;
  ppuVar19 = &PTR_DAT_0041a240;
  for (puVar15 = local_8ec; puVar15 != &local_61c; puVar15 = puVar15 + 6) {
    *puVar15 = 0;
    puVar15[1] = 0;
    uVar1 = *(undefined4 *)(ppuVar19 + 1);
    puVar23 = *ppuVar19;
    puVar15[2] = 0;
    *(undefined **)((long)puVar15 + -0xc) = puVar23;
    *(undefined4 *)((long)puVar15 + -4) = 10;
    *(uint **)((long)puVar15 + 4) = &local_d08;
    *(undefined4 *)((long)puVar15 + 0x14) = uVar1;
    *(undefined4 *)(puVar15 + 3) = 0;
    *(uint **)((long)puVar15 + 0x1c) = &local_d04;
    ppuVar19 = ppuVar19 + 2;
  }
  iVar13 = -1;
  param2_00 = -1;
  uVar26 = 0;
  bVar3 = false;
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  local_d2c = -1;
  local_d28 = (void *)0x0;
  local_d20 = -1;
  local_d1c = -1;
  local_d18 = -1;
  local_d14 = -1;
  uVar28 = 0;
  while (iVar27 = (int)uVar28, iVar27 < iVar14) {
    uVar28 = -(uVar28 >> 0x1f) & 0xfffffff800000000 | uVar28 << 3;
    iVar11 = iVar27 + 1;
    pcVar30 = *(char **)(lVar29 + uVar28);
    iVar10 = strcmp(pcVar30,"speed");
    if (iVar10 == 0) {
      if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
      param2_00 = FUN_00401bbc(*(undefined8 *)(lVar29 + uVar28 + 8),10,0xffffffff80000000,0x7fffffff
                              );
LAB_00407d44:
      bVar3 = true;
    }
    else {
      iVar10 = strcmp(pcVar30,"duplex");
      if (iVar10 == 0) {
        if (iVar14 <= iVar11) {
switchD_00408104_caseD_63:
                    /* WARNING: Subroutine does not return */
          FUN_00401b98();
        }
        pcVar30 = *(char **)(lVar29 + uVar28 + 8);
        local_d14 = strcmp(pcVar30,"half");
        if (local_d14 == 0) goto LAB_00407d44;
        iVar11 = strcmp(pcVar30,"full");
        if (iVar11 != 0) goto switchD_00408104_caseD_63;
        bVar3 = true;
        local_d14 = 1;
      }
      else {
        iVar10 = strcmp(pcVar30,"port");
        if (iVar10 == 0) {
          if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
          pcVar30 = *(char **)(lVar29 + uVar28 + 8);
          local_d18 = strcmp(pcVar30,"tp");
          if (local_d18 == 0) goto LAB_00407d44;
          iVar11 = strcmp(pcVar30,"aui");
          if (iVar11 == 0) {
            bVar3 = true;
            local_d18 = 1;
          }
          else {
            iVar11 = strcmp(pcVar30,"bnc");
            if (iVar11 == 0) {
              local_d18 = 4;
            }
            else {
              iVar11 = strcmp(pcVar30,"mii");
              if (iVar11 == 0) {
                local_d18 = 2;
              }
              else {
                iVar11 = strcmp(pcVar30,"fibre");
                if (iVar11 != 0) goto switchD_00408104_caseD_63;
                local_d18 = 3;
              }
            }
            bVar3 = true;
          }
        }
        else {
          iVar10 = strcmp(pcVar30,"mdix");
          if (iVar10 == 0) {
            if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
            pcVar30 = *(char **)(lVar29 + uVar28 + 8);
            iVar11 = strcmp(pcVar30,"auto");
            if (iVar11 == 0) {
              local_d20 = 3;
            }
            else {
              iVar11 = strcmp(pcVar30,"on");
              if (iVar11 != 0) {
                iVar11 = strcmp(pcVar30,"off");
                if (iVar11 != 0) goto switchD_00408104_caseD_63;
                bVar3 = true;
                local_d20 = 1;
                goto LAB_00407fa0;
              }
              local_d20 = 2;
            }
            bVar3 = true;
          }
          else {
            iVar10 = strcmp(pcVar30,"autoneg");
            if (iVar10 == 0) {
              if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
              pcVar30 = *(char **)(lVar29 + uVar28 + 8);
              iVar11 = strcmp(pcVar30,"on");
              if (iVar11 != 0) {
                local_d1c = strcmp(pcVar30,"off");
                if (local_d1c != 0) goto switchD_00408104_caseD_63;
                goto LAB_00407d44;
              }
              bVar3 = true;
              local_d1c = 1;
            }
            else {
              iVar10 = strcmp(pcVar30,"advertise");
              if (iVar10 == 0) {
                if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
                pcVar30 = *(char **)(lVar29 + uVar28 + 8);
                sVar16 = strlen(pcVar30);
                if (2 < sVar16) {
                  iVar11 = strncasecmp(pcVar30,"0x",2);
                  if (iVar11 == 0) {
                    sVar16 = sVar16 - 2;
                    pcVar30 = pcVar30 + 2;
                  }
                  if (0x3f8 < sVar16) goto switchD_00408104_caseD_63;
                }
                local_d28 = memset(auStack_cf8,0,0x1fc);
                uVar18 = (int)sVar16 * 4;
                for (sVar20 = 0; uVar18 = uVar18 - 4, sVar20 != sVar16; sVar20 = sVar20 + 1) {
                  bVar2 = pcVar30[sVar20];
                  lVar22 = (ulong)(uVar18 >> 5) * 4;
                  uVar12 = (uint)bVar2;
                  if ((byte)(bVar2 + 0x9f) < 6) {
                    uVar12 = uVar12 - 0x57;
                  }
                  else if ((byte)(bVar2 + 0xbf) < 6) {
                    uVar12 = uVar12 - 0x37;
                  }
                  else {
                    uVar12 = uVar12 - 0x30;
                    if (9 < (uVar12 & 0xff)) goto switchD_00408104_caseD_63;
                  }
                  *(uint *)((long)local_d28 + lVar22) =
                       *(uint *)((long)local_d28 + lVar22) | uVar12 << (ulong)(uVar18 & 0x1f);
                }
                bVar3 = true;
              }
              else {
                iVar10 = strcmp(pcVar30,"phyad");
                if (iVar10 == 0) {
                  if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
                  local_d2c = FUN_00401bbc(*(undefined8 *)(lVar29 + uVar28 + 8),0,0xffffffff80000000
                                           ,0x7fffffff);
                  goto LAB_00407d44;
                }
                iVar10 = strcmp(pcVar30,"xcvr");
                if (iVar10 == 0) {
                  if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
                  pcVar30 = *(char **)(lVar29 + uVar28 + 8);
                  iVar11 = strcmp(pcVar30,"internal");
                  iVar13 = 0;
                  if (iVar11 == 0) goto LAB_00407d44;
                  iVar13 = strcmp(pcVar30,"external");
                  if (iVar13 != 0) goto switchD_00408104_caseD_63;
                  bVar3 = true;
                  iVar13 = 1;
                }
                else {
                  iVar10 = strcmp(pcVar30,"wol");
                  if (iVar10 == 0) {
                    if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
                    uVar26 = 0;
                    for (pcVar30 = *(char **)(lVar29 + uVar28 + 8); *pcVar30 != '\0';
                        pcVar30 = pcVar30 + 1) {
                      switch(*pcVar30) {
                      case 'a':
                        uVar26 = uVar26 | 0x10;
                        break;
                      case 'b':
                        uVar26 = uVar26 | 8;
                        break;
                      default:
                        goto switchD_00408104_caseD_63;
                      case 'd':
                        uVar26 = 0;
                        break;
                      case 'f':
                        uVar26 = uVar26 | 0x80;
                        break;
                      case 'g':
                        uVar26 = uVar26 | 0x20;
                        break;
                      case 'm':
                        uVar26 = uVar26 | 4;
                        break;
                      case 'p':
                        uVar26 = uVar26 | 1;
                        break;
                      case 's':
                        uVar26 = uVar26 | 0x40;
                        break;
                      case 'u':
                        uVar26 = uVar26 | 2;
                      }
                    }
                    bVar5 = true;
                    bVar4 = true;
                  }
                  else {
                    iVar10 = strcmp(pcVar30,"sopass");
                    if (iVar10 == 0) {
                      if (iVar14 <= iVar11) goto switchD_00408104_caseD_63;
                      FUN_00401c38(*(undefined8 *)(lVar29 + uVar28 + 8),auStack_d00);
                      bVar6 = true;
                      bVar4 = true;
                    }
                    else {
                      iVar10 = strcmp(pcVar30,"msglvl");
                      if ((iVar10 != 0) || (iVar14 <= iVar11)) goto switchD_00408104_caseD_63;
                      ppuVar17 = __ctype_b_loc();
                      pbVar21 = *(byte **)(lVar29 + uVar28 + 8);
                      if (((*ppuVar17)[*pbVar21] >> 0xb & 1) == 0) {
                        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar11;
                        *(ulong *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + uVar28 + 8;
                        FUN_004022b8(param_1,&local_d0c,local_8f8,0xf);
                        break;
                      }
                      local_d0c = 1;
                      local_d04 = 0xffffffff;
                      local_d08 = FUN_00402250(pbVar21,0xffffffff);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00407fa0:
    uVar28 = (ulong)(iVar27 + 2);
  }
  if (local_d28 == (void *)0x0) {
    bVar7 = local_d14 == 0;
    if (param2_00 == 10 && bVar7) {
      uVar24 = 0;
    }
    else {
      bVar8 = local_d14 == 1;
      if (param2_00 == 10 && bVar8) {
        uVar24 = 1;
      }
      else if (bVar7 && param2_00 == 100) {
        uVar24 = 2;
      }
      else if (bVar8 && param2_00 == 100) {
        uVar24 = 3;
      }
      else if (bVar7 && param2_00 == 1000) {
        uVar24 = 4;
      }
      else if (bVar8 && param2_00 == 1000) {
        uVar24 = 5;
      }
      else if (param2_00 == 0x9c4 && bVar8) {
        uVar24 = 0xf;
      }
      else {
        if (!bVar8 || param2_00 != 10000) goto LAB_00408510;
        uVar24 = 0xc;
      }
    }
    FUN_004019f4(local_af8);
    puVar25 = local_af8;
    FUN_004017f4(uVar24,local_af8);
  }
  else {
LAB_00408510:
    puVar25 = (undefined1 *)0x0;
  }
  if (bVar3) {
    pcVar30 = (char *)FUN_00402b44(param_1);
    if ((pcVar30 == (char *)0x0) &&
       (pcVar30 = (char *)FUN_00402c64(param_1), pcVar30 == (char *)0x0)) {
      pcVar30 = "Cannot get current device settings";
    }
    else {
      if (param2_00 != -1) {
        *(int *)(pcVar30 + 8) = param2_00;
      }
      if (local_d14 != -1) {
        pcVar30[0xc] = (char)local_d14;
      }
      if (local_d18 != -1) {
        pcVar30[0xd] = (char)local_d18;
      }
      if (local_d20 != -1) {
        if (pcVar30[0x12] == '\0') {
          fputs("setting MDI not supported\n",stderr);
        }
        else {
          pcVar30[0x12] = (char)local_d20;
        }
      }
      if (local_d1c != -1) {
        pcVar30[0xf] = (char)local_d1c;
      }
      if (local_d2c != -1) {
        pcVar30[0xe] = (char)local_d2c;
      }
      if (iVar13 != -1) {
        *pcVar30 = (char)iVar13;
      }
      if (((param2_00 != -1 || local_d14 != -1) && (pcVar30[0xf] != '\0')) &&
         (puVar25 == (undefined1 *)0x0)) {
        fputs("Cannot advertise",stderr);
        if (-1 < param2_00) {
          fprintf(stderr," speed %d",param2_00);
        }
        if (local_d14 != -1) {
          param2 = "half";
          if (local_d14 != 0) {
            param2 = "full";
          }
          fprintf(stderr," duplex %s",param2);
        }
        fputc(10,stderr);
      }
      if (puVar25 == (undefined1 *)0x0 && local_d1c == 1) {
        if (local_d28 == (void *)0x0) {
          lVar29 = 0;
          do {
            lVar22 = lVar29 + 4;
            *(uint *)(pcVar30 + lVar29 + 0x230) =
                 (*(uint *)(pcVar30 + lVar29 + 0x230) ^ *(uint *)(pcVar30 + lVar29 + 0x34)) &
                 *(uint *)((long)&DAT_0044d648 + lVar29) ^ *(uint *)(pcVar30 + lVar29 + 0x230);
            lVar29 = lVar22;
          } while (lVar22 != 0x1fc);
          lVar29 = 0;
          do {
            if ((*(uint *)(pcVar30 + lVar29 + 0x34) &
                (*(uint *)((long)&DAT_0044d844 + lVar29) ^ 0xffffffff)) != 0) {
              fputs("Driver supports one or more unknown flags\n",stderr);
              break;
            }
            lVar29 = lVar29 + 4;
          } while (lVar29 != 0x1fc);
        }
        else {
LAB_004087f0:
          memcpy(pcVar30 + 0x230,local_d28,0x1fc);
        }
      }
      else if (puVar25 == (undefined1 *)0x0) {
        if (local_d28 != (void *)0x0) goto LAB_004087f0;
      }
      else {
        lVar29 = 0;
        do {
          lVar22 = lVar29 + 4;
          *(uint *)(pcVar30 + lVar29 + 0x230) =
               *(uint *)(pcVar30 + lVar29 + 0x230) &
               (*(uint *)((long)&DAT_0044d648 + lVar29) ^ 0xffffffff) | *(uint *)(puVar25 + lVar29);
          lVar29 = lVar22;
        } while (lVar22 != 0x1fc);
      }
      if (*(int *)(pcVar30 + 4) == 0x4c) {
        if ((*pcVar30 != '\0') || (pcVar30[0x13] < '\x01')) goto LAB_004088c8;
        local_624 = *(undefined8 *)(pcVar30 + 8);
        local_614 = *(undefined8 *)(pcVar30 + 0x18);
        local_60c = *(undefined8 *)(pcVar30 + 0x20);
        local_604 = *(undefined8 *)(pcVar30 + 0x28);
        local_5fc = *(undefined4 *)(pcVar30 + 0x30);
        local_628 = 0x4d;
        local_61c._3_1_ = (char)((ulong)*(undefined8 *)(pcVar30 + 0x10) >> 0x18);
        uVar28 = (ulong)local_61c._3_1_;
        iVar14 = (int)local_61c._3_1_;
        sVar16 = (size_t)(iVar14 << 2);
        local_61c = *(undefined8 *)(pcVar30 + 0x10);
        memcpy(auStack_5f8,pcVar30 + 0x34,sVar16);
        memcpy(auStack_5f8 + (uVar28 & 0xffffffff) * 4,pcVar30 + 0x230,sVar16);
        memcpy((void *)((long)local_8ec +
                       ((ulong)(uint)(local_61c._3_1_ + iVar14) + 0xc) * 4 + 0x2c4),pcVar30 + 0x42c,
               (long)((int)local_61c._3_1_ << 2));
LAB_00408758:
        iVar14 = FUN_00402b30(param_1,&local_628);
      }
      else {
        if (((*(int *)(pcVar30 + 4) == 1) && ('\0' < pcVar30[0x13])) &&
           ((cVar9 = FUN_0040182c(pcVar30 + 0x34), cVar9 != '\0' &&
            ((cVar9 = FUN_0040182c(pcVar30 + 0x230), cVar9 != '\0' &&
             (cVar9 = FUN_0040182c(pcVar30 + 0x42c), cVar9 != '\0')))))) {
          local_614 = 0;
          local_604 = 0;
          local_628 = 2;
          local_624 = CONCAT44(*(undefined4 *)(pcVar30 + 0x230),*(undefined4 *)(pcVar30 + 0x34));
          local_61c = CONCAT17(pcVar30[0x10],
                               CONCAT16(pcVar30[0xf],
                                        CONCAT15(*pcVar30,CONCAT14(pcVar30[0xe],
                                                                   CONCAT13(pcVar30[0xd],
                                                                            CONCAT12(pcVar30[0xc],
                                                                                     (short)*(
                                                  undefined4 *)(pcVar30 + 8)))))));
          local_60c = CONCAT44(*(undefined4 *)(pcVar30 + 0x42c),
                               CONCAT13(pcVar30[0x12],
                                        CONCAT12(pcVar30[0x11],
                                                 (short)((uint)*(undefined4 *)(pcVar30 + 8) >> 0x10)
                                                )));
          goto LAB_00408758;
        }
LAB_004088c8:
        iVar14 = -1;
      }
      free(pcVar30);
      if (-1 < iVar14) goto LAB_004083d4;
      pcVar30 = "Cannot set new settings";
    }
    perror(pcVar30);
    if (param2_00 != -1) {
      fputs("  not setting speed\n",stderr);
    }
    if (local_d14 != -1) {
      fputs("  not setting duplex\n",stderr);
    }
    if (local_d18 != -1) {
      fputs("  not setting port\n",stderr);
    }
    if (local_d1c != -1) {
      fputs("  not setting autoneg\n",stderr);
    }
    if (local_d2c != -1) {
      fputs("  not setting phy_address\n",stderr);
    }
    if (iVar13 != -1) {
      fputs("  not setting transceiver\n",stderr);
    }
    if (local_d20 != -1) {
      fputs("  not setting mdix\n",stderr);
    }
  }
LAB_004083d4:
  if (bVar4) {
    local_628 = 5;
    iVar14 = FUN_00402b30(param_1,&local_628);
    if (iVar14 < 0) {
      pcVar30 = "Cannot get current wake-on-lan settings";
    }
    else {
      if (bVar5) {
        local_624 = CONCAT44(uVar26,(uint)local_624);
      }
      if (bVar6) {
        lVar29 = 0;
        do {
          lVar22 = lVar29 + 1;
          auStack_5f8[lVar29 + -0x24] = auStack_d00[lVar29];
          lVar29 = lVar22;
        } while (lVar22 != 6);
      }
      local_628 = 6;
      iVar14 = FUN_00402b30(param_1,&local_628);
      if (-1 < iVar14) goto LAB_00408438;
      pcVar30 = "Cannot set new wake-on-lan settings";
    }
    perror(pcVar30);
    if (bVar5) {
      fputs("  not setting wol\n",stderr);
    }
    if (bVar6) {
      fputs("  not setting sopass\n",stderr);
    }
  }
LAB_00408438:
  if (local_d0c != 0) {
    local_628 = 7;
    iVar14 = FUN_00402b30(param_1,&local_628);
    if (iVar14 < 0) {
      pcVar30 = "Cannot get msglvl";
    }
    else {
      local_628 = 8;
      local_624 = CONCAT44(local_624._4_4_,(uint)local_624 & (local_d04 ^ 0xffffffff) | local_d08);
      iVar14 = FUN_00402b30(param_1,&local_628);
      if (-1 < iVar14) {
        return 0;
      }
      pcVar30 = "Cannot set new msglvl";
    }
    perror(pcVar30);
  }
  return 0;
}

