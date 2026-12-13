// 功能：功能未能确认；可见对 es_strbufcmp、parser_errmsg 的调用。
// rea decompile_all
// name: cnffuncNew
// address: 0x454358
// body: available
// range: 0x454358-0x454a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * cnffuncNew(undefined8 param_1,void *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int *piVar13;
  char *pcVar14;
  void *pvVar15;
  
  uVar11 = 0;
  for (pvVar15 = param_2; iVar4 = (int)uVar11, pvVar15 != (void *)0x0;
      pvVar15 = *(void **)((long)pvVar15 + 8)) {
    uVar11 = (ulong)(iVar4 + 1U & 0xffff);
  }
  puVar5 = malloc(uVar11 * 8 + 0x28);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar14 = "strlen";
  *puVar5 = 0x46;
  *(undefined8 *)(puVar5 + 2) = param_1;
  *(short *)(puVar5 + 4) = (short)uVar11;
  *(undefined8 *)(puVar5 + 6) = 0;
  *(undefined1 *)(puVar5 + 8) = 1;
  iVar2 = es_strbufcmp(param_1,"strlen",6);
  if (iVar2 == 0) {
    if (iVar4 != 1) {
LAB_004543d4:
      pcVar10 = "one";
LAB_0045450c:
      pcVar6 = "number of parameters for %s() must be %s but is %d.";
LAB_00454638:
      parser_errmsg(pcVar6,pcVar14,pcVar10,uVar11);
      goto LAB_00454680;
    }
    uVar3 = 2;
  }
  else {
    pcVar14 = "getenv";
    iVar2 = es_strbufcmp(param_1,"getenv",6);
    if (iVar2 == 0) {
      if (iVar4 != 1) goto LAB_004543d4;
      uVar3 = 3;
    }
    else {
      pcVar14 = "tolower";
      iVar2 = es_strbufcmp(param_1,"tolower",7);
      if (iVar2 == 0) {
        if (iVar4 != 1) goto LAB_004543d4;
        uVar3 = 4;
      }
      else {
        pcVar14 = "cstr";
        iVar2 = es_strbufcmp(param_1,&DAT_0046fe26,4);
        if (iVar2 == 0) {
          if (iVar4 != 1) goto LAB_004543d4;
          uVar3 = 5;
        }
        else {
          pcVar14 = "cnum";
          iVar2 = es_strbufcmp(param_1,&DAT_0046fe2b,4);
          if (iVar2 == 0) {
            if (iVar4 != 1) goto LAB_004543d4;
            uVar3 = 6;
          }
          else {
            pcVar14 = "re_match";
            iVar2 = es_strbufcmp(param_1,"re_match",8);
            if (iVar2 == 0) {
              if (iVar4 != 2) goto LAB_004544c8;
              uVar3 = 7;
            }
            else {
              iVar2 = es_strbufcmp(param_1,"re_extract",10);
              if (iVar2 == 0) {
                if (iVar4 != 5) {
                  pcVar10 = "five";
                  pcVar14 = "re_extract";
                  goto LAB_0045450c;
                }
                uVar3 = 8;
              }
              else {
                iVar2 = es_strbufcmp(param_1,"field",5);
                if (iVar2 == 0) {
                  if (iVar4 != 3) {
                    pcVar10 = "three";
                    pcVar14 = "field";
                    goto LAB_0045450c;
                  }
                  uVar3 = 9;
                }
                else {
                  pcVar14 = "exec_template";
                  iVar2 = es_strbufcmp(param_1,"exec_template",0xd);
                  if (iVar2 == 0) {
                    if (iVar4 != 1) goto LAB_004543d4;
                    uVar3 = 0xc;
                  }
                  else {
                    pcVar14 = "prifilt";
                    iVar2 = es_strbufcmp(param_1,"prifilt",7);
                    if (iVar2 == 0) {
                      if (iVar4 != 1) goto LAB_004543d4;
                      uVar3 = 10;
                    }
                    else {
                      pcVar14 = "lookup";
                      iVar2 = es_strbufcmp(param_1,"lookup",6);
                      if (iVar2 == 0) {
                        if (iVar4 != 2) {
LAB_004544c8:
                          pcVar10 = "two";
                          goto LAB_0045450c;
                        }
                        uVar3 = 0xb;
                      }
                      else {
                        pcVar14 = "dyn_inc";
                        iVar2 = es_strbufcmp(param_1,"dyn_inc",7);
                        if (iVar2 == 0) {
                          if (iVar4 != 2) goto LAB_004544c8;
                          uVar3 = 0x10;
                        }
                        else {
                          iVar2 = es_strbufcmp(param_1,"replace",7);
                          if (iVar2 == 0) {
                            if (iVar4 == 3) {
                              uVar3 = 0xd;
                              goto LAB_00454684;
                            }
                            pcVar10 = "three";
                            pcVar6 = 
                            "number of parameters for %s() must be %s (operand_string, fragment_to_find, fragment_to_replace_in_its_place)but is %d."
                            ;
                            pcVar14 = "replace";
                            goto LAB_00454638;
                          }
                          iVar2 = es_strbufcmp(param_1,&DAT_0046fee9,4);
                          if (iVar2 == 0) {
                            if (1 < (iVar4 - 2U & 0xffff)) {
                              parser_errmsg("number of parameters for %s() must either be two (operand_string, wrapper) orthree (operand_string, wrapper, wrapper_escape_str)but is %d."
                                            ,&DAT_0046fee9,uVar11);
                              goto LAB_00454680;
                            }
                            uVar3 = 0xe;
                          }
                          else {
                            pcVar14 = "random";
                            iVar2 = es_strbufcmp(param_1,"random",6);
                            if (iVar2 == 0) {
                              if (iVar4 != 1) goto LAB_004543d4;
                              uVar3 = 0xf;
                            }
                            else {
LAB_00454680:
                              uVar3 = 0;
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
LAB_00454684:
  puVar12 = (undefined8 *)(puVar5 + 10);
  puVar5[5] = uVar3;
  puVar1 = puVar12 + uVar11;
  for (; puVar12 != puVar1; puVar12 = puVar12 + 1) {
    *puVar12 = *(undefined8 *)((long)param_2 + 0x10);
    pvVar15 = *(void **)((long)param_2 + 8);
    free(param_2);
    param_2 = pvVar15;
  }
  switch(puVar5[5]) {
  case 7:
  case 8:
    if (*(ushort *)(puVar5 + 4) < 2) {
      uVar9 = 4000;
LAB_00454750:
      parser_errmsg("rsyslog logic error in line %d of file %s\n",uVar9,"rainerscript.c");
    }
    else {
      piVar13 = *(int **)(puVar5 + 0xc);
      *(undefined8 *)(puVar5 + 6) = 0;
      if (*piVar13 == 0x53) {
        pvVar15 = malloc(0x40);
        if (pvVar15 != (void *)0x0) {
          *(void **)(puVar5 + 6) = pvVar15;
          pcVar14 = (char *)es_str2cstr(*(undefined8 *)(piVar13 + 2),0);
          iVar4 = (*DAT_0048a8f8)("rainerscript.c","regexp","lmregexp",&DAT_0048a8c8);
          if (iVar4 == 0) {
            iVar4 = (*DAT_0048a8d0)(pvVar15,pcVar14,1);
            if (iVar4 != 0) {
              pcVar6 = "cannot compile regex \'%s\'";
              goto LAB_00454800;
            }
          }
          else {
            parser_errmsg("could not load regex support - regex ignored");
          }
          break;
        }
      }
      else {
        pcVar14 = "param 2 of re_match/extract() must be a constant string";
LAB_00454780:
        parser_errmsg(pcVar14);
      }
    }
    pcVar14 = (char *)0x0;
    break;
  default:
    goto switchD_004546bc_caseD_9;
  case 10:
    if (*(short *)(puVar5 + 4) != 1) {
      parser_errmsg("rsyslog logic error in line %d of file %s\n",0xfe9,"rainerscript.c");
      return puVar5;
    }
    piVar13 = *(int **)(puVar5 + 10);
    *(undefined8 *)(puVar5 + 6) = 0;
    if (*piVar13 != 0x53) {
      parser_errmsg("param 1 of prifilt() must be a constant string");
      return puVar5;
    }
    pvVar15 = calloc(1,0x1a);
    if (pvVar15 == (void *)0x0) {
      return puVar5;
    }
    *(void **)(puVar5 + 6) = pvVar15;
    pcVar14 = (char *)es_str2cstr(*(undefined8 *)(piVar13 + 2),0);
    iVar4 = DecodePRIFilter(pcVar14,pvVar15);
    if (iVar4 != 0) {
      return puVar5;
    }
    break;
  case 0xb:
    *(undefined1 *)(puVar5 + 8) = 0;
    if (*(short *)(puVar5 + 4) == 0) {
      pcVar14 = (char *)0x0;
      parser_errmsg("rsyslog logic error in line %d of file %s\n",0x1008,"rainerscript.c");
LAB_004548e4:
      pvVar15 = (void *)0x0;
    }
    else {
      pcVar14 = (char *)es_str2cstr(*(undefined8 *)(puVar5 + 2),0);
      if (pcVar14 == (char *)0x0) goto LAB_004548e4;
      *(undefined8 *)(puVar5 + 6) = 0;
      if (**(int **)(puVar5 + 10) != 0x53) {
        parser_errmsg("table name (param 1) of %s() must be a constant string",pcVar14);
        goto LAB_004548e4;
      }
      pvVar15 = (void *)es_str2cstr(*(undefined8 *)(*(int **)(puVar5 + 10) + 2),0);
      if (pvVar15 != (void *)0x0) {
        lVar8 = lookupFindTable();
        *(long *)(puVar5 + 6) = lVar8;
        if (lVar8 == 0) {
          parser_errmsg("lookup table \'%s\' not found (used in function: %s)",pvVar15,pcVar14);
        }
      }
    }
    free(pvVar15);
    break;
  case 0xc:
    *(undefined1 *)(puVar5 + 8) = 0;
    if (*(short *)(puVar5 + 4) != 1) {
      uVar9 = 0xfc9;
      goto LAB_00454750;
    }
    if (**(int **)(puVar5 + 10) != 0x53) {
      pcVar14 = "exec_template(): param 1 must be a constant string";
      goto LAB_00454780;
    }
    pcVar14 = (char *)es_str2cstr(*(undefined8 *)(*(int **)(puVar5 + 10) + 2),0);
    sVar7 = strlen(pcVar14);
    lVar8 = tplFind(ourConf,pcVar14,sVar7 & 0xffffffff);
    *(long *)(puVar5 + 6) = lVar8;
    if (lVar8 == 0) {
      pcVar6 = "exec_template(): template \'%s\' could not be found";
LAB_00454800:
      parser_errmsg(pcVar6,pcVar14);
    }
    break;
  case 0x10:
    *(undefined1 *)(puVar5 + 8) = 0;
    if (*(short *)(puVar5 + 4) != 2) {
      uVar9 = 0x102a;
      goto LAB_00454750;
    }
    *(undefined8 *)(puVar5 + 6) = 0;
    if (**(int **)(puVar5 + 10) != 0x53) {
      pcVar14 = 
      "dyn-stats bucket-name (param 1) of dyn-stats manipulating functions like dyn_inc must be a constant string"
      ;
      goto LAB_00454780;
    }
    pcVar14 = (char *)es_str2cstr(*(undefined8 *)(*(int **)(puVar5 + 10) + 2),0);
    lVar8 = dynstats_findBucket();
    *(long *)(puVar5 + 6) = lVar8;
    if (lVar8 == 0) {
      pcVar6 = "dyn-stats bucket \'%s\' not found";
      goto LAB_00454800;
    }
  }
  free(pcVar14);
switchD_004546bc_caseD_9:
  return puVar5;
}

