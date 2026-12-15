// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00158dcc
// address: 0x158dcc
// body: available
// range: 0x158dcc-0x1596a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1591c0 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1593cc to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00158dcc(undefined8 param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_a0;
  int local_9c;
  undefined1 local_96;
  undefined1 local_95;
  uint local_94;
  undefined1 *local_90;
  int local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  int local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined1 *local_58;
  int local_4c;
  int local_48;
  uint local_44;
  void *local_40;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  void *local_20;
  undefined1 *local_18;
  int local_c;
  int local_8;
  uint local_4;
  
  local_5c = FUN_00149efc(param_1);
  local_5c = local_5c & 0xff;
  local_60 = FUN_00149efc(param_1);
  local_60 = local_60 & 0xff;
  local_4 = FUN_00149efc(param_1);
  local_4 = local_4 & 0xff;
  local_8 = 0;
  local_64 = FUN_0014a2a8(param_1);
  local_68 = FUN_0014a2a8(param_1);
  local_6c = FUN_00149efc(param_1);
  local_6c = local_6c & 0xff;
  local_70 = FUN_0014a2a8(param_1);
  local_74 = FUN_0014a2a8(param_1);
  local_78 = FUN_0014a2a8(param_1);
  local_7c = FUN_0014a2a8(param_1);
  local_80 = FUN_00149efc(param_1);
  local_80 = local_80 & 0xff;
  local_9c = 0;
  uVar2 = FUN_00149efc(param_1);
  local_84 = uVar2 & 0xff;
  local_20 = (void *)0x0;
  local_a0 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 1;
  if (local_7c < 0x1000001) {
    if (local_78 < 0x1000001) {
      if (7 < (int)local_4) {
        local_4 = local_4 - 8;
        local_8 = 1;
      }
      local_84 = (uint)((uVar2 & 0x20) == 0);
      if (local_60 == 0) {
        local_c = FUN_00158718(local_80,local_4 == 3,&local_9c);
      }
      else {
        local_c = FUN_00158718(local_6c,0,&local_9c);
      }
      if (local_c == 0) {
        FUN_00148530("bad format");
        local_18 = (undefined1 *)0x0;
      }
      else {
        *param_2 = local_78;
        *param_3 = local_7c;
        if (param_4 != (int *)0x0) {
          *param_4 = local_c;
        }
        iVar3 = FUN_00148684(local_78,local_7c,local_c,0);
        if (iVar3 == 0) {
          FUN_00148530("too large");
          local_18 = (undefined1 *)0x0;
        }
        else {
          local_18 = (undefined1 *)FUN_00148818(local_78,local_7c,local_c,0);
          if (local_18 == (undefined1 *)0x0) {
            FUN_00148530("outofmem");
            local_18 = (undefined1 *)0x0;
          }
          else {
            FUN_0014a004(param_1,local_5c);
            if (((local_60 == 0) && (local_8 == 0)) && (local_9c == 0)) {
              for (local_24 = 0; local_24 < local_7c; local_24 = local_24 + 1) {
                if (local_84 == 0) {
                  local_88 = local_24;
                }
                else {
                  local_88 = (local_7c - local_24) + -1;
                }
                local_90 = local_18 + local_88 * local_78 * local_c;
                FUN_0014a0e0(param_1,local_90,local_78 * local_c);
              }
            }
            else {
              if (local_60 != 0) {
                if (local_68 == 0) {
                  free(local_18);
                  FUN_00148530("bad palette");
                  return (undefined1 *)0x0;
                }
                FUN_0014a004(param_1,local_64);
                local_20 = (void *)FUN_001487b4(local_68,local_c,0);
                if (local_20 == (void *)0x0) {
                  free(local_18);
                  FUN_00148530("outofmem");
                  return (undefined1 *)0x0;
                }
                if (local_9c == 0) {
                  iVar3 = FUN_0014a0e0(param_1,local_20,local_68 * local_c);
                  if (iVar3 == 0) {
                    free(local_18);
                    free(local_20);
                    FUN_00148530("bad palette");
                    return (undefined1 *)0x0;
                  }
                }
                else {
                  local_40 = local_20;
                  if (local_c != 3) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("tga_comp == STBI_rgb",
                                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                                  ,0x1746,
                                  "void* stbi__tga_load(stbi__context*, int*, int*, int*, int, stbi__result_info*)"
                                 );
                  }
                  for (local_24 = 0; local_24 < local_68; local_24 = local_24 + 1) {
                    FUN_00158ca4(param_1,local_40);
                    local_40 = (void *)((long)local_40 + (long)local_c);
                  }
                }
              }
              for (local_24 = 0; local_24 < local_78 * local_7c; local_24 = local_24 + 1) {
                if (local_8 == 0) {
                  local_34 = 1;
                }
                else if (local_2c == 0) {
                  uVar2 = FUN_00149efc(param_1);
                  local_94 = uVar2 & 0xff;
                  local_2c = (uVar2 & 0x7f) + 1;
                  local_30 = (int)(uVar2 & 0xff) >> 7;
                  local_34 = 1;
                }
                else if (local_30 == 0) {
                  local_34 = 1;
                }
                if (local_34 != 0) {
                  if (local_60 == 0) {
                    if (local_9c == 0) {
                      for (local_28 = 0; local_28 < local_c; local_28 = local_28 + 1) {
                        uVar1 = FUN_00149efc(param_1);
                        *(undefined1 *)((long)&local_a0 + (long)local_28) = uVar1;
                      }
                    }
                    else {
                      if (local_c != 3) {
                    /* WARNING: Subroutine does not return */
                        __assert_fail("tga_comp == STBI_rgb",
                                      "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                                      ,0x1777,
                                      "void* stbi__tga_load(stbi__context*, int*, int*, int*, int, stbi__result_info*)"
                                     );
                      }
                      FUN_00158ca4(param_1,&local_a0);
                    }
                  }
                  else {
                    if (local_80 == 8) {
                      local_44 = FUN_00149efc(param_1);
                      local_44 = local_44 & 0xff;
                    }
                    else {
                      local_44 = FUN_0014a2a8(param_1);
                    }
                    if (local_68 <= (int)local_44) {
                      local_44 = 0;
                    }
                    local_44 = local_44 * local_c;
                    for (local_28 = 0; local_28 < local_c; local_28 = local_28 + 1) {
                      *(undefined1 *)((long)&local_a0 + (long)local_28) =
                           *(undefined1 *)((long)local_20 + (long)(int)(local_44 + local_28));
                    }
                  }
                  local_34 = 0;
                }
                for (local_28 = 0; local_28 < local_c; local_28 = local_28 + 1) {
                  local_18[local_24 * local_c + local_28] =
                       *(undefined1 *)((long)&local_a0 + (long)local_28);
                }
                local_2c = local_2c + -1;
              }
              if (local_84 != 0) {
                for (local_28 = 0; local_28 * 2 < local_7c; local_28 = local_28 + 1) {
                  local_48 = local_c * local_28 * local_78;
                  local_4c = local_c * ((local_7c + -1) - local_28) * local_78;
                  for (local_24 = local_78 * local_c; 0 < local_24; local_24 = local_24 + -1) {
                    local_95 = local_18[local_48];
                    local_18[local_48] = local_18[local_4c];
                    local_18[local_4c] = local_95;
                    local_48 = local_48 + 1;
                    local_4c = local_4c + 1;
                  }
                }
              }
              if (local_20 != (void *)0x0) {
                free(local_20);
              }
            }
            if ((2 < local_c) && (local_9c == 0)) {
              local_58 = local_18;
              for (local_24 = 0; local_24 < local_78 * local_7c; local_24 = local_24 + 1) {
                local_96 = *local_58;
                *local_58 = local_58[2];
                local_58[2] = local_96;
                local_58 = local_58 + local_c;
              }
            }
            if ((param_5 != 0) && (param_5 != local_c)) {
              local_18 = (undefined1 *)FUN_0014a36c(local_18,local_c,param_5,local_78,local_7c);
            }
          }
        }
      }
    }
    else {
      FUN_00148530("too large");
      local_18 = (undefined1 *)0x0;
    }
  }
  else {
    FUN_00148530("too large");
    local_18 = (undefined1 *)0x0;
  }
  return local_18;
}

