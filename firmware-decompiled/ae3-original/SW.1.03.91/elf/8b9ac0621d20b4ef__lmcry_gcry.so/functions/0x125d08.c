// 功能：功能未能确认；可见对 dbgprintf、strcmp 的调用。
// rea decompile_all
// name: MsgSetPropsViaJSON
// address: 0x125d08
// body: available
// range: 0x125d08-0x12615f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 MsgSetPropsViaJSON(long param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (Debug != 0) {
    dbgprintf("DDDDDD: JSON string for message mod: \'%s\'\n");
  }
  iVar1 = strcmp(param_2,"{}");
  if (iVar1 == 0) {
    return 0;
  }
  lVar3 = fjson_tokener_new();
  sVar4 = strlen(param_2);
  lVar5 = fjson_tokener_parse_ex(lVar3,param_2,sVar4 & 0xffffffff);
  if (Debug == 0) {
LAB_00125e68:
    if (lVar5 != 0) {
LAB_00125de4:
      iVar1 = fjson_object_is_type(lVar5,4);
      if (iVar1 != 0) {
        local_20 = fjson_object_iter_begin(lVar5);
        local_10 = fjson_object_iter_end(lVar5);
        while( true ) {
          iVar1 = fjson_object_iter_equal(local_20,local_10);
          if (iVar1 != 0) break;
          pcVar6 = (char *)fjson_object_iter_peek_name(local_20);
          uVar7 = fjson_object_iter_peek_value(local_20);
          local_30 = 0;
          uStack_28 = 0;
          dbgprintf("DDDD: msgSetPropViaJSON key: \'%s\'\n",pcVar6);
          iVar1 = strcmp(pcVar6,"rawmsg");
          if (iVar1 == 0) {
            pcVar6 = (char *)fjson_object_get_string(uVar7);
            sVar4 = strlen(pcVar6);
            MsgSetRawMsg(param_1,pcVar6,sVar4);
          }
          else {
            iVar1 = strcmp(pcVar6,"msg");
            if (iVar1 == 0) {
              pcVar6 = (char *)fjson_object_get_string(uVar7);
              sVar4 = strlen(pcVar6);
              MsgReplaceMSG(param_1,pcVar6,sVar4 & 0xffffffff);
            }
            else {
              iVar1 = strcmp(pcVar6,"syslogtag");
              if (iVar1 == 0) {
                pcVar6 = (char *)fjson_object_get_string(uVar7);
                sVar4 = strlen(pcVar6);
                MsgSetTAG(param_1,pcVar6,sVar4);
              }
              else {
                iVar1 = strcmp(pcVar6,"syslogfacility");
                if (iVar1 == 0) {
                  uVar2 = fjson_object_get_int(uVar7);
                  if (uVar2 < 0x19) {
                    *(short *)(param_1 + 0x50) = (short)uVar2;
                  }
                  else {
LAB_00125fac:
                    if (Debug != 0) {
                      dbgprintf("mmexternal: invalid fac %d requested -- ignored\n",uVar2);
                    }
                  }
                }
                else {
                  iVar1 = strcmp(pcVar6,"syslogseverity");
                  if (iVar1 == 0) {
                    uVar2 = fjson_object_get_int(uVar7);
                    if (7 < uVar2) goto LAB_00125fac;
                    *(short *)(param_1 + 0x4e) = (short)uVar2;
                  }
                  else {
                    iVar1 = strcmp(pcVar6,"procid");
                    if (iVar1 == 0) {
                      uVar7 = fjson_object_get_string(uVar7);
                      MsgSetPROCID(param_1,uVar7);
                    }
                    else {
                      iVar1 = strcmp(pcVar6,"msgid");
                      if (iVar1 == 0) {
                        uVar7 = fjson_object_get_string(uVar7);
                        MsgSetMSGID(param_1,uVar7);
                      }
                      else {
                        iVar1 = strcmp(pcVar6,"structured-data");
                        if (iVar1 == 0) {
                          uVar7 = fjson_object_get_string(uVar7);
                          MsgSetStructuredData(param_1,uVar7);
                        }
                        else {
                          iVar1 = strcmp(pcVar6,"hostname");
                          if (iVar1 != 0) {
                            iVar1 = strcmp(pcVar6,"source");
                            if (iVar1 != 0) {
                              iVar1 = strcmp(pcVar6,"fromhost");
                              if (iVar1 == 0) {
                                uVar7 = fjson_object_get_string(uVar7);
                                MsgSetRcvFromStr(param_1,uVar7,0,&local_30);
                              }
                              else {
                                iVar1 = strcmp(pcVar6,"fromhost-ip");
                                if (iVar1 == 0) {
                                  pcVar6 = (char *)fjson_object_get_string(uVar7);
                                  sVar4 = strlen(pcVar6);
                                  MsgSetRcvFromIPStr(param_1,pcVar6,sVar4 & 0xffffffff,&uStack_28);
                                }
                                else {
                                  iVar1 = strcmp(pcVar6,"$!");
                                  if (iVar1 == 0) {
                                    msgAddJSON(param_1,&DAT_0014ad13,uVar7,0,0);
                                  }
                                  else if (Debug != 0) {
                                    dbgprintf("msgSetPropViaJSON: unkonwn property ignored: %s\n",
                                              pcVar6);
                                  }
                                }
                              }
                              goto LAB_00125ed8;
                            }
                          }
                          pcVar6 = (char *)fjson_object_get_string(uVar7);
                          sVar4 = strlen(pcVar6);
                          MsgSetHOSTNAME(param_1,pcVar6,sVar4 & 0xffffffff);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00125ed8:
          fjson_object_iter_next(local_20);
        }
        uVar8 = 0;
        fjson_object_put(lVar5);
        goto LAB_00125dac;
      }
    }
  }
  else {
    if (lVar5 != 0) {
      iVar1 = fjson_object_is_type(lVar5,4);
      if (iVar1 == 0) {
        pcVar6 = "JSON value is not an object";
        goto LAB_00125e48;
      }
      goto LAB_00125de4;
    }
    if (*(int *)(lVar3 + 0x24) == 1) {
      pcVar6 = "Unterminated input";
LAB_00125e48:
      if (Debug != 0) {
        dbgprintf("MsgSetPropsViaJSON: Error parsing JSON \'%s\': %s\n",param_2,pcVar6);
      }
      goto LAB_00125e68;
    }
    pcVar6 = (char *)fjson_tokener_error_desc();
    if (pcVar6 != (char *)0x0) goto LAB_00125e48;
  }
  uVar8 = 0xfffff701;
LAB_00125dac:
  if (lVar3 != 0) {
    fjson_tokener_free(lVar3);
  }
  return uVar8;
}

