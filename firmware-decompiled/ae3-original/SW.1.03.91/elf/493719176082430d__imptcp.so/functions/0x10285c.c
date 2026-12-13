// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_0010285c
// address: 0x10285c
// body: available
// range: 0x10285c-0x102cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010285c(undefined8 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *local_8;
  
  if (_Debug != 0) {
    dbgprintf("newInpInst (imptcp)\n");
  }
  lVar4 = nvlstGetParams(param_1,&DAT_00118758,0);
  if (lVar4 == 0) {
    iVar2 = -0x8a3;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("input param blk in imptcp:\n");
      cnfparamsPrint(&DAT_00118758,lVar4);
    }
    iVar2 = FUN_001027c8(&local_8);
    if (iVar2 == 0) {
      for (lVar8 = 0; (int)lVar8 < (int)(uint)DAT_0011875a; lVar8 = lVar8 + 1) {
        lVar6 = lVar8 * 0x18;
        if (*(char *)(lVar4 + lVar6 + 0x10) != '\0') {
          pcVar7 = *(char **)(PTR_PTR_00118760 + lVar8 * 0x10);
          iVar3 = strcmp(pcVar7,"port");
          puVar1 = local_8;
          if (iVar3 == 0) {
            uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
            *(undefined8 *)(puVar1 + 10) = uVar5;
LAB_0010295c:
            if (((*(char **)(local_8 + 10) != (char *)0x0) && (**(char **)(local_8 + 10) != '\0'))
               || ((*(char **)(local_8 + 0xe) != (char *)0x0 && (**(char **)(local_8 + 0xe) != '\0')
                   ))) goto LAB_00102ce0;
            (*DAT_001182b0)(0,0xfffffc18,"imptcp: Must have either port or path defined");
          }
          else {
            iVar3 = strcmp(pcVar7,"address");
            puVar1 = local_8;
            if (iVar3 == 0) {
              uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
              *(undefined8 *)(puVar1 + 0xc) = uVar5;
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"path");
            puVar1 = local_8;
            if (iVar3 == 0) {
              uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
              *(undefined8 *)(puVar1 + 0xe) = uVar5;
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"unlink");
            if (iVar3 == 0) {
              *(char *)(local_8 + 0x18) = (char)*(undefined8 *)(lVar4 + lVar6);
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"name");
            puVar1 = local_8;
            if (iVar3 == 0) {
              uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
              *(undefined8 *)(puVar1 + 0x12) = uVar5;
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"ruleset");
            puVar1 = local_8;
            if (iVar3 == 0) {
              uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
              *(undefined8 *)(puVar1 + 0x10) = uVar5;
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"supportoctetcountedframing");
            if (iVar3 == 0) {
              local_8[5] = (int)*(undefined8 *)(lVar4 + lVar6);
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"framingfix.cisco.asa");
            if (iVar3 == 0) {
              local_8[6] = (int)*(undefined8 *)(lVar4 + lVar6);
              goto LAB_0010295c;
            }
            iVar3 = strcmp(pcVar7,"compression.mode");
            if (iVar3 != 0) {
              iVar3 = strcmp(pcVar7,"keepalive");
              if (iVar3 == 0) {
                *local_8 = (int)*(undefined8 *)(lVar4 + lVar6);
              }
              else {
                iVar3 = strcmp(pcVar7,"keepalive.probes");
                if (iVar3 == 0) {
                  local_8[2] = (int)*(undefined8 *)(lVar4 + lVar6);
                }
                else {
                  iVar3 = strcmp(pcVar7,"keepalive.time");
                  if (iVar3 == 0) {
                    local_8[3] = (int)*(undefined8 *)(lVar4 + lVar6);
                  }
                  else {
                    iVar3 = strcmp(pcVar7,"keepalive.interval");
                    if (iVar3 == 0) {
                      local_8[1] = (int)*(undefined8 *)(lVar4 + lVar6);
                    }
                    else {
                      iVar3 = strcmp(pcVar7,"addtlframedelimiter");
                      if (iVar3 == 0) {
                        local_8[7] = (int)*(undefined8 *)(lVar4 + lVar6);
                      }
                      else {
                        iVar3 = strcmp(pcVar7,"notifyonconnectionclose");
                        if (iVar3 == 0) {
                          local_8[4] = (int)*(undefined8 *)(lVar4 + lVar6);
                        }
                        else {
                          iVar3 = strcmp(pcVar7,"defaulttz");
                          puVar1 = local_8;
                          if (iVar3 == 0) {
                            uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
                            *(undefined8 *)(puVar1 + 0x16) = uVar5;
                          }
                          else {
                            iVar3 = strcmp(pcVar7,"ratelimit.burst");
                            if (iVar3 == 0) {
                              local_8[0x1a] = (int)*(undefined8 *)(lVar4 + lVar6);
                            }
                            else {
                              iVar3 = strcmp(pcVar7,"ratelimit.interval");
                              if (iVar3 == 0) {
                                local_8[0x19] = (int)*(undefined8 *)(lVar4 + lVar6);
                              }
                              else {
                                dbgprintf("imptcp: program error, non-handled param \'%s\'\n",pcVar7
                                         );
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0010295c;
            }
            pcVar7 = (char *)es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
            iVar3 = strcasecmp(pcVar7,"stream:always");
            if (iVar3 == 0) {
              *(undefined1 *)(local_8 + 8) = 2;
LAB_00102af8:
              free(pcVar7);
              goto LAB_0010295c;
            }
            iVar3 = strcasecmp(pcVar7,"none");
            if (iVar3 == 0) {
              *(undefined1 *)(local_8 + 8) = 0;
              goto LAB_00102af8;
            }
            (*DAT_001182b0)(0,0xfffffc18,
                            "omfwd: invalid value for \'compression.mode\' parameter (given is \'%s\')"
                            ,pcVar7);
            free(pcVar7);
          }
          iVar2 = -1000;
          break;
        }
LAB_00102ce0:
      }
    }
  }
  cnfparamvalsDestruct(lVar4,&DAT_00118758);
  return iVar2;
}

