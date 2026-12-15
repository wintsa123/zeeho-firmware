// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00443868
// address: 0x443868
// body: available
// range: 0x443868-0x4440cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00443868(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  size_t sVar9;
  undefined1 uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  char *pcVar16;
  long lVar17;
  long *local_8;
  
  *param_4 = 0;
  local_8 = (long *)0x0;
  if (Debug != 0) {
    dbgprintf("newActInst (omfwd)\n");
  }
  puVar4 = (undefined8 *)nvlstGetParams(param_2,&DAT_00489810,0);
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = -0x8a3;
    (*DAT_00489610)(0,0xfffff75d,"omfwd: either the \"file\" or \"dynfile\" parameter must be given"
                   );
  }
  else {
    if (Debug != 0) {
      dbgprintf("action param blk in omfwd:\n");
      cnfparamsPrint(&DAT_00489810,puVar4);
    }
    iVar3 = FUN_00442c1c(&local_8);
    if (iVar3 == 0) {
      *(undefined8 *)((long)local_8 + 0x54) = 0xffffffff00000000;
      *(undefined4 *)(local_8 + 6) = 9;
      *local_8 = 0;
      local_8[1] = 0;
      uVar13 = 0xffffffff;
      local_8[2] = 0;
      local_8[3] = 0;
      *(undefined4 *)(local_8 + 4) = 0;
      local_8[8] = 0;
      *(undefined1 *)(local_8 + 9) = 0;
      *(undefined8 *)((long)local_8 + 0x4c) = 0;
      *(undefined4 *)((long)local_8 + 0x5c) = 0;
      *(undefined4 *)(local_8 + 0xc) = 0;
      *(undefined4 *)((long)local_8 + 100) = 0;
      *(undefined1 *)(local_8 + 0xd) = 0;
      *(undefined1 *)(local_8 + 0xe) = 1;
      *(undefined4 *)((long)local_8 + 0x6c) = 5;
      puVar15 = puVar4;
      for (lVar17 = 0; (int)lVar17 < (int)(uint)DAT_00489812; lVar17 = lVar17 + 1) {
        if (*(char *)(puVar15 + 2) != '\0') {
          pcVar5 = *(char **)(PTR_PTR_00489818 + lVar17 * 0x10);
          iVar3 = strcmp(pcVar5,"target");
          plVar2 = local_8;
          if (iVar3 == 0) {
            lVar7 = es_str2cstr(*puVar15,0);
            plVar2[5] = lVar7;
          }
          else {
            iVar3 = strcmp(pcVar5,"port");
            plVar2 = local_8;
            if (iVar3 == 0) {
              lVar7 = es_str2cstr(*puVar15,0);
              plVar2[7] = lVar7;
            }
            else {
              iVar3 = strcmp(pcVar5,"protocol");
              if (iVar3 == 0) {
                iVar3 = es_strcasebufcmp(*puVar15,"udp",3);
                if (iVar3 == 0) {
                  *(undefined4 *)(local_8 + 8) = 0;
                }
                else {
                  iVar3 = es_strcasebufcmp(*puVar15,&DAT_004578d9,3);
                  if (iVar3 != 0) {
                    iVar3 = -0x8a5;
                    pvVar8 = (void *)es_str2cstr(*puVar15,0);
                    (*DAT_00489610)(0,0xfffff75b,"omfwd: invalid protocol \"%s\"",pvVar8);
                    free(pvVar8);
                    goto LAB_004438f0;
                  }
                  iVar3 = FUN_004424ac();
                  if (iVar3 != 0) {
                    (*DAT_00489610)(0,iVar3,
                                    "could not activate network stream modules for TCP (internal error %d) - are modules missing?"
                                    ,iVar3);
                    goto LAB_004438f0;
                  }
                  *(undefined4 *)(local_8 + 8) = 1;
                }
              }
              else {
                iVar3 = strcmp(pcVar5,"tcp_framing");
                if (iVar3 == 0) {
                  iVar3 = es_strcasebufcmp(*puVar15,"traditional",0xb);
                  if (iVar3 == 0) {
                    *(undefined4 *)(local_8 + 0xc) = 0;
                  }
                  else {
                    iVar3 = es_strcasebufcmp(*puVar15,"octet-counted",0xd);
                    if (iVar3 != 0) {
                      iVar3 = -0x8a6;
                      pvVar8 = (void *)es_str2cstr(*puVar15,0);
                      (*DAT_00489610)(0,0xfffff75a,"omfwd: invalid framing \"%s\"",pvVar8);
                      free(pvVar8);
                      goto LAB_004438f0;
                    }
                    *(undefined4 *)(local_8 + 0xc) = 1;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar5,"rebindinterval");
                  if (iVar3 == 0) {
                    *(int *)((long)local_8 + 0x44) = (int)*puVar15;
                  }
                  else {
                    iVar3 = strcmp(pcVar5,"keepalive");
                    if (iVar3 == 0) {
                      *(char *)(local_8 + 9) = (char)*puVar15;
                    }
                    else {
                      iVar3 = strcmp(pcVar5,"keepalive.probes");
                      if (iVar3 == 0) {
                        *(int *)(local_8 + 10) = (int)*puVar15;
                      }
                      else {
                        iVar3 = strcmp(pcVar5,"keepalive.interval");
                        if (iVar3 == 0) {
                          *(int *)((long)local_8 + 0x4c) = (int)*puVar15;
                        }
                        else {
                          iVar3 = strcmp(pcVar5,"keepalive.time");
                          if (iVar3 == 0) {
                            *(int *)((long)local_8 + 0x54) = (int)*puVar15;
                          }
                          else {
                            iVar3 = strcmp(pcVar5,"streamdriver");
                            plVar2 = local_8;
                            if (iVar3 == 0) {
                              lVar7 = es_str2cstr(*puVar15,0);
                              plVar2[1] = lVar7;
                            }
                            else {
                              iVar3 = strcmp(pcVar5,"streamdrivermode");
                              if (iVar3 == 0) {
                                *(int *)(local_8 + 4) = (int)*puVar15;
                              }
                              else {
                                iVar3 = strcmp(pcVar5,"streamdriverauthmode");
                                plVar2 = local_8;
                                if (iVar3 == 0) {
                                  lVar7 = es_str2cstr(*puVar15,0);
                                  plVar2[2] = lVar7;
                                }
                                else {
                                  iVar3 = strcmp(pcVar5,"streamdriverpermittedpeers");
                                  if (iVar3 == 0) {
                                    pcVar5 = (char *)es_str2cstr(*puVar15,0);
                                    sVar9 = strlen(pcVar5);
                                    uVar14 = sVar9 & 0xffffffff;
                                    pcVar16 = pcVar5;
                                    while (0 < (int)uVar14) {
                                      pcVar11 = pcVar16;
                                      while( true ) {
                                        uVar12 = (uint)uVar14;
                                        cVar1 = *pcVar11;
                                        if (cVar1 == ',' || cVar1 == '\0') break;
                                        uVar12 = uVar12 - 1;
                                        uVar14 = (ulong)uVar12;
                                        if (uVar12 == 0xffffffff) goto LAB_00443ddc;
                                        pcVar11 = pcVar11 + 1;
                                      }
                                      if (cVar1 == ',') {
                                        *pcVar11 = '\0';
                                      }
LAB_00443ddc:
                                      cVar1 = pcVar11[1];
                                      pcVar11[1] = '\0';
                                      if (*pcVar16 == '\0') {
                                        if (Debug != 0) {
                                          dbgprintf("omfwd: ignoring empty permitted peer\n");
                                        }
                                      }
                                      else {
                                        dbgprintf("omfwd: adding permitted peer: \'%s\'\n",pcVar16);
                                        iVar3 = (*DAT_004895c0)(local_8 + 3,pcVar16);
                                        if (iVar3 != 0) goto LAB_004438f0;
                                      }
                                      pcVar16 = pcVar11 + 1;
                                      pcVar11[1] = cVar1;
                                      uVar14 = (ulong)(uVar12 - (uVar12 != 0));
                                    }
LAB_00443db4:
                                    free(pcVar5);
                                  }
                                  else {
                                    iVar3 = strcmp(pcVar5,"ziplevel");
                                    if (iVar3 == 0) {
                                      uVar13 = (uint)*puVar15;
                                      if (uVar13 < 0xb) {
                                        *(uint *)(local_8 + 6) = uVar13;
                                        *(undefined1 *)(local_8 + 0xd) = 1;
                                      }
                                      else {
                                        (*DAT_00489610)(0,0xffffffff,
                                                                                                                
                                                  "Invalid ziplevel %d specified in forwardig action - NOT turning on compression."
                                                  );
                                      }
                                    }
                                    else {
                                      iVar3 = strcmp(pcVar5,"maxerrormessages");
                                      if (iVar3 == 0) {
                                        *(int *)((long)local_8 + 0x6c) = (int)*puVar15;
                                      }
                                      else {
                                        iVar3 = strcmp(pcVar5,"resendlastmsgonreconnect");
                                        if (iVar3 == 0) {
                                          *(int *)((long)local_8 + 100) = (int)*puVar15;
                                        }
                                        else {
                                          iVar3 = strcmp(pcVar5,"udp.sendtoall");
                                          if (iVar3 == 0) {
                                            *(int *)(local_8 + 0xb) = (int)*puVar15;
                                          }
                                          else {
                                            iVar3 = strcmp(pcVar5,"udp.senddelay");
                                            if (iVar3 == 0) {
                                              *(int *)((long)local_8 + 0x5c) = (int)*puVar15;
                                            }
                                            else {
                                              iVar3 = strcmp(pcVar5,"template");
                                              plVar2 = local_8;
                                              if (iVar3 == 0) {
                                                lVar7 = es_str2cstr(*puVar15,0);
                                                *plVar2 = lVar7;
                                              }
                                              else {
                                                iVar3 = strcmp(pcVar5,
                                                  "compression.stream.flushontxend");
                                                if (iVar3 == 0) {
                                                  *(char *)(local_8 + 0xe) = (char)*puVar15;
                                                }
                                                else {
                                                  iVar3 = strcmp(pcVar5,"compression.mode");
                                                  if (iVar3 == 0) {
                                                    pcVar5 = (char *)es_str2cstr(*puVar15,0);
                                                    iVar3 = strcasecmp(pcVar5,"stream:always");
                                                    if (iVar3 == 0) {
                                                      uVar10 = 2;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(pcVar5,"none");
                                                      if (iVar3 == 0) {
                                                        *(undefined1 *)(local_8 + 0xd) = 0;
                                                        goto LAB_00443db4;
                                                      }
                                                      iVar3 = strcasecmp(pcVar5,"single");
                                                      if (iVar3 != 0) {
                                                        (*DAT_00489610)(0,0xfffffc18,
                                                                                                                                                
                                                  "omfwd: invalid value for \'compression.mode\' parameter (given is \'%s\')"
                                                  ,pcVar5);
                                                  iVar3 = -1000;
                                                  free(pcVar5);
                                                  goto LAB_004438f0;
                                                  }
                                                  uVar10 = 1;
                                                  }
                                                  *(undefined1 *)(local_8 + 0xd) = uVar10;
                                                  goto LAB_00443db4;
                                                  }
                                                  (*DAT_00489610)(0,0xfffff781,
                                                                                                                                    
                                                  "omfwd: program error, non-handled parameter \'%s\'\n"
                                                  ,pcVar5);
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
        }
        puVar15 = puVar15 + 3;
      }
      if ((uVar13 != 0xffffffff) && (*(uint *)(local_8 + 6) = uVar13, (char)local_8[0xd] == '\0')) {
        *(undefined1 *)(local_8 + 0xd) = 1;
      }
      iVar3 = OMSRconstruct(param_4,1);
      if (iVar3 == 0) {
        pcVar5 = (char *)*local_8;
        if (pcVar5 == (char *)0x0) {
          pcVar5 = (char *)FUN_00443838();
        }
        pcVar5 = strdup(pcVar5);
        uVar6 = OMSRsetEntry(*param_4,0,pcVar5,0);
        iVar3 = (int)uVar6;
        if (iVar3 == 0) {
          if ((int)local_8[0xb] == -1) {
            *(undefined4 *)(local_8 + 0xb) = send_to_all;
          }
          else if ((int)local_8[8] == 1) {
            (*DAT_00489610)(uVar6,0xfffffc18,
                            "omfwd: parameter udp.sendToAll cannot be used with tcp transport -- ignored"
                           );
          }
        }
      }
    }
  }
LAB_004438f0:
  if (iVar3 == 0 || iVar3 == -0x7d7) {
    *param_3 = local_8;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (local_8 != (long *)0x0) {
      FUN_004428e0();
    }
  }
  cnfparamvalsDestruct(puVar4,&DAT_00489810);
  return iVar3;
}

