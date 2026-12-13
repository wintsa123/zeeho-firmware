// 功能：功能未能确认；检查条件 param_1[1] < 0x1000001。
// rea decompile_all
// name: FUN_00157700
// address: 0x157700
// body: available
// range: 0x157700-0x158717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00157700(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  uint local_4c4;
  uint local_4c0;
  uint local_4bc;
  uint local_4b8;
  uint local_4b4;
  int local_4b0;
  undefined1 auStack_4a8 [1031];
  undefined1 local_a1;
  long local_a0;
  long local_98;
  uint local_90;
  byte local_89;
  uint local_88;
  int local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  void *local_8;
  
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_10 = 0;
  local_4b4 = 0xff;
  lVar7 = FUN_001571fc(param_1,&local_4d0);
  if (lVar7 == 0) {
    local_8 = (void *)0x0;
  }
  else {
    local_70 = (uint)(0 < (int)param_1[1]);
    uVar3 = param_1[1];
    uVar6 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar6 = uVar3;
    }
    param_1[1] = uVar6;
    if (param_1[1] < 0x1000001) {
      if (*param_1 < 0x1000001) {
        local_60 = local_4c4;
        local_64 = local_4c0;
        local_68 = local_4bc;
        local_6c = local_4b8;
        local_c = local_4b4;
        if (local_4c8 == 0xc) {
          if (local_4d0 < 0x18) {
            local_10 = ((local_4cc - local_4b0) + -0x18) / 3;
          }
        }
        else if (local_4d0 < 0x10) {
          local_10 = (local_4cc - local_4b0) - local_4c8 >> 2;
        }
        if (local_10 == 0) {
          local_74 = param_1[0x2e] +
                     ((int)*(undefined8 *)(param_1 + 0x30) - (int)*(undefined8 *)(param_1 + 0x34));
          local_78 = 0x400;
          local_7c = 0x400;
          if ((local_74 < 1) || (0x400 < local_74)) {
            FUN_00148530("bad header");
            return (void *)0x0;
          }
          if ((local_4cc < local_74) || (0x400 < local_4cc - local_74)) {
            FUN_00148530("bad offset");
            return (void *)0x0;
          }
          FUN_0014a004(param_1,local_4cc - local_74);
        }
        if ((local_4d0 == 0x18) && (local_6c == 0xff000000)) {
          param_1[2] = 3;
        }
        else {
          if (local_6c == 0) {
            uVar6 = 3;
          }
          else {
            uVar6 = 4;
          }
          param_1[2] = uVar6;
        }
        if ((param_5 == 0) || ((int)param_5 < 3)) {
          local_20 = param_1[2];
        }
        else {
          local_20 = param_5;
        }
        iVar5 = FUN_00148684(local_20,*param_1,param_1[1],0);
        if (iVar5 == 0) {
          FUN_00148530("too large");
          local_8 = (void *)0x0;
        }
        else {
          local_8 = (void *)FUN_00148818(local_20,*param_1,param_1[1],0);
          if (local_8 == (void *)0x0) {
            FUN_00148530("outofmem");
            local_8 = (void *)0x0;
          }
          else {
            if (local_4d0 < 0x10) {
              local_24 = 0;
              if ((local_10 == 0) || (0x100 < local_10)) {
                free(local_8);
                FUN_00148530("invalid");
                return (void *)0x0;
              }
              for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
                uVar4 = FUN_00149efc(param_1);
                auStack_4a8[(long)local_14 * 4 + 2] = uVar4;
                uVar4 = FUN_00149efc(param_1);
                auStack_4a8[(long)local_14 * 4 + 1] = uVar4;
                uVar4 = FUN_00149efc(param_1);
                auStack_4a8[(long)local_14 * 4] = uVar4;
                if (local_4c8 != 0xc) {
                  FUN_00149efc(param_1);
                }
                auStack_4a8[(long)local_14 * 4 + 3] = 0xff;
              }
              if (local_4c8 == 0xc) {
                iVar5 = 3;
              }
              else {
                iVar5 = 4;
              }
              FUN_0014a004(param_1,((local_4cc - local_4b0) - local_4c8) - iVar5 * local_10);
              if (local_4d0 == 1) {
                local_1c = *param_1 + 7 >> 3;
              }
              else if (local_4d0 == 4) {
                local_1c = *param_1 + 1 >> 1;
              }
              else {
                if (local_4d0 != 8) {
                  free(local_8);
                  FUN_00148530("bad bpp");
                  return (void *)0x0;
                }
                local_1c = *param_1;
              }
              local_80 = -local_1c & 3;
              if (local_4d0 == 1) {
                for (local_18 = 0; local_18 < (int)param_1[1]; local_18 = local_18 + 1) {
                  local_28 = 7;
                  uVar6 = FUN_00149efc(param_1);
                  local_2c = uVar6 & 0xff;
                  for (local_14 = 0; iVar5 = local_24, local_14 < (int)*param_1;
                      local_14 = local_14 + 1) {
                    local_90 = (int)local_2c >> (local_28 & 0x1f) & 1;
                    iVar1 = local_24 + 1;
                    local_24 = iVar1;
                    *(undefined1 *)((long)local_8 + (long)iVar5) =
                         auStack_4a8[(long)(int)local_90 * 4];
                    local_24 = iVar5 + 2;
                    *(undefined1 *)((long)local_8 + (long)iVar1) =
                         auStack_4a8[(long)(int)local_90 * 4 + 1];
                    local_24 = iVar5 + 3;
                    *(undefined1 *)((long)local_8 + (long)(iVar5 + 2)) =
                         auStack_4a8[(long)(int)local_90 * 4 + 2];
                    if (local_20 == 4) {
                      local_24 = iVar5 + 4;
                      *(undefined1 *)((long)local_8 + (long)(iVar5 + 3)) = 0xff;
                    }
                    if (local_14 + 1U == *param_1) break;
                    local_28 = local_28 - 1;
                    if ((int)local_28 < 0) {
                      local_28 = 7;
                      uVar6 = FUN_00149efc(param_1);
                      local_2c = uVar6 & 0xff;
                    }
                  }
                  FUN_0014a004(param_1,local_80);
                }
              }
              else {
                for (local_18 = 0; local_18 < (int)param_1[1]; local_18 = local_18 + 1) {
                  for (local_14 = 0; local_14 < (int)*param_1; local_14 = local_14 + 2) {
                    uVar6 = FUN_00149efc(param_1);
                    iVar5 = local_24;
                    local_30 = uVar6 & 0xff;
                    local_34 = 0;
                    if (local_4d0 == 4) {
                      local_34 = uVar6 & 0xf;
                      local_30 = (int)(uVar6 & 0xff) >> 4;
                    }
                    iVar1 = local_24 + 1;
                    local_24 = iVar1;
                    *(undefined1 *)((long)local_8 + (long)iVar5) =
                         auStack_4a8[(long)(int)local_30 * 4];
                    local_24 = iVar5 + 2;
                    *(undefined1 *)((long)local_8 + (long)iVar1) =
                         auStack_4a8[(long)(int)local_30 * 4 + 1];
                    local_24 = iVar5 + 3;
                    *(undefined1 *)((long)local_8 + (long)(iVar5 + 2)) =
                         auStack_4a8[(long)(int)local_30 * 4 + 2];
                    if (local_20 == 4) {
                      local_24 = iVar5 + 4;
                      *(undefined1 *)((long)local_8 + (long)(iVar5 + 3)) = 0xff;
                    }
                    if (local_14 + 1U == *param_1) break;
                    if (local_4d0 == 8) {
                      uVar6 = FUN_00149efc(param_1);
                      local_30 = uVar6 & 0xff;
                    }
                    else {
                      local_30 = local_34;
                    }
                    iVar1 = local_24;
                    iVar5 = local_24 + 1;
                    local_24 = iVar5;
                    *(undefined1 *)((long)local_8 + (long)iVar1) =
                         auStack_4a8[(long)(int)local_30 * 4];
                    local_24 = iVar1 + 2;
                    *(undefined1 *)((long)local_8 + (long)iVar5) =
                         auStack_4a8[(long)(int)local_30 * 4 + 1];
                    *(undefined1 *)((long)local_8 + (long)(iVar1 + 2)) =
                         auStack_4a8[(long)(int)local_30 * 4 + 2];
                    local_24 = iVar1 + 3;
                    if (local_20 == 4) {
                      local_24 = iVar1 + 4;
                      *(undefined1 *)((long)local_8 + (long)(iVar1 + 3)) = 0xff;
                    }
                  }
                  FUN_0014a004(param_1,local_80);
                }
              }
            }
            else {
              local_38 = 0;
              local_3c = 0;
              local_40 = 0;
              local_44 = 0;
              local_48 = 0;
              local_4c = 0;
              local_50 = 0;
              local_54 = 0;
              local_58 = 0;
              local_5c = 0;
              FUN_0014a004(param_1,(local_4cc - local_4b0) - local_4c8);
              if (local_4d0 == 0x18) {
                local_1c = *param_1 * 3;
              }
              else if (local_4d0 == 0x10) {
                local_1c = *param_1 << 1;
              }
              else {
                local_1c = 0;
              }
              local_80 = -local_1c & 3;
              if (local_4d0 == 0x18) {
                local_5c = 1;
              }
              else if ((((local_4d0 == 0x20) && (local_68 == 0xff)) && (local_64 == 0xff00)) &&
                      ((local_60 == 0xff0000 && (local_6c == 0xff000000)))) {
                local_5c = 2;
              }
              if (local_5c == 0) {
                if (((local_60 == 0) || (local_64 == 0)) || (local_68 == 0)) {
                  free(local_8);
                  FUN_00148530("bad masks");
                  return (void *)0x0;
                }
                local_38 = FUN_00156e94(local_60);
                local_38 = local_38 + -7;
                local_48 = FUN_00156f6c(local_60);
                local_3c = FUN_00156e94(local_64);
                local_3c = local_3c + -7;
                local_4c = FUN_00156f6c(local_64);
                local_40 = FUN_00156e94(local_68);
                local_40 = local_40 + -7;
                local_50 = FUN_00156f6c(local_68);
                local_44 = FUN_00156e94(local_6c);
                local_44 = local_44 + -7;
                local_54 = FUN_00156f6c(local_6c);
                if ((((8 < local_48) || (8 < local_4c)) || (8 < local_50)) || (8 < local_54)) {
                  free(local_8);
                  FUN_00148530("bad masks");
                  return (void *)0x0;
                }
              }
              for (local_18 = 0; local_18 < (int)param_1[1]; local_18 = local_18 + 1) {
                if (local_5c == 0) {
                  local_84 = local_4d0;
                  for (local_14 = 0; local_14 < (int)*param_1; local_14 = local_14 + 1) {
                    if (local_84 == 0x10) {
                      local_88 = FUN_0014a2a8(param_1);
                    }
                    else {
                      local_88 = FUN_0014a2e4(param_1);
                    }
                    uVar4 = FUN_00156ffc(local_88 & local_60,local_38,local_48);
                    *(undefined1 *)((long)local_8 + (long)local_58) = uVar4;
                    local_58 = local_58 + 1;
                    uVar4 = FUN_00156ffc(local_88 & local_64,local_3c,local_4c);
                    *(undefined1 *)((long)local_8 + (long)local_58) = uVar4;
                    local_58 = local_58 + 1;
                    uVar4 = FUN_00156ffc(local_88 & local_68,local_40,local_50);
                    *(undefined1 *)((long)local_8 + (long)local_58) = uVar4;
                    if (local_6c == 0) {
                      uVar6 = 0xff;
                      local_58 = local_58 + 1;
                    }
                    else {
                      local_58 = local_58 + 1;
                      uVar6 = FUN_00156ffc(local_88 & local_6c,local_44,local_54);
                    }
                    local_c = local_c | uVar6;
                    if (local_20 == 4) {
                      *(char *)((long)local_8 + (long)local_58) = (char)uVar6;
                      local_58 = local_58 + 1;
                    }
                  }
                }
                else {
                  for (local_14 = 0; local_14 < (int)*param_1; local_14 = local_14 + 1) {
                    puVar2 = (undefined1 *)((long)local_8 + (long)local_58 + 2);
                    uVar4 = FUN_00149efc(param_1);
                    *puVar2 = uVar4;
                    puVar2 = (undefined1 *)((long)local_8 + (long)local_58 + 1);
                    uVar4 = FUN_00149efc(param_1);
                    *puVar2 = uVar4;
                    puVar2 = (undefined1 *)((long)local_8 + (long)local_58);
                    uVar4 = FUN_00149efc(param_1);
                    *puVar2 = uVar4;
                    local_58 = local_58 + 3;
                    if (local_5c == 2) {
                      local_89 = FUN_00149efc(param_1);
                    }
                    else {
                      local_89 = 0xff;
                    }
                    local_c = local_c | local_89;
                    if (local_20 == 4) {
                      *(byte *)((long)local_8 + (long)local_58) = local_89;
                      local_58 = local_58 + 1;
                    }
                  }
                }
                FUN_0014a004(param_1,local_80);
              }
            }
            if ((local_20 == 4) && (local_c == 0)) {
              for (local_14 = *param_1 * param_1[1] * 4 + -1; -1 < local_14;
                  local_14 = local_14 + -4) {
                *(undefined1 *)((long)local_8 + (long)local_14) = 0xff;
              }
            }
            if (local_70 != 0) {
              for (local_18 = 0; local_18 < (int)param_1[1] >> 1; local_18 = local_18 + 1) {
                local_98 = (long)local_8 + (ulong)(*param_1 * local_18 * local_20);
                local_a0 = (long)local_8 +
                           (ulong)(((param_1[1] - local_18) + -1) * *param_1 * local_20);
                for (local_14 = 0; local_14 < (int)(*param_1 * local_20); local_14 = local_14 + 1) {
                  local_a1 = *(undefined1 *)(local_98 + local_14);
                  *(undefined1 *)(local_98 + local_14) = *(undefined1 *)(local_a0 + local_14);
                  *(undefined1 *)(local_a0 + local_14) = local_a1;
                }
              }
            }
            if (((param_5 != 0) && (param_5 != local_20)) &&
               (local_8 = (void *)FUN_0014a36c(local_8,local_20,param_5,*param_1,param_1[1]),
               local_8 == (void *)0x0)) {
              return (void *)0x0;
            }
            *param_2 = *param_1;
            *param_3 = param_1[1];
            if (param_4 != (uint *)0x0) {
              *param_4 = param_1[2];
            }
          }
        }
      }
      else {
        FUN_00148530("too large");
        local_8 = (void *)0x0;
      }
    }
    else {
      FUN_00148530("too large");
      local_8 = (void *)0x0;
    }
  }
  return local_8;
}

