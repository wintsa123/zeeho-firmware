// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00151288
// address: 0x151288
// body: available
// range: 0x151288-0x152273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00151288(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_138 [7];
  int aiStack_100 [43];
  undefined1 local_52;
  undefined1 local_51;
  long local_50;
  long local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  uint local_3c;
  long *local_38;
  long local_30;
  long *local_28;
  int local_20;
  int local_1c;
  byte *local_18;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  *(undefined4 *)(*param_1 + 8) = 0;
  if ((param_5 < 0) || (4 < param_5)) {
    FUN_00148530("bad req_comp");
    local_30 = 0;
  }
  else {
    iVar5 = FUN_00150824(param_1);
    if (iVar5 == 0) {
      FUN_00151214(param_1);
      local_30 = 0;
    }
    else {
      if (param_5 == 0) {
        if (*(int *)(*param_1 + 8) < 3) {
          param_5 = 1;
        }
        else {
          param_5 = 3;
        }
      }
      if ((*(int *)(*param_1 + 8) == 3) &&
         (((int)param_1[0x90a] == 3 ||
          ((*(int *)((long)param_1 + 0x484c) == 0 && ((int)param_1[0x909] == 0)))))) {
        local_20 = 1;
      }
      else {
        local_20 = 0;
      }
      if (((*(int *)(*param_1 + 8) == 3) && (param_5 < 3)) && (local_20 == 0)) {
        local_4 = 1;
      }
      else {
        local_4 = *(int *)(*param_1 + 8);
      }
      local_1c = param_5;
      if (local_4 < 1) {
        FUN_00151214(param_1);
        local_30 = 0;
      }
      else {
        local_138[0] = 0;
        local_138[1] = 0;
        local_138[2] = 0;
        local_138[3] = 0;
        for (local_8 = 0; local_8 < local_4; local_8 = local_8 + 1) {
          local_28 = local_138 + (long)local_8 * 6 + 4;
          lVar7 = FUN_00148568(*(int *)*param_1 + 3);
          param_1[(long)local_8 * 0xc + 0x8dd] = lVar7;
          if (param_1[(long)local_8 * 0xc + 0x8dd] == 0) {
            FUN_00151214(param_1);
            FUN_00148530("outofmem");
            return 0;
          }
          iVar5 = *(int *)((long)param_1 + (long)local_8 * 0x60 + 0x46a4);
          iVar2 = 0;
          if (iVar5 != 0) {
            iVar2 = (int)param_1[0x8d1] / iVar5;
          }
          *(int *)(local_28 + 3) = iVar2;
          iVar5 = 0;
          if ((int)param_1[(long)local_8 * 0xc + 0x8d5] != 0) {
            iVar5 = *(int *)((long)param_1 + 0x468c) / (int)param_1[(long)local_8 * 0xc + 0x8d5];
          }
          *(int *)((long)local_28 + 0x1c) = iVar5;
          *(int *)((long)local_28 + 0x24) = *(int *)((long)local_28 + 0x1c) >> 1;
          uVar3 = 0;
          if (*(uint *)(local_28 + 3) != 0) {
            uVar3 = ((*(int *)*param_1 + (int)local_28[3]) - 1U) / *(uint *)(local_28 + 3);
          }
          *(uint *)(local_28 + 4) = uVar3;
          *(undefined4 *)(local_28 + 5) = 0;
          local_28[2] = param_1[(long)local_8 * 0xc + 0x8da];
          local_28[1] = local_28[2];
          if (((int)local_28[3] == 1) && (*(int *)((long)local_28 + 0x1c) == 1)) {
            *local_28 = (long)FUN_00150a90;
          }
          else if (((int)local_28[3] == 1) && (*(int *)((long)local_28 + 0x1c) == 2)) {
            *local_28 = (long)FUN_00150ab4;
          }
          else if (((int)local_28[3] == 2) && (*(int *)((long)local_28 + 0x1c) == 1)) {
            *local_28 = (long)FUN_00150b4c;
          }
          else if (((int)local_28[3] == 2) && (*(int *)((long)local_28 + 0x1c) == 2)) {
            *local_28 = param_1[0x910];
          }
          else {
            *local_28 = (long)&LAB_00150f34;
          }
        }
        local_30 = FUN_00148818(local_1c,*(undefined4 *)*param_1,*(undefined4 *)(*param_1 + 4),1);
        if (local_30 == 0) {
          FUN_00151214(param_1);
          FUN_00148530("outofmem");
          local_30 = 0;
        }
        else {
          for (local_10 = 0; local_10 < *(uint *)(*param_1 + 4); local_10 = local_10 + 1) {
            local_18 = (byte *)(local_30 + (ulong)(*(int *)*param_1 * local_1c * local_10));
            for (local_8 = 0; local_8 < local_4; local_8 = local_8 + 1) {
              lVar7 = (long)local_8;
              local_38 = local_138 + lVar7 * 6 + 4;
              local_3c = (uint)(aiStack_100[lVar7 * 0xc + 1] >> 1 <= aiStack_100[lVar7 * 0xc + 3]);
              if (local_3c == 0) {
                lVar8 = local_138[lVar7 * 6 + 5];
                lVar9 = local_138[lVar7 * 6 + 6];
              }
              else {
                lVar8 = local_138[lVar7 * 6 + 6];
                lVar9 = local_138[lVar7 * 6 + 5];
              }
              lVar7 = (*(code *)*local_38)
                                (param_1[(long)local_8 * 0xc + 0x8dd],lVar8,lVar9,
                                 aiStack_100[lVar7 * 0xc + 2],aiStack_100[lVar7 * 0xc]);
              local_138[local_8] = lVar7;
              *(int *)((long)local_38 + 0x24) = *(int *)((long)local_38 + 0x24) + 1;
              if (*(int *)((long)local_38 + 0x1c) <= *(int *)((long)local_38 + 0x24)) {
                *(undefined4 *)((long)local_38 + 0x24) = 0;
                local_38[1] = local_38[2];
                *(int *)(local_38 + 5) = (int)local_38[5] + 1;
                if ((int)local_38[5] < (int)param_1[(long)local_8 * 0xc + 0x8d8]) {
                  local_38[2] = local_38[2] +
                                (long)*(int *)((long)param_1 + (long)local_8 * 0x60 + 0x46c4);
                }
              }
            }
            if (local_1c < 3) {
              if (local_20 == 0) {
                if ((*(int *)(*param_1 + 8) == 4) && (*(int *)((long)param_1 + 0x484c) == 0)) {
                  for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                    local_3d = *(undefined1 *)(local_138[3] + (ulong)local_c);
                    local_3e = FUN_00151248(*(undefined1 *)(local_138[0] + (ulong)local_c),local_3d)
                    ;
                    local_3f = FUN_00151248(*(undefined1 *)(local_138[1] + (ulong)local_c),local_3d)
                    ;
                    local_40 = FUN_00151248(*(undefined1 *)(local_138[2] + (ulong)local_c),local_3d)
                    ;
                    bVar4 = FUN_0014a320(local_3e,local_3f,local_40);
                    *local_18 = bVar4;
                    local_18[1] = 0xff;
                    local_18 = local_18 + local_1c;
                  }
                }
                else if ((*(int *)(*param_1 + 8) == 4) && (*(int *)((long)param_1 + 0x484c) == 2)) {
                  for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                    bVar4 = FUN_00151248(~*(byte *)(local_138[0] + (ulong)local_c),
                                         *(undefined1 *)(local_138[3] + (ulong)local_c));
                    *local_18 = bVar4;
                    local_18[1] = 0xff;
                    local_18 = local_18 + local_1c;
                  }
                }
                else {
                  local_48 = local_138[0];
                  if (local_1c == 1) {
                    for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                      local_18[local_c] = *(byte *)(local_138[0] + (ulong)local_c);
                    }
                  }
                  else {
                    for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                      pbVar1 = local_18 + 1;
                      *local_18 = *(byte *)(local_138[0] + (ulong)local_c);
                      local_18 = local_18 + 2;
                      *pbVar1 = 0xff;
                    }
                  }
                }
              }
              else if (local_1c == 1) {
                for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                  bVar4 = FUN_0014a320(*(undefined1 *)(local_138[0] + (ulong)local_c),
                                       *(undefined1 *)(local_138[1] + (ulong)local_c),
                                       *(undefined1 *)(local_138[2] + (ulong)local_c));
                  *local_18 = bVar4;
                  local_18 = local_18 + 1;
                }
              }
              else {
                for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                  bVar4 = FUN_0014a320(*(undefined1 *)(local_138[0] + (ulong)local_c),
                                       *(undefined1 *)(local_138[1] + (ulong)local_c),
                                       *(undefined1 *)(local_138[2] + (ulong)local_c));
                  *local_18 = bVar4;
                  local_18[1] = 0xff;
                  local_18 = local_18 + 2;
                }
              }
            }
            else {
              local_50 = local_138[0];
              if (*(int *)(*param_1 + 8) == 3) {
                if (local_20 == 0) {
                  (*(code *)param_1[0x90f])
                            (local_18,local_138[0],local_138[1],local_138[2],*(undefined4 *)*param_1
                             ,local_1c);
                }
                else {
                  for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                    *local_18 = *(byte *)(local_138[0] + (ulong)local_c);
                    local_18[1] = *(byte *)(local_138[1] + (ulong)local_c);
                    local_18[2] = *(byte *)(local_138[2] + (ulong)local_c);
                    local_18[3] = 0xff;
                    local_18 = local_18 + local_1c;
                  }
                }
              }
              else if (*(int *)(*param_1 + 8) == 4) {
                if (*(int *)((long)param_1 + 0x484c) == 0) {
                  for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                    local_52 = *(undefined1 *)(local_138[3] + (ulong)local_c);
                    bVar4 = FUN_00151248(*(undefined1 *)(local_138[0] + (ulong)local_c),local_52);
                    *local_18 = bVar4;
                    pbVar1 = local_18 + 1;
                    bVar4 = FUN_00151248(*(undefined1 *)(local_138[1] + (ulong)local_c),local_52);
                    *pbVar1 = bVar4;
                    pbVar1 = local_18 + 2;
                    bVar4 = FUN_00151248(*(undefined1 *)(local_138[2] + (ulong)local_c),local_52);
                    *pbVar1 = bVar4;
                    local_18[3] = 0xff;
                    local_18 = local_18 + local_1c;
                  }
                }
                else if (*(int *)((long)param_1 + 0x484c) == 2) {
                  (*(code *)param_1[0x90f])
                            (local_18,local_138[0],local_138[1],local_138[2],*(undefined4 *)*param_1
                             ,local_1c);
                  for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                    local_51 = *(undefined1 *)(local_138[3] + (ulong)local_c);
                    bVar4 = FUN_00151248(~*local_18,local_51);
                    *local_18 = bVar4;
                    pbVar1 = local_18 + 1;
                    bVar4 = FUN_00151248(~local_18[1],local_51);
                    *pbVar1 = bVar4;
                    pbVar1 = local_18 + 2;
                    bVar4 = FUN_00151248(~local_18[2],local_51);
                    *pbVar1 = bVar4;
                    local_18 = local_18 + local_1c;
                  }
                }
                else {
                  (*(code *)param_1[0x90f])
                            (local_18,local_138[0],local_138[1],local_138[2],*(undefined4 *)*param_1
                             ,local_1c);
                }
              }
              else {
                for (local_c = 0; local_c < *(uint *)*param_1; local_c = local_c + 1) {
                  local_18[2] = *(byte *)(local_138[0] + (ulong)local_c);
                  local_18[1] = local_18[2];
                  *local_18 = local_18[1];
                  local_18[3] = 0xff;
                  local_18 = local_18 + local_1c;
                }
              }
            }
          }
          FUN_00151214(param_1);
          *param_2 = *(undefined4 *)*param_1;
          *param_3 = *(undefined4 *)(*param_1 + 4);
          if (param_4 != (undefined4 *)0x0) {
            if (*(int *)(*param_1 + 8) < 3) {
              uVar6 = 1;
            }
            else {
              uVar6 = 3;
            }
            *param_4 = uVar6;
          }
        }
      }
    }
  }
  return local_30;
}

