// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: FUN_00413604
// address: 0x413604
// body: available
// range: 0x413604-0x414143 inclusive
// range: 0x414164-0x414173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413604(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  byte abStack_140 [128];
  int local_84;
  char *local_80;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  byte *local_68;
  uint local_5c;
  byte *local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  byte *local_18;
  byte *local_10;
  byte *local_8;
  
  FUN_004141d4(param_1);
  FUN_00414234(param_1 + 0x18);
  local_8 = (byte *)*param_2;
  sVar4 = strlen((char *)local_8);
  local_58 = abStack_140 + (0x80 - (sVar4 + 0x1f & 0xfffffffffffffff0));
  local_10 = local_58;
  pbVar1 = local_8;
LAB_00413674:
  while( true ) {
    while( true ) {
      do {
        local_8 = pbVar1;
        if ((*local_8 == 0x22) || (*local_8 == 0)) goto LAB_00413874;
        pbVar1 = local_8 + 1;
        local_5c = (uint)*local_8;
      } while (local_5c == 0);
      if (local_5c == 0x5c) break;
      *local_10 = *local_8;
      local_10 = local_10 + 1;
    }
    local_8 = local_8 + 2;
    local_5c = (uint)*pbVar1;
    pbVar1 = local_8;
    if (local_5c != 0x65) break;
    *local_10 = 0x1b;
    local_10 = local_10 + 1;
  }
  if (local_5c < 0x66) {
    if (local_5c == 0x5c) {
      *local_10 = 0x5c;
      local_10 = local_10 + 1;
      goto LAB_00413674;
    }
    if (local_5c < 0x5d) {
      if (local_5c == 0x22) {
        *local_10 = 0x22;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
    }
    else {
      if (local_5c == 0x61) {
        *local_10 = 7;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
      if (local_5c == 0x62) {
        *local_10 = 8;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
    }
  }
  else {
    if (local_5c == 0x72) {
      *local_10 = 0xd;
      local_10 = local_10 + 1;
      goto LAB_00413674;
    }
    if (local_5c < 0x73) {
      if (local_5c == 0x66) {
        *local_10 = 0xc;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
      if (local_5c == 0x6e) {
        *local_10 = 10;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
    }
    else {
      if (local_5c == 0x74) {
        *local_10 = 9;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
      if (local_5c == 0x76) {
        *local_10 = 0xb;
        local_10 = local_10 + 1;
        goto LAB_00413674;
      }
    }
  }
                    /* try { // try from 00413848 to 0041413f has its CatchHandler @ 00414144 */
  FUN_0040d4f4("Unrecognized escape character \\%c in format string.",local_5c);
  pbVar1 = local_8;
  goto LAB_00413674;
LAB_00413874:
  *local_10 = 0;
  *param_2 = local_8;
  local_10 = local_10 + 1;
  sVar4 = strlen((char *)local_58);
  local_20 = (char *)FUN_0040c014((sVar4 + 500) * 2);
  FUN_0041425c(param_1 + 0x18,local_20);
  local_10 = local_58;
  local_18 = local_58;
  pbVar1 = local_10;
  do {
    while( true ) {
      do {
        local_10 = pbVar1;
        if (*local_10 == 0) {
          local_80 = local_20;
          strncpy(local_20,(char *)local_18,(long)local_10 - (long)local_18);
          pcVar5 = local_20 + ((long)local_10 - (long)local_18);
          local_20 = pcVar5 + 1;
          *pcVar5 = '\0';
          local_70 = 0;
          FUN_004142e4(param_1,&local_80,&local_70);
          return;
        }
        pbVar1 = local_10 + 1;
      } while (*local_10 != 0x25);
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      local_4c = 0;
      local_50 = 0;
      if (*pbVar1 != 0x25) break;
      pbVar1 = local_10 + 2;
    }
    local_80 = local_20;
    sVar4 = (long)local_10 - (long)local_18;
    local_10 = pbVar1;
    strncpy(local_20,(char *)local_18,sVar4);
    pcVar5 = local_20 + (long)(local_10 + (-1 - (long)local_18));
    local_20 = pcVar5 + 1;
    *pcVar5 = '\0';
    local_74 = 0;
    FUN_004142e4(param_1,&local_80,&local_74);
    local_68 = local_10 + -1;
    while ((*local_10 != 0 && (pcVar5 = strchr("0-+ #",(uint)*local_10), pcVar5 != (char *)0x0))) {
      if (*local_10 == 0x23) {
        local_24 = 1;
      }
      else if (*local_10 == 0x30) {
        local_28 = 1;
      }
      else if (*local_10 == 0x20) {
        local_34 = 1;
      }
      else if (*local_10 == 0x2b) {
        local_38 = 1;
      }
      local_10 = local_10 + 1;
    }
    while ((*local_10 != 0 && (pcVar5 = strchr("0123456789",(uint)*local_10), pcVar5 != (char *)0x0)
           )) {
      local_10 = local_10 + 1;
    }
    if (*local_10 == 0x2e) {
      local_30 = 1;
      do {
        local_10 = local_10 + 1;
        if (*local_10 == 0) break;
        pcVar5 = strchr("0123456789",(uint)*local_10);
      } while (pcVar5 != (char *)0x0);
    }
    iVar3 = local_2c;
    if (*local_10 == 0x68) {
      local_40 = 1;
      pbVar1 = local_10 + 1;
    }
    else if (*local_10 == 0x6c) {
      iVar3 = local_2c + 1;
      pbVar1 = local_10 + 1;
      if (local_10[1] == 0x6c) {
        iVar3 = local_2c + 2;
        pbVar1 = local_10 + 2;
      }
    }
    else if (*local_10 == 0x4c) {
      local_3c = 1;
      pbVar1 = local_10 + 1;
    }
    else if (*local_10 == 0x48) {
      local_44 = 1;
      pbVar1 = local_10 + 1;
    }
    else {
      pbVar1 = local_10;
      if (*local_10 == 0x44) {
        if (local_10[1] == 0x44) {
          local_4c = 1;
          pbVar1 = local_10 + 2;
        }
        else {
          local_48 = 1;
          pbVar1 = local_10 + 1;
        }
      }
    }
    local_10 = pbVar1;
    local_2c = iVar3;
    bVar2 = *local_10;
    if (bVar2 < 0x68) {
      if ((bVar2 < 0x65) && (bVar2 != 0x47)) {
        if (bVar2 < 0x48) {
          if (bVar2 == 0x2a) {
            FUN_0040d4f4("`*\' not supported for precision or width in printf");
LAB_00413f78:
            FUN_0040d4f4("Format specifier `n\' not supported in printf");
          }
          else {
            if (bVar2 == 0x45) goto LAB_00413ee0;
            if (bVar2 != 0) goto LAB_00413f90;
          }
          FUN_0040d4f4("Incomplete format specifier at end of format string");
        }
        else {
          if (bVar2 == 99) {
            if (local_2c == 0) {
              local_84 = 1;
            }
            else {
              local_84 = 7;
            }
            if (((1 < local_2c) || (local_40 != 0)) || (local_3c != 0)) {
              local_50 = 1;
            }
            if ((((local_30 != 0) || (local_28 != 0)) || (local_34 != 0)) || (local_38 != 0)) {
              local_50 = 1;
            }
            goto LAB_00413fcc;
          }
          if (99 < bVar2) goto LAB_00413d10;
          if (bVar2 == 0x58) goto LAB_00413cf0;
        }
LAB_00413f90:
        FUN_0040d4f4("Unrecognized format specifier \'%c\' in printf",*local_10);
      }
      else {
LAB_00413ee0:
        if (local_4c == 0) {
          if (local_48 == 0) {
            if (local_44 == 0) {
              if (local_3c == 0) {
                local_84 = 8;
              }
              else {
                local_84 = 9;
              }
            }
            else {
              local_84 = 10;
            }
          }
          else {
            local_84 = 0xb;
          }
        }
        else {
          local_84 = 0xc;
        }
        if ((local_2c != 0) || (local_40 != 0)) {
          local_50 = 1;
        }
      }
    }
    else if (bVar2 == 0x70) {
      local_84 = 4;
      if (((local_2c != 0) || (local_40 != 0)) || (local_3c != 0)) {
        local_50 = 1;
      }
      if (local_30 != 0) {
        local_50 = 1;
      }
      if ((((local_24 != 0) || (local_28 != 0)) || (local_34 != 0)) || (local_38 != 0)) {
        local_50 = 1;
      }
    }
    else {
      if (bVar2 < 0x71) {
        if (bVar2 == 0x6e) goto LAB_00413f78;
        if (bVar2 < 0x6f) {
          if (bVar2 == 0x69) goto LAB_00413d10;
          goto LAB_00413f90;
        }
      }
      else if (bVar2 == 0x75) {
        if (local_24 != 0) {
          local_50 = 1;
        }
      }
      else if (bVar2 != 0x78) {
        if (bVar2 != 0x73) goto LAB_00413f90;
        if (local_2c == 0) {
          local_84 = 5;
        }
        else {
          local_84 = 6;
        }
        if (((1 < local_2c) || (local_40 != 0)) || (local_3c != 0)) {
          local_50 = 1;
        }
        if (((local_28 != 0) || (local_34 != 0)) || (local_38 != 0)) {
          local_50 = 1;
        }
        goto LAB_00413fcc;
      }
LAB_00413cf0:
      if ((local_34 != 0) || (local_38 != 0)) {
        local_50 = 1;
      }
LAB_00413d10:
      if (local_2c == 0) {
        local_84 = 1;
      }
      else if (local_2c == 1) {
        local_84 = 2;
      }
      else {
        local_84 = 3;
      }
      if (local_3c != 0) {
        local_50 = 1;
      }
    }
LAB_00413fcc:
    if (local_50 != 0) {
      FUN_0040d4f4("Inappropriate modifiers to format specifier \'%c\' in printf",*local_10);
    }
    local_10 = local_10 + 1;
    local_80 = local_20;
    if ((local_84 == 6) || (local_84 == 7)) {
      local_6c = ((int)local_10 - (int)local_68) + -2;
      strncpy(local_20,(char *)local_68,(long)local_6c);
      (local_20 + local_6c)[0] = 's';
      (local_20 + local_6c)[1] = '\0';
      local_20 = local_20 + (long)local_6c + 2;
    }
    else {
      strncpy(local_20,(char *)local_68,(long)local_10 - (long)local_68);
      local_20 = local_20 + ((long)local_10 - (long)local_68);
    }
    *local_20 = '\0';
    local_18 = local_10;
    local_20 = local_20 + 1;
    FUN_004143c0(param_1,&local_80,&local_84);
    pbVar1 = local_10;
  } while( true );
}

