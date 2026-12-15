// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: FUN_00464b84
// address: 0x464b84
// body: available
// range: 0x464b84-0x465beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x464c38 to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x464e50 to 0x46da60 set_builtin (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00464b84(undefined8 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  size_t sVar17;
  char *pcVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  long lVar21;
  char *pcVar22;
  char *pcVar23;
  char *pcVar24;
  byte bVar25;
  long *plVar26;
  int iVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  int local_24;
  uint local_18;
  uint local_8;
  uint local_4;
  
  iVar27 = 0;
  local_8 = 0;
  local_4 = 0;
  reset_internal_getopt();
  local_24 = 0;
  bVar8 = false;
LAB_00464bd4:
  iVar11 = internal_getopt(param_1,"+acfgilnprtuxAF");
  if (iVar11 != -1) {
    puVar5 = &local_8;
    if (list_opttype == 0x2b) {
      puVar5 = &local_4;
    }
    if (iVar11 == 0x69) {
      uVar12 = *puVar5 | 0x10;
    }
    else {
      if (iVar11 < 0x6a) {
        if (iVar11 == 0x61) {
          uVar12 = *puVar5 | 4;
          goto LAB_00464d4c;
        }
        if (iVar11 < 0x62) {
          if (iVar11 != 0x41) {
            if (iVar11 != 0x46) {
              if (iVar11 == -99) {
                builtin_help();
                return 0x102;
              }
              goto LAB_00464dfc;
            }
            local_24 = local_24 + 1;
            goto LAB_00464d7c;
          }
          uVar12 = *puVar5 | 0x40;
          goto LAB_00464d4c;
        }
        if (iVar11 == 0x66) {
LAB_00464d7c:
          uVar12 = *puVar5 | 8;
          goto LAB_00464d4c;
        }
        if (iVar11 == 0x67) {
          if (puVar5 == &local_8) {
            bVar8 = true;
          }
        }
        else {
          if (iVar11 != 99) goto LAB_00464dfc;
          *puVar5 = *puVar5 | 0x400;
          if (puVar5 == &local_8) {
            local_4 = local_4 | 0x300;
          }
        }
        goto LAB_00464bd4;
      }
      if (iVar11 == 0x72) {
        uVar12 = *puVar5 | 2;
      }
      else {
        if (0x72 < iVar11) {
          if (iVar11 == 0x75) {
            *puVar5 = *puVar5 | 0x100;
            if (puVar5 == &local_8) {
              local_4 = local_4 | 0x600;
            }
          }
          else {
            if (iVar11 != 0x78) {
              if (iVar11 != 0x74) goto LAB_00464dfc;
              uVar12 = *puVar5 | 0x80;
              goto LAB_00464d4c;
            }
            *puVar5 = *puVar5 | 1;
            array_needs_making = 1;
          }
          goto LAB_00464bd4;
        }
        if (iVar11 != 0x6e) {
          if (iVar11 == 0x70) {
            if (param_2 == 0) {
              iVar27 = iVar27 + 1;
            }
          }
          else {
            if (iVar11 != 0x6c) {
LAB_00464dfc:
              builtin_usage();
              return 0x102;
            }
            *puVar5 = *puVar5 | 0x200;
            if (puVar5 == &local_8) {
              local_4 = local_4 | 0x500;
            }
          }
          goto LAB_00464bd4;
        }
        uVar12 = *puVar5 | 0x800;
      }
    }
LAB_00464d4c:
    *puVar5 = uVar12;
    goto LAB_00464bd4;
  }
  if (loptend != (long *)0x0) {
    if (iVar27 == 0) {
      iVar27 = 0;
      iVar11 = 0;
      plVar15 = loptend;
LAB_00464ed8:
      sVar17 = strlen(*(char **)plVar15[1]);
      pcVar18 = (char *)xmalloc(sVar17 + 1);
      pcVar18 = strcpy(pcVar18,*(char **)plVar15[1]);
      uVar12 = *(uint *)(plVar15[1] + 8);
      iVar13 = assignment(pcVar18,0);
      if ((((param_2 == 0) || (variable_context == 0)) || (*pcVar18 != '-')) ||
         (iVar14 = strcmp(pcVar18,"-"), iVar14 != 0)) {
        if (iVar13 == 0) {
          pcVar24 = "";
          uVar30 = 0;
        }
        else {
          lVar21 = (long)iVar13;
          pcVar24 = pcVar18 + lVar21 + 1;
          pcVar18[lVar21] = '\0';
          if (pcVar18[lVar21 + -1] == '+') {
            pcVar18[lVar21 + -1] = '\0';
            uVar30 = 1;
          }
          else {
            uVar30 = 0;
          }
        }
        if ((local_8 >> 0xb & 1) == 0) goto LAB_00465588;
        iVar14 = valid_array_reference(pcVar18,0);
        if (iVar14 == 0) {
          iVar14 = check_selfref(pcVar18,pcVar24,0);
          if (iVar14 != 0) {
            if (variable_context == 0) {
              pcVar22 = "%s: nameref variable self references not allowed";
              pcVar24 = pcVar18;
              goto LAB_00465014;
            }
            builtin_warning("%s: circular name reference",pcVar18);
          }
          if (pcVar24 == (char *)0x0) {
LAB_00465588:
            do {
              pcVar22 = strchr(pcVar18,0x5b);
              if (pcVar22 != (char *)0x0) {
                if ((iVar13 != 0) || (iVar14 = valid_array_reference(pcVar18,0), iVar14 != 0)) {
                  bVar9 = iVar13 != 0;
                  *pcVar22 = '\0';
                  bVar4 = 1;
                  goto LAB_00465078;
                }
LAB_004655b0:
                sh_invalidid(pcVar18);
                goto LAB_00465018;
              }
              bVar9 = false;
              bVar4 = 0;
LAB_00465078:
              if (((posixly_correct != 0) || ((local_8 >> 3 & 1) == 0)) &&
                 (iVar14 = legal_identifier(pcVar18), iVar14 == 0)) goto LAB_004655b0;
              pcVar23 = pcVar18;
              if (((variable_context != 0) && (!bVar8)) && ((local_8 >> 3 & 1) == 0)) {
                if ((local_8 >> 6 & 1) == 0) {
                  if ((local_8 & 4) != 0 || bVar4 != 0) {
                    puVar19 = (undefined8 *)make_local_array_variable(pcVar18,bVar4);
                    goto LAB_004650c0;
                  }
                  if ((iVar13 != 0) || ((local_8 >> 0xb & 1) == 0)) {
LAB_00465138:
                    puVar19 = (undefined8 *)make_local_variable(pcVar18);
                    goto LAB_004650c0;
                  }
                  puVar28 = (undefined8 *)find_variable_last_nameref(pcVar18,1);
                  puVar19 = (undefined8 *)find_variable(pcVar18);
                  if (puVar28 == (undefined8 *)0x0) {
                    if ((puVar19 == (undefined8 *)0x0) ||
                       (*(int *)((long)puVar19 + 0x2c) != variable_context)) goto LAB_00465138;
                  }
                  else {
                    if (*(int *)((long)puVar28 + 0x2c) != variable_context) goto LAB_00465138;
                    puVar19 = puVar28;
                  }
LAB_0046515c:
                  if ((((*(uint *)(puVar19 + 5) & 0x802) != 0x802) || (puVar19[1] == 0)) ||
                     ((local_4 >> 0xb & 1) == 0)) goto LAB_004651a4;
LAB_00465180:
LAB_00465184:
                  sh_readonly(pcVar18);
                }
                else {
                  puVar19 = (undefined8 *)make_local_assoc_variable(pcVar18);
LAB_004650c0:
                  if (puVar19 != (undefined8 *)0x0) {
                    puVar28 = (undefined8 *)0x0;
                    goto LAB_0046515c;
                  }
                }
LAB_004650c8:
                iVar11 = iVar11 + 1;
                goto LAB_004654b8;
              }
              puVar28 = (undefined8 *)0x0;
              puVar19 = (undefined8 *)0x0;
LAB_004651a4:
              uVar2 = local_8;
              local_18 = local_8 & 8;
              if ((local_8 >> 3 & 1) != 0) {
                if (iVar13 != 0) {
                  builtin_error("cannot use `-f\' to make functions");
                  free(pcVar18);
                  return 1;
                }
                puVar19 = (undefined8 *)find_function(pcVar18);
                if (puVar19 == (undefined8 *)0x0) goto LAB_004650c8;
                if (((*(uint *)(puVar19 + 5) >> 1 & 1) != 0) && ((local_4 >> 1 & 1) != 0)) {
                  pcVar22 = "%s: readonly function";
                  pcVar24 = pcVar18;
                  goto LAB_00465200;
                }
                if ((uVar2 != 8) || (local_4 != 0)) {
                  uVar12 = (uVar2 | *(uint *)(puVar19 + 5)) & (local_4 ^ 0xffffffff);
                  goto LAB_00464f74;
                }
                if (local_24 == 0) {
                  pcVar18 = (char *)named_function_string(pcVar18,puVar19[1],3);
                }
                else {
                  pcVar18 = (char *)*puVar19;
                  if (debugging_mode != 0) {
                    lVar21 = find_function_def();
                    if (lVar21 == 0) {
                      puts((char *)*puVar19);
                    }
                    else {
                      printf("%s %d %s\n",(char *)*puVar19,*(int *)(lVar21 + 4),
                             *(char **)(lVar21 + 0x18));
                    }
                    goto LAB_004654b8;
                  }
                }
                puts(pcVar18);
                iVar11 = sh_chkwrite(iVar11);
                goto LAB_004654b8;
              }
              if (puVar19 != (undefined8 *)0x0) {
LAB_004654d4:
                if (puVar19 == (undefined8 *)0x0 && iVar13 != 0) {
                  if (bVar9 == false) goto LAB_004653a0;
                  if (bVar8) {
                    puVar19 = (undefined8 *)find_global_variable_noref(pcVar18);
                  }
                  else {
                    puVar19 = (undefined8 *)find_variable_noref(pcVar18);
                  }
                  if (puVar19 == (undefined8 *)0x0) goto LAB_00465390;
                  if ((*(uint *)(puVar19 + 5) >> 0xb & 1) != 0) {
                    internal_warning("%s: removing nameref attribute",pcVar18);
                    if ((void *)puVar19[1] != (void *)0x0) {
                      free((void *)puVar19[1]);
                    }
                    puVar19[1] = 0;
                    *(uint *)(puVar19 + 5) = *(uint *)(puVar19 + 5) & 0xfffff7ff;
                  }
                }
                else {
LAB_0046538c:
                  if (puVar19 == (undefined8 *)0x0) goto LAB_00465390;
                }
LAB_004652b8:
                bVar10 = (*(uint *)(puVar19 + 5) & 0x44) != 0;
LAB_004652d0:
                uVar2 = local_8;
                if (puVar19 == (undefined8 *)0x0) {
                  if ((local_8 >> 6 & 1) == 0) {
                    if ((local_8 & 4) == 0 && bVar4 == 0) {
                      if (bVar8) {
                        puVar19 = (undefined8 *)bind_global_variable(pcVar18);
                      }
                      else {
                        puVar19 = (undefined8 *)bind_variable(pcVar18,0,0x20);
                      }
                    }
                    else {
                      puVar19 = (undefined8 *)make_new_array_variable(pcVar18);
                    }
                  }
                  else {
                    puVar19 = (undefined8 *)make_new_assoc_variable(pcVar18);
                  }
                  if (puVar19 == (undefined8 *)0x0 || iVar13 != 0) {
                    if (puVar19 == (undefined8 *)0x0) goto LAB_004654b8;
                  }
                  else if (no_invisible_vars == 0) {
                    *(uint *)(puVar19 + 5) = *(uint *)(puVar19 + 5) | 0x1000;
                  }
                  uVar29 = 1;
                }
                else {
                  uVar29 = local_8 & 0x800;
                  if (((*(uint *)(puVar19 + 5) & 0x44) != 0) && (uVar29 != 0)) goto LAB_00464fc0;
                  if ((*(uint *)(puVar19 + 5) >> 0xb & 1) == 0) {
                    if (uVar29 != 0) {
LAB_00465bc4:
                      if (((puVar19[1] != 0) && (iVar13 == 0)) &&
                         (iVar14 = valid_nameref_value(puVar19[1],0), iVar14 == 0)) {
                        pcVar24 = (char *)puVar19[1];
LAB_00465688:
                        pcVar22 = "`%s\': invalid variable name for name reference";
                        goto LAB_00465200;
                      }
                      goto LAB_00465694;
                    }
                  }
                  else if (uVar29 == 0) {
                    if ((((local_4 >> 0xb & 1) == 0) && (iVar13 != 0)) &&
                       (iVar14 = valid_nameref_value(pcVar24,1), iVar14 == 0)) goto LAB_00465688;
                  }
                  else {
                    if ((*(uint *)(puVar19 + 5) >> 0xb & 1) == 0) goto LAB_00465bc4;
LAB_00465694:
                    uVar6 = *(uint *)(puVar19 + 5);
                    uVar29 = uVar6 & 2;
                    if ((uVar6 >> 1 & 1) != 0) goto LAB_00465180;
                    *(uint *)(puVar19 + 5) = uVar6 & 0xfffff8ef;
                  }
                }
                uVar6 = *(uint *)(puVar19 + 5);
                if (((uVar6 >> 1 & 1) != 0) && ((local_4 >> 1 & 1) != 0)) {
                  pcVar18 = (char *)*puVar19;
                  goto LAB_00465184;
                }
                if (((uVar6 & 0x4002) != 0) && (iVar13 != 0)) {
                  if ((uVar6 & 2) != 0) {
                    sh_readonly(pcVar18);
                  }
                  goto LAB_00465018;
                }
                uVar2 = uVar2 & 0x44;
                bVar25 = bVar10 & bVar9;
                if ((bVar25 == 0) || (uVar2 != 0)) {
                  if ((bVar4 == 0 && bVar10 == false) && uVar2 == 0) {
                    bVar25 = 0;
                    bVar9 = false;
                  }
                  else {
                    if (iVar13 == 0) {
                      bVar25 = 0;
                      goto LAB_00465850;
                    }
                    cVar7 = *pcVar24;
                    if (cVar7 == '\0') {
                      iVar14 = 0;
                    }
                    else if (pcVar24[1] == '\0') {
                      iVar14 = 1;
                    }
                    else if (pcVar24[2] == '\0') {
                      iVar14 = 2;
                    }
                    else {
                      sVar17 = strlen(pcVar24);
                      iVar14 = (int)sVar17;
                    }
                    if ((shell_compatibility_level < 0x2c) || ((uVar12 >> 0xf & 1) != 0)) {
                      if (cVar7 == '(') goto LAB_00465810;
                    }
                    else if (cVar7 == '(') {
                      if (pcVar24[(long)iVar14 + -1] == ')') {
                        if (bVar10 == false && uVar2 == 0) {
                          internal_warning("%s: quoted compound array assignment deprecated",
                                           *(undefined8 *)plVar15[1]);
                        }
                        bVar9 = bVar10 != false || uVar2 != 0;
                        bVar25 = bVar4;
                        goto LAB_004657bc;
                      }
LAB_00465810:
                      if ((pcVar24[(long)iVar14 + -1] == ')') &&
                         ((shell_compatibility_level < 0x2c || ((uVar12 >> 0xf & 1) != 0)))) {
                        bVar25 = 0;
                        bVar9 = true;
                        goto LAB_004657bc;
                      }
                    }
                    bVar9 = false;
                    bVar25 = 1;
                  }
                }
                else {
LAB_00465850:
                  bVar9 = false;
                }
LAB_004657bc:
                uVar6 = local_4;
                uVar2 = local_8;
                uVar12 = *(uint *)(puVar19 + 5);
                if ((((local_4 >> 2 & 1) == 0) || ((uVar12 >> 2 & 1) == 0)) &&
                   (((local_4 >> 6 & 1) == 0 || ((uVar12 >> 6 & 1) == 0)))) {
                  if (((local_8 >> 2 & 1) == 0) || ((uVar12 >> 6 & 1) == 0)) {
                    if ((local_8 >> 6 & 1) == 0) {
                      if (((bVar4 != 0) || ((local_8 & 4) != 0)) && ((uVar12 & 0x44) == 0)) {
                        puVar19 = (undefined8 *)convert_var_to_array(puVar19);
                      }
                    }
                    else {
                      if ((uVar12 >> 2 & 1) != 0) {
                        pcVar22 = "%s: cannot convert indexed to associative array";
                        pcVar24 = pcVar18;
                        goto LAB_00465200;
                      }
                      if ((uVar12 >> 6 & 1) == 0) {
                        puVar19 = (undefined8 *)convert_var_to_assoc(puVar19);
                      }
                    }
                    uVar12 = uVar2 & 0xfffff7ff;
                    if (iVar13 == 0) {
                      bVar9 = false;
                    }
                    if ((((*(uint *)(puVar19 + 5) & 0x44) == 0) && (!bVar9)) && (bVar25 == 0)) {
                      local_18 = uVar2 & 0x800;
                    }
                    uVar1 = uVar6 & 0x800;
                    local_4 = uVar6 & 0xfffff7ff;
                    uVar3 = (uVar12 | *(uint *)(puVar19 + 5)) & (local_4 ^ 0xffffffff);
                    *(uint *)(puVar19 + 5) = uVar3;
                    local_8 = uVar12;
                    if (bVar9) {
                      assign_array_var_from_string(puVar19,pcVar24,uVar30 | 0x20);
                    }
                    else {
                      bVar4 = bVar25;
                      if (pcVar22 == (char *)0x0) {
                        bVar4 = 0;
                      }
                      if (bVar4 == 0) {
                        if (bVar25 == 0) {
                          if (iVar13 != 0) {
                            if ((local_18 != 0) || ((uVar3 >> 0xb & 1) != 0)) {
                              uVar30 = uVar30 | 0x10;
                            }
                            lVar21 = bind_variable_value(puVar19,pcVar24,uVar30);
                            if ((lVar21 == 0) &&
                               ((local_18 != 0 || ((*(uint *)(puVar19 + 5) >> 0xb & 1) != 0)))) {
                              iVar13 = valid_nameref_value(pcVar24,1);
                              if (iVar13 == 0) {
                                sh_invalidid(pcVar24);
                              }
                              if (uVar29 != 0) {
                                if (bVar8) {
                                  uVar20 = global_variables;
                                }
                                else {
                                  uVar20 = shell_variables;
                                }
                                delete_var(*puVar19,uVar20);
                              }
                              goto LAB_00465ab0;
                            }
                          }
                        }
                        else if ((uVar3 >> 6 & 1) == 0) {
                          bind_array_variable(pcVar18,0,pcVar24,uVar30 | 0x20);
                        }
                        else {
                          pcVar22 = (char *)xmalloc(2);
                          pcVar22 = strcpy(pcVar22,"0");
                          bind_assoc_variable(puVar19,pcVar18,pcVar22,pcVar24,uVar30 | 0x20);
                        }
                      }
                      else {
                        *pcVar22 = '[';
                        puVar19 = (undefined8 *)assign_array_element(pcVar18,pcVar24,uVar30);
                        *pcVar22 = '\0';
                        if (puVar19 == (undefined8 *)0x0) {
LAB_00465ab0:
                          iVar27 = iVar27 + 1;
                          local_8 = uVar12 | local_18;
                          local_4 = uVar6;
                          goto LAB_004654b8;
                        }
                      }
                    }
                    if (((uVar2 & 3) != 0) && ((*(uint *)(puVar19 + 5) >> 0x14 & 1) != 0)) {
                      lVar21 = find_tempenv_variable(*puVar19);
                      if (lVar21 != 0) {
                        if ((char *)puVar19[1] == (char *)0x0) {
                          pcVar24 = (char *)xmalloc(1);
                          pcVar22 = "";
                        }
                        else {
                          sVar17 = strlen((char *)puVar19[1]);
                          pcVar24 = (char *)xmalloc(sVar17 + 1);
                          pcVar22 = (char *)puVar19[1];
                        }
                        pcVar24 = strcpy(pcVar24,pcVar22);
                        lVar21 = bind_variable(*puVar19,pcVar24,0);
                        uVar12 = *(uint *)(puVar19 + 5) & 0xffefffff | *(uint *)(lVar21 + 0x28);
                        *(uint *)(lVar21 + 0x28) = uVar12;
                        if (0 < *(int *)(lVar21 + 0x2c)) {
                          *(uint *)(lVar21 + 0x28) = uVar12 | 0x200000;
                        }
                        free(pcVar24);
                      }
                      *(uint *)(puVar19 + 5) = *(uint *)(puVar19 + 5) | 0x200000;
                    }
                    local_8 = local_8 | local_18;
                    *(uint *)(puVar19 + 5) =
                         (local_18 | *(uint *)(puVar19 + 5)) & (uVar1 ^ 0xffffffff);
                    uVar12 = uVar1 | local_4;
                    if (puVar28 != (undefined8 *)0x0) {
                      if ((local_4 & 2) != 0) {
                        uVar12 = uVar1 | local_4 & 0xfffffffd;
                      }
                      local_4 = uVar12;
                      *(uint *)(puVar28 + 5) = *(uint *)(puVar28 + 5) & (local_4 ^ 0xffffffff);
                      uVar12 = local_4;
                    }
                    local_4 = uVar12;
                    stupidly_hack_special_variables(pcVar18);
                    goto LAB_004654b8;
                  }
                  pcVar22 = "%s: cannot convert associative to indexed array";
                  pcVar24 = pcVar18;
                }
                else {
                  pcVar22 = "%s: cannot destroy array variables in this way";
                  pcVar24 = pcVar18;
                }
LAB_00465200:
                builtin_error(pcVar22,pcVar24);
                goto LAB_004650c8;
              }
              if ((local_8 >> 0xb & 1) == 0) {
                if ((local_4 >> 0xb & 1) == 0) goto LAB_004654d4;
                if (bVar8) {
                  puVar28 = (undefined8 *)find_global_variable_last_nameref(pcVar18);
                }
                else {
                  puVar28 = (undefined8 *)find_variable_last_nameref(pcVar18,0);
                }
                if (puVar28 != (undefined8 *)0x0) {
                  if ((*(uint *)(puVar28 + 5) >> 0xb & 1) != 0) {
                    if ((puVar28[1] != 0) && ((*(uint *)(puVar28 + 5) >> 1 & 1) != 0))
                    goto LAB_00465180;
                    if (bVar8) {
                      puVar19 = (undefined8 *)find_global_variable();
                    }
                    else {
                      puVar19 = (undefined8 *)find_variable();
                    }
                    goto LAB_0046538c;
                  }
                  puVar28 = (undefined8 *)0x0;
                }
LAB_00465390:
                if ((uVar2 != 0) || (iVar14 = 0, iVar13 != 0 || local_4 != 0)) goto LAB_004653a0;
LAB_004655c4:
                iVar13 = iVar14;
                if (bVar8) {
                  puVar19 = (undefined8 *)find_global_variable(pcVar18);
                }
                else {
                  puVar19 = (undefined8 *)find_variable(pcVar18);
                }
                bVar10 = false;
                if (puVar19 != (undefined8 *)0x0) goto LAB_004652b8;
                goto LAB_004652d0;
              }
              if (bVar8) {
                puVar19 = (undefined8 *)find_global_variable_noref(pcVar18);
              }
              else {
                puVar19 = (undefined8 *)find_variable_noref(pcVar18);
              }
              if ((puVar19 != (undefined8 *)0x0) && ((*(uint *)(puVar19 + 5) >> 0xb & 1) != 0))
              goto LAB_004652b8;
LAB_004653a0:
              if (bVar8) {
                puVar28 = (undefined8 *)find_global_variable_last_nameref(pcVar18);
              }
              else {
                puVar28 = (undefined8 *)find_variable_last_nameref(pcVar18,0);
              }
              if (puVar28 == (undefined8 *)0x0) {
LAB_00465564:
                puVar19 = (undefined8 *)0x0;
              }
              else {
                if ((*(uint *)(puVar28 + 5) >> 0xb & 1) == 0) {
                  puVar28 = (undefined8 *)0x0;
                  goto LAB_00465564;
                }
                if (bVar8) {
                  puVar19 = (undefined8 *)find_global_variable();
                }
                else {
                  puVar19 = (undefined8 *)find_variable(puVar28[1]);
                }
              }
              if (puVar28 == (undefined8 *)0x0 || puVar19 != (undefined8 *)0x0) {
                if (puVar19 != (undefined8 *)0x0) goto LAB_004652b8;
                iVar14 = iVar13;
                goto LAB_004655c4;
              }
              sVar17 = strlen((char *)puVar28[1]);
              iVar14 = (int)sVar17;
              if (pcVar22 != (char *)0x0) {
                *pcVar22 = '[';
                sVar17 = strlen(pcVar22);
                iVar14 = (int)sVar17 + iVar14;
              }
              sVar17 = strlen(pcVar24);
              pcVar23 = (char *)xmalloc(sVar17 + 1 + (long)(iVar14 + 2));
              strcpy(pcVar23,(char *)puVar28[1]);
              if (pcVar22 != (char *)0x0) {
                sVar17 = strlen((char *)puVar28[1]);
                strcpy(pcVar23 + sVar17,pcVar22);
              }
              pcVar22 = pcVar24;
              if (iVar13 != 0) {
                if (uVar30 != 0) {
                  pcVar23[iVar14] = '+';
                  iVar14 = iVar14 + 1;
                }
                pcVar23[iVar14] = '=';
                pcVar22 = pcVar23 + (iVar14 + 1);
                if (*pcVar24 == '\0') {
                  pcVar23[iVar14 + 1] = '\0';
                }
                else {
                  strcpy(pcVar22,pcVar24);
                }
                iVar13 = assignment(pcVar23,0);
                if (iVar13 == 0) goto code_r0x004654a0;
                pcVar23[iVar13] = '\0';
              }
              free(pcVar18);
              pcVar18 = pcVar23;
              pcVar24 = pcVar22;
            } while( true );
          }
          if (*pcVar24 == '\0') goto LAB_00465588;
          if (uVar30 != 0) goto LAB_00465588;
          iVar14 = valid_nameref_value(pcVar24,1);
          if (iVar14 != 0) goto LAB_00465588;
          pcVar22 = "`%s\': invalid variable name for name reference";
        }
        else {
LAB_00464fc0:
          pcVar22 = "%s: reference variable cannot be an array";
          pcVar24 = pcVar18;
        }
LAB_00465014:
        builtin_error(pcVar22,pcVar24);
LAB_00465018:
        iVar27 = iVar27 + 1;
        pcVar23 = pcVar18;
      }
      else {
        puVar19 = (undefined8 *)make_local_variable(&DAT_004810e0);
        if ((void *)puVar19[1] != (void *)0x0) {
          free((void *)puVar19[1]);
        }
        uVar20 = get_current_options();
        puVar19[1] = uVar20;
        uVar12 = *(uint *)(puVar19 + 5) | 0x1000;
LAB_00464f74:
        *(uint *)(puVar19 + 5) = uVar12;
        pcVar23 = pcVar18;
      }
      goto LAB_004654b8;
    }
    iVar27 = 0;
    plVar15 = loptend;
    do {
      if ((local_8 >> 3 & 1) == 0) {
        iVar11 = show_name_attributes(*(undefined8 *)plVar15[1],local_24);
      }
      else {
        iVar11 = show_func_attributes(*(undefined8 *)plVar15[1],local_24);
      }
      if (iVar11 != 0) {
        iVar27 = iVar27 + 1;
        sh_notfound(*(undefined8 *)plVar15[1]);
      }
      plVar15 = (long *)*plVar15;
    } while (plVar15 != (long *)0x0);
    bVar8 = iVar27 != 0;
    goto LAB_00464c20;
  }
  if (param_2 == 0) {
    if (iVar27 == 0) {
      if (local_8 == 0) {
        uVar16 = set_builtin(0);
        return uVar16;
      }
    }
    else if ((local_8 & 0xfffffff7) == 0) {
      show_all_var_attributes(local_8 == 0,local_24);
      goto LAB_00464c1c;
    }
    set_or_show_attributes(0,local_8,local_24);
  }
  else {
    plVar15 = (long *)all_local_variables();
    if (plVar15 != (long *)0x0) {
      for (plVar26 = plVar15; *plVar26 != 0; plVar26 = plVar26 + 1) {
        print_assignment();
      }
      free(plVar15);
    }
  }
LAB_00464c1c:
  bVar8 = false;
LAB_00464c20:
  uVar16 = sh_chkwrite(bVar8);
  return uVar16;
code_r0x004654a0:
  free(pcVar18);
  sh_invalidid(pcVar23);
  iVar27 = iVar27 + 1;
LAB_004654b8:
  free(pcVar23);
  plVar15 = (long *)*plVar15;
  if (plVar15 == (long *)0x0) {
    if (iVar27 == 0) {
      uVar16 = (ulong)(iVar11 != 0);
    }
    else {
      uVar16 = 0x104;
    }
    return uVar16;
  }
  goto LAB_00464ed8;
}

