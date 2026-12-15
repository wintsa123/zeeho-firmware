// 功能：功能未能确认；检查条件 *param_6 == 0x10。
// rea decompile_all
// name: FUN_00159854
// address: 0x159854
// body: available
// range: 0x159854-0x15a1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00159854(undefined8 param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5,
                   int *param_6,int param_7)

{
  ushort *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 extraout_var;
  float fVar12;
  float fVar13;
  undefined1 *local_38;
  undefined2 *local_30;
  undefined1 *local_28;
  undefined2 *local_20;
  undefined1 *local_18;
  void *local_10;
  int local_8;
  int local_4;
  
  iVar5 = FUN_0014a26c(param_1);
  if (iVar5 == 0x38425053) {
    iVar5 = FUN_0014a228(param_1);
    if (iVar5 == 1) {
      FUN_0014a004(param_1,6);
      iVar5 = FUN_0014a228(param_1);
      if ((iVar5 < 0) || (0x10 < iVar5)) {
        FUN_00148530("wrong channel count");
        local_10 = (void *)0x0;
      }
      else {
        iVar6 = FUN_0014a26c(param_1);
        iVar7 = FUN_0014a26c(param_1);
        if (iVar6 < 0x1000001) {
          if (iVar7 < 0x1000001) {
            iVar8 = FUN_0014a228(param_1);
            if ((iVar8 == 8) || (iVar8 == 0x10)) {
              iVar9 = FUN_0014a228(param_1);
              if (iVar9 == 3) {
                uVar10 = FUN_0014a26c(param_1);
                FUN_0014a004(param_1,uVar10);
                uVar10 = FUN_0014a26c(param_1);
                FUN_0014a004(param_1,uVar10);
                uVar10 = FUN_0014a26c(param_1);
                FUN_0014a004(param_1,uVar10);
                iVar9 = FUN_0014a228(param_1);
                if (iVar9 < 2) {
                  iVar11 = FUN_00148684(4,iVar7,iVar6,0);
                  if (iVar11 == 0) {
                    FUN_00148530("too large");
                    local_10 = (void *)0x0;
                  }
                  else {
                    if (((iVar9 == 0) && (iVar8 == 0x10)) && (param_7 == 0x10)) {
                      local_10 = (void *)FUN_00148818(8,iVar7,iVar6,0);
                      *param_6 = 0x10;
                    }
                    else {
                      local_10 = (void *)FUN_00148568((long)(iVar7 * 4 * iVar6));
                    }
                    if (local_10 == (void *)0x0) {
                      FUN_00148530("outofmem");
                      local_10 = (void *)0x0;
                    }
                    else {
                      iVar11 = iVar7 * iVar6;
                      if (iVar9 == 0) {
                        for (local_4 = 0; local_4 < 4; local_4 = local_4 + 1) {
                          if (local_4 < iVar5) {
                            if (*param_6 == 0x10) {
                              local_30 = (undefined2 *)((long)local_10 + (long)local_4 * 2);
                              for (local_8 = 0; local_8 < iVar11; local_8 = local_8 + 1) {
                                uVar4 = FUN_0014a228(param_1);
                                *local_30 = uVar4;
                                local_30 = local_30 + 4;
                              }
                            }
                            else {
                              local_38 = (undefined1 *)((long)local_10 + (long)local_4);
                              if (iVar8 == 0x10) {
                                for (local_8 = 0; local_8 < iVar11; local_8 = local_8 + 1) {
                                  FUN_0014a228(param_1);
                                  *local_38 = extraout_var;
                                  local_38 = local_38 + 4;
                                }
                              }
                              else {
                                for (local_8 = 0; local_8 < iVar11; local_8 = local_8 + 1) {
                                  uVar3 = FUN_00149efc(param_1);
                                  *local_38 = uVar3;
                                  local_38 = local_38 + 4;
                                }
                              }
                            }
                          }
                          else if ((iVar8 == 0x10) && (param_7 == 0x10)) {
                            local_20 = (undefined2 *)((long)local_10 + (long)local_4 * 2);
                            if (local_4 == 3) {
                              uVar4 = 0xffff;
                            }
                            else {
                              uVar4 = 0;
                            }
                            for (local_8 = 0; local_8 < iVar11; local_8 = local_8 + 1) {
                              *local_20 = uVar4;
                              local_20 = local_20 + 4;
                            }
                          }
                          else {
                            local_28 = (undefined1 *)((long)local_10 + (long)local_4);
                            if (local_4 == 3) {
                              uVar3 = 0xff;
                            }
                            else {
                              uVar3 = 0;
                            }
                            for (local_8 = 0; local_8 < iVar11; local_8 = local_8 + 1) {
                              *local_28 = uVar3;
                              local_28 = local_28 + 4;
                            }
                          }
                        }
                      }
                      else {
                        FUN_0014a004(param_1,iVar6 * iVar5 * 2);
                        for (local_4 = 0; local_4 < 4; local_4 = local_4 + 1) {
                          local_18 = (undefined1 *)((long)local_10 + (long)local_4);
                          if (local_4 < iVar5) {
                            iVar8 = FUN_001596e8(param_1,local_18,iVar11);
                            if (iVar8 == 0) {
                              free(local_10);
                              FUN_00148530("corrupt");
                              return (void *)0x0;
                            }
                          }
                          else {
                            for (local_8 = 0; local_8 < iVar11; local_8 = local_8 + 1) {
                              if (local_4 == 3) {
                                uVar3 = 0xff;
                              }
                              else {
                                uVar3 = 0;
                              }
                              *local_18 = uVar3;
                              local_18 = local_18 + 4;
                            }
                          }
                        }
                      }
                      if (3 < iVar5) {
                        if (*param_6 == 0x10) {
                          for (local_8 = 0; local_8 < iVar7 * iVar6; local_8 = local_8 + 1) {
                            puVar1 = (ushort *)((long)local_10 + (long)local_8 * 8);
                            if ((puVar1[3] != 0) && (puVar1[3] != 0xffff)) {
                              fVar12 = 1.0 / ((float)puVar1[3] / 65535.0);
                              fVar13 = (1.0 - fVar12) * 65535.0;
                              *puVar1 = (ushort)(int)((float)*puVar1 * fVar12 + fVar13);
                              puVar1[1] = (ushort)(int)((float)puVar1[1] * fVar12 + fVar13);
                              puVar1[2] = (ushort)(int)((float)puVar1[2] * fVar12 + fVar13);
                            }
                          }
                        }
                        else {
                          for (local_8 = 0; local_8 < iVar7 * iVar6; local_8 = local_8 + 1) {
                            pbVar2 = (byte *)((long)local_10 + (long)(local_8 << 2));
                            if ((pbVar2[3] != 0) && (pbVar2[3] != 0xff)) {
                              fVar12 = 1.0 / ((float)pbVar2[3] / 255.0);
                              fVar13 = (1.0 - fVar12) * 255.0;
                              *pbVar2 = (byte)(int)((float)*pbVar2 * fVar12 + fVar13);
                              pbVar2[1] = (byte)(int)((float)pbVar2[1] * fVar12 + fVar13);
                              pbVar2[2] = (byte)(int)((float)pbVar2[2] * fVar12 + fVar13);
                            }
                          }
                        }
                      }
                      if ((param_5 != 0) && (param_5 != 4)) {
                        if (*param_6 == 0x10) {
                          local_10 = (void *)FUN_0014abb8(local_10,4,param_5,iVar7,iVar6);
                        }
                        else {
                          local_10 = (void *)FUN_0014a36c(local_10,4,param_5,iVar7,iVar6);
                        }
                        if (local_10 == (void *)0x0) {
                          return (void *)0x0;
                        }
                      }
                      if (param_4 != (undefined4 *)0x0) {
                        *param_4 = 4;
                      }
                      *param_3 = iVar6;
                      *param_2 = iVar7;
                    }
                  }
                }
                else {
                  FUN_00148530("bad compression");
                  local_10 = (void *)0x0;
                }
              }
              else {
                FUN_00148530("wrong color format");
                local_10 = (void *)0x0;
              }
            }
            else {
              FUN_00148530("unsupported bit depth");
              local_10 = (void *)0x0;
            }
          }
          else {
            FUN_00148530("too large");
            local_10 = (void *)0x0;
          }
        }
        else {
          FUN_00148530("too large");
          local_10 = (void *)0x0;
        }
      }
    }
    else {
      FUN_00148530("wrong version");
      local_10 = (void *)0x0;
    }
  }
  else {
    FUN_00148530("not PSD");
    local_10 = (void *)0x0;
  }
  return local_10;
}

