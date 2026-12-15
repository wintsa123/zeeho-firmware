// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_0040a7e8
// address: 0x40a7e8
// body: available
// range: 0x40a7e8-0x40b0bf inclusive
// range: 0x40b0d8-0x40b0e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a7e8(undefined8 param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined8 uVar7;
  char *__s;
  size_t sVar8;
  char acStack_138 [32];
  string asStack_118 [32];
  uint *puVar9;
  int local_e0;
  char *local_d0;
  byte *local_c0;
  byte *local_b8;
  
  bVar4 = false;
  local_e0 = -0x30;
  puVar9 = (uint *)register0x00000008;
  local_c0 = param_2;
  local_b8 = param_2;
  do {
    pbVar5 = local_b8;
    if (*local_b8 == 0) {
      sVar8 = strlen((char *)local_c0);
      FUN_0040a660(param_1,local_c0,sVar8);
      return;
    }
    if (bVar4) {
      local_d0 = acStack_138;
      bVar3 = *local_b8;
      if (bVar3 == 0x6f) {
        puVar6 = puVar9;
        if (local_e0 < 0) {
          iVar1 = local_e0 + 8;
          if (iVar1 < 1) {
            puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
            local_e0 = iVar1;
          }
          else {
            puVar9 = puVar9 + 2;
            local_e0 = iVar1;
          }
        }
        else {
          puVar9 = puVar9 + 2;
        }
        sprintf(local_d0,"%o",(ulong)*puVar6);
      }
      else if (bVar3 < 0x70) {
        if (bVar3 == 100) {
          puVar6 = puVar9;
          if (local_e0 < 0) {
            iVar1 = local_e0 + 8;
            if (iVar1 < 1) {
              puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
              local_e0 = iVar1;
            }
            else {
              puVar9 = puVar9 + 2;
              local_e0 = iVar1;
            }
          }
          else {
            puVar9 = puVar9 + 2;
          }
          sprintf(local_d0,"%d",(ulong)*puVar6);
        }
        else if (bVar3 == 0x6c) {
          pbVar2 = local_b8 + 1;
          bVar3 = *pbVar2;
          if (bVar3 == 0x6f) {
            puVar6 = puVar9;
            if (local_e0 < 0) {
              iVar1 = local_e0 + 8;
              if (iVar1 < 1) {
                puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                local_e0 = iVar1;
              }
              else {
                puVar9 = puVar9 + 2;
                local_e0 = iVar1;
              }
            }
            else {
              puVar9 = puVar9 + 2;
            }
            sprintf(local_d0,"%lo",*(undefined8 *)puVar6);
            local_b8 = pbVar2;
          }
          else if (bVar3 < 0x70) {
            if (bVar3 == 100) {
              puVar6 = puVar9;
              if (local_e0 < 0) {
                iVar1 = local_e0 + 8;
                if (iVar1 < 1) {
                  puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                  local_e0 = iVar1;
                }
                else {
                  puVar9 = puVar9 + 2;
                  local_e0 = iVar1;
                }
              }
              else {
                puVar9 = puVar9 + 2;
              }
              sprintf(local_d0,"%ld",*(undefined8 *)puVar6);
              local_b8 = pbVar2;
            }
            else if (bVar3 == 0x6c) {
              local_b8 = local_b8 + 2;
              bVar3 = *local_b8;
              if (bVar3 == 0x6f) {
                puVar6 = puVar9;
                if (local_e0 < 0) {
                  iVar1 = local_e0 + 8;
                  if (iVar1 < 1) {
                    puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                    local_e0 = iVar1;
                  }
                  else {
                    puVar9 = puVar9 + 2;
                    local_e0 = iVar1;
                  }
                }
                else {
                  puVar9 = puVar9 + 2;
                }
                sprintf(local_d0,"%lo",*(undefined8 *)puVar6);
              }
              else if (bVar3 < 0x70) {
                if (bVar3 == 100) {
                  puVar6 = puVar9;
                  if (local_e0 < 0) {
                    iVar1 = local_e0 + 8;
                    if (iVar1 < 1) {
                      puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                      local_e0 = iVar1;
                    }
                    else {
                      puVar9 = puVar9 + 2;
                      local_e0 = iVar1;
                    }
                  }
                  else {
                    puVar9 = puVar9 + 2;
                  }
                  sprintf(local_d0,"%ld",*(undefined8 *)puVar6);
                }
                else {
LAB_0040afdc:
                  local_d0 = (char *)0x0;
                }
              }
              else if (bVar3 == 0x75) {
                puVar6 = puVar9;
                if (local_e0 < 0) {
                  iVar1 = local_e0 + 8;
                  if (iVar1 < 1) {
                    puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                    local_e0 = iVar1;
                  }
                  else {
                    puVar9 = puVar9 + 2;
                    local_e0 = iVar1;
                  }
                }
                else {
                  puVar9 = puVar9 + 2;
                }
                sprintf(local_d0,"%lu",*(undefined8 *)puVar6);
              }
              else {
                if (bVar3 != 0x78) goto LAB_0040afdc;
                puVar6 = puVar9;
                if (local_e0 < 0) {
                  iVar1 = local_e0 + 8;
                  if (iVar1 < 1) {
                    puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                    local_e0 = iVar1;
                  }
                  else {
                    puVar9 = puVar9 + 2;
                    local_e0 = iVar1;
                  }
                }
                else {
                  puVar9 = puVar9 + 2;
                }
                sprintf(local_d0,"%lx",*(undefined8 *)puVar6);
              }
            }
            else {
LAB_0040afe8:
              local_d0 = (char *)0x0;
              local_b8 = pbVar2;
            }
          }
          else if (bVar3 == 0x75) {
            puVar6 = puVar9;
            if (local_e0 < 0) {
              iVar1 = local_e0 + 8;
              if (iVar1 < 1) {
                puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                local_e0 = iVar1;
              }
              else {
                puVar9 = puVar9 + 2;
                local_e0 = iVar1;
              }
            }
            else {
              puVar9 = puVar9 + 2;
            }
            sprintf(local_d0,"%lu",*(undefined8 *)puVar6);
            local_b8 = pbVar2;
          }
          else {
            if (bVar3 != 0x78) goto LAB_0040afe8;
            puVar6 = puVar9;
            if (local_e0 < 0) {
              iVar1 = local_e0 + 8;
              if (iVar1 < 1) {
                puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
                local_e0 = iVar1;
              }
              else {
                puVar9 = puVar9 + 2;
                local_e0 = iVar1;
              }
            }
            else {
              puVar9 = puVar9 + 2;
            }
            sprintf(local_d0,"%lx",*(undefined8 *)puVar6);
            local_b8 = pbVar2;
          }
        }
        else {
LAB_0040aff4:
          local_d0 = (char *)0x0;
        }
      }
      else if (bVar3 == 0x75) {
        puVar6 = puVar9;
        if (local_e0 < 0) {
          iVar1 = local_e0 + 8;
          if (iVar1 < 1) {
            puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
            local_e0 = iVar1;
          }
          else {
            puVar9 = puVar9 + 2;
            local_e0 = iVar1;
          }
        }
        else {
          puVar9 = puVar9 + 2;
        }
        sprintf(local_d0,"%u",(ulong)*puVar6);
      }
      else if (bVar3 == 0x78) {
        puVar6 = puVar9;
        if (local_e0 < 0) {
          iVar1 = local_e0 + 8;
          if (iVar1 < 1) {
            puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
            local_e0 = iVar1;
          }
          else {
            puVar9 = puVar9 + 2;
            local_e0 = iVar1;
          }
        }
        else {
          puVar9 = puVar9 + 2;
        }
        sprintf(local_d0,"%x",(ulong)*puVar6);
      }
      else {
        if (bVar3 != 0x73) goto LAB_0040aff4;
        puVar6 = puVar9;
        if (local_e0 < 0) {
          iVar1 = local_e0 + 8;
          if (iVar1 < 1) {
            puVar6 = (uint *)(acStack_138 + (long)local_e0 + 0x138);
            local_e0 = iVar1;
          }
          else {
            puVar9 = puVar9 + 2;
            local_e0 = iVar1;
          }
        }
        else {
          puVar9 = puVar9 + 2;
        }
        local_d0 = *(char **)puVar6;
      }
      if (local_d0 != (char *)0x0) {
                    /* try { // try from 0040b024 to 0040b037 has its CatchHandler @ 0040b0d4 */
        FUN_0040a660(param_1,local_c0,pbVar5 + (-1 - (long)local_c0));
        FUN_00420370(asStack_118,local_d0);
        uVar7 = std::__cxx11::string::c_str();
        __s = (char *)std::__cxx11::string::c_str();
        sVar8 = strlen(__s);
                    /* try { // try from 0040b05c to 0040b05f has its CatchHandler @ 0040b0c0 */
        FUN_0040a660(param_1,uVar7,sVar8);
        local_c0 = local_b8 + 1;
        std::__cxx11::string::~string(asStack_118);
      }
      bVar4 = false;
    }
    else if (*local_b8 == 0x25) {
      bVar4 = true;
    }
    local_b8 = local_b8 + 1;
  } while( true );
}

