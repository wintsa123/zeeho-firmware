// 功能：功能未能确认；可见对 strcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_0015caec
// address: 0x15caec
// body: available
// range: 0x15caec-0x15d26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0015caec(undefined8 param_1,uint *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int local_494;
  undefined1 local_468;
  undefined1 local_467;
  byte local_466;
  undefined1 local_465;
  undefined1 auStack_460 [8];
  char *local_458;
  undefined1 auStack_450 [1030];
  undefined1 local_4a;
  byte local_49;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  void *local_38;
  uint local_30;
  int local_2c;
  char *local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  int local_4;
  
  local_4 = 0;
  local_28 = (char *)FUN_0015c820(param_1,auStack_450);
  iVar2 = strcmp(local_28,"#?RADIANCE");
  if ((iVar2 == 0) || (iVar2 = strcmp(local_28,"#?RGBE"), iVar2 == 0)) {
    while (local_458 = (char *)FUN_0015c820(param_1,auStack_450), *local_458 != '\0') {
      iVar2 = strcmp(local_458,"FORMAT=32-bit_rle_rgbe");
      if (iVar2 == 0) {
        local_4 = 1;
      }
    }
    if (local_4 == 0) {
      FUN_00148530("unsupported format");
      local_38 = (void *)0x0;
    }
    else {
      local_458 = (char *)FUN_0015c820(param_1,auStack_450);
      iVar2 = strncmp(local_458,"-Y ",3);
      if (iVar2 == 0) {
        local_458 = local_458 + 3;
        lVar4 = strtol(local_458,&local_458,10);
        local_2c = (int)lVar4;
        for (; *local_458 == ' '; local_458 = local_458 + 1) {
        }
        iVar2 = strncmp(local_458,"+X ",3);
        if (iVar2 == 0) {
          local_458 = local_458 + 3;
          uVar5 = strtol(local_458,(char **)0x0,10);
          local_30 = (uint)uVar5;
          if (local_2c < 0x1000001) {
            if ((int)local_30 < 0x1000001) {
              *param_2 = local_30;
              *param_3 = local_2c;
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = 3;
              }
              local_494 = param_5;
              if (param_5 == 0) {
                local_494 = 3;
              }
              iVar2 = FUN_00148704(uVar5 & 0xffffffff,local_2c,local_494,4,0);
              if (iVar2 == 0) {
                FUN_00148530("too large");
                local_38 = (void *)0x0;
              }
              else {
                local_38 = (void *)FUN_0014888c(local_30,local_2c,local_494,4,0);
                if (local_38 == (void *)0x0) {
                  FUN_00148530("outofmem");
                  local_38 = (void *)0x0;
                }
                else {
                  if (((int)local_30 < 8) || (0x7fff < (int)local_30)) {
                    local_18 = 0;
                    goto LAB_0015cdf4;
                  }
                  local_10 = (void *)0x0;
                  for (local_18 = 0; local_18 < local_2c; local_18 = local_18 + 1) {
                    local_3c = FUN_00149efc(param_1);
                    local_3c = local_3c & 0xff;
                    local_40 = FUN_00149efc(param_1);
                    local_40 = local_40 & 0xff;
                    local_466 = FUN_00149efc(param_1);
                    local_44 = (uint)local_466;
                    if (((local_3c != 2) || (local_40 != 2)) || ((local_466 & 0x80) != 0)) {
                      local_468 = (undefined1)local_3c;
                      local_467 = (undefined1)local_40;
                      local_465 = FUN_00149efc(param_1);
                      FUN_0015c918(local_38,&local_468,local_494);
                      local_14 = 1;
                      local_18 = 0;
                      free(local_10);
                      do {
                        FUN_0014a0e0(param_1,auStack_460,4);
                        FUN_0015c918((void *)((long)local_38 +
                                             ((long)(int)(local_18 * local_30 * local_494) +
                                             (long)(local_14 * local_494)) * 4),auStack_460,
                                     local_494);
                        local_14 = local_14 + 1;
                        while ((int)local_30 <= local_14) {
                          local_18 = local_18 + 1;
LAB_0015cdf4:
                          if (local_2c <= local_18) goto LAB_0015d264;
                          local_14 = 0;
                        }
                      } while( true );
                    }
                    local_44 = local_44 << 8;
                    uVar3 = FUN_00149efc(param_1);
                    local_44 = local_44 | uVar3 & 0xff;
                    if (local_44 != local_30) {
                      free(local_38);
                      free(local_10);
                      FUN_00148530("invalid decoded scanline length");
                      return (void *)0x0;
                    }
                    if ((local_10 == (void *)0x0) &&
                       (local_10 = (void *)FUN_001487b4(local_30,4,0), local_10 == (void *)0x0)) {
                      free(local_38);
                      FUN_00148530("outofmem");
                      return (void *)0x0;
                    }
                    for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
                      local_14 = 0;
                      while (local_48 = local_30 - local_14, 0 < local_48) {
                        local_49 = FUN_00149efc(param_1);
                        if (local_49 < 0x81) {
                          if ((local_49 == 0) || (local_48 < (int)(uint)local_49)) {
                            free(local_38);
                            free(local_10);
                            FUN_00148530("corrupt");
                            return (void *)0x0;
                          }
                          for (local_20 = 0; local_20 < (int)(uint)local_49; local_20 = local_20 + 1
                              ) {
                            uVar1 = FUN_00149efc(param_1);
                            *(undefined1 *)((long)local_10 + (long)(local_14 * 4 + local_1c)) =
                                 uVar1;
                            local_14 = local_14 + 1;
                          }
                        }
                        else {
                          local_4a = FUN_00149efc(param_1);
                          local_49 = local_49 + 0x80;
                          if ((local_49 == 0) || (local_48 < (int)(uint)local_49)) {
                            free(local_38);
                            free(local_10);
                            FUN_00148530("corrupt");
                            return (void *)0x0;
                          }
                          for (local_20 = 0; local_20 < (int)(uint)local_49; local_20 = local_20 + 1
                              ) {
                            *(undefined1 *)((long)local_10 + (long)(local_14 * 4 + local_1c)) =
                                 local_4a;
                            local_14 = local_14 + 1;
                          }
                        }
                      }
                    }
                    for (local_14 = 0; local_14 < (int)local_30; local_14 = local_14 + 1) {
                      FUN_0015c918((void *)((long)local_38 +
                                           (long)(int)((local_18 * local_30 + local_14) * local_494)
                                           * 4),(long)local_10 + (long)(local_14 << 2),local_494);
                    }
                  }
                  if (local_10 != (void *)0x0) {
                    free(local_10);
                  }
                }
              }
            }
            else {
              FUN_00148530("too large");
              local_38 = (void *)0x0;
            }
          }
          else {
            FUN_00148530("too large");
            local_38 = (void *)0x0;
          }
        }
        else {
          FUN_00148530("unsupported data layout");
          local_38 = (void *)0x0;
        }
      }
      else {
        FUN_00148530("unsupported data layout");
        local_38 = (void *)0x0;
      }
    }
  }
  else {
    FUN_00148530("not HDR");
    local_38 = (void *)0x0;
  }
LAB_0015d264:
  return local_38;
}

