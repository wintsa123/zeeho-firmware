// 功能：功能未能确认；可见对 tolower、getenv 的调用。
// rea decompile_all
// name: FUN_0047bc70
// address: 0x47bc70
// body: available
// range: 0x47bc70-0x47c9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0047bc70(byte *param_1,byte *param_2,byte *param_3,byte param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  wint_t __wc;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  byte local_199;
  byte abStack_180 [260];
  uint local_7c;
  byte *local_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  byte *local_60;
  byte local_51;
  wctype_t local_50;
  byte *local_48;
  char local_3a;
  byte local_39;
  byte *local_38;
  byte *local_30;
  int local_28;
  byte local_21;
  long local_20;
  uint local_18;
  byte local_11;
  byte *local_10;
  uint local_8;
  byte local_1;
  
  local_199 = param_4;
LAB_0047c960:
  pbVar10 = param_1 + 1;
  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    if (param_2 == param_3) {
      return 0;
    }
    if ((((param_5 & 8) == 0) || (param_2 == param_3)) || (*param_2 != 0x2f)) {
      return 1;
    }
    return 0;
  }
  local_1 = 0;
  if ((param_5 & 0x10) != 0) {
    uVar2 = tolower((uint)*param_1);
    uVar2 = uVar2 & 0xff;
  }
  if (uVar2 == 0x2f) {
    if ((param_5 & 5) == 5) {
      if ((param_2 == param_3) || (*param_2 != 0x2f)) {
        return 1;
      }
      local_1 = 1;
      goto LAB_0047c954;
    }
LAB_0047c8fc:
    if (param_2 == param_3) {
      return 1;
    }
    if ((param_5 & 0x10) == 0) {
      uVar4 = (uint)*param_2;
    }
    else {
      uVar4 = tolower((uint)*param_2);
    }
    if (uVar4 != uVar2) {
      return 1;
    }
  }
  else {
    if (uVar2 < 0x30) {
      if (uVar2 == 0x2a) {
        if ((((param_5 & 0x20) != 0) && (*pbVar10 == 0x28)) &&
           (local_68 = FUN_0047cb94(0x2a,pbVar10,param_2,param_3,local_199,param_5),
           local_68 != 0xffffffff)) {
          return local_68;
        }
        if (((param_2 != param_3) && (*param_2 == 0x2e)) && (local_199 != 0)) {
          return 1;
        }
        bVar11 = *pbVar10;
        pbVar10 = param_1 + 2;
        do {
          uVar2 = (uint)bVar11;
          if ((uVar2 != 0x3f) && (uVar2 != 0x2a)) {
            if (uVar2 == 0) {
              local_8 = (uint)((param_5 & 1) != 0);
              if ((param_5 & 1) != 0) {
                if ((param_5 & 8) == 0) {
                  lVar5 = FUN_0047bad0(param_2,0x2f,(long)param_3 - (long)param_2);
                  if (lVar5 == 0) {
                    local_8 = 0;
                  }
                }
                else {
                  local_8 = 0;
                }
              }
              return local_8;
            }
            if ((param_5 & 1) == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = 0x2f;
            }
            local_10 = (byte *)FUN_0047bad0(param_2,uVar7,(long)param_3 - (long)param_2);
            if (local_10 == (byte *)0x0) {
              local_10 = param_3;
            }
            if ((uVar2 == 0x5b) ||
               (((param_5 & 0x20) != 0 &&
                ((((uVar2 == 0x40 || (uVar2 == 0x2b)) || (uVar2 == 0x21)) && (*pbVar10 == 0x28))))))
            {
              if ((param_5 & 1) == 0) {
                param_5 = param_5 & 0xfffffffb;
              }
              local_11 = local_199;
              local_70 = param_5;
              for (; param_2 < local_10; param_2 = param_2 + 1) {
                iVar3 = FUN_0047bc70(pbVar10 + -1,param_2,param_3,local_11,local_70);
                if (iVar3 == 0) {
                  return 0;
                }
                local_11 = 0;
              }
            }
            else if ((uVar2 == 0x2f) && ((param_5 & 1) != 0)) {
              for (; (param_2 < param_3 && (*param_2 != 0x2f)); param_2 = param_2 + 1) {
              }
              if (((param_2 < param_3) && (*param_2 == 0x2f)) &&
                 (iVar3 = FUN_0047bc70(pbVar10,param_2 + 1,param_3,(param_5 & 4) != 0,param_5),
                 iVar3 == 0)) {
                return 0;
              }
            }
            else {
              if ((param_5 & 1) == 0) {
                local_6c = param_5 & 0xfffffffb;
              }
              else {
                local_6c = param_5;
              }
              local_18 = (uint)local_199;
              if ((uVar2 == 0x5c) && ((param_5 & 2) == 0)) {
                uVar2 = (uint)*pbVar10;
              }
              if ((param_5 & 0x10) != 0) {
                uVar2 = tolower(uVar2);
                uVar2 = uVar2 & 0xff;
              }
              for (; param_2 < local_10; param_2 = param_2 + 1) {
                if ((param_5 & 0x10) == 0) {
                  uVar4 = (uint)*param_2;
                }
                else {
                  uVar4 = tolower((uint)*param_2);
                }
                if ((uVar4 == uVar2) &&
                   (iVar3 = FUN_0047bc70(pbVar10 + -1,param_2,param_3,local_18 != 0,local_6c),
                   iVar3 == 0)) {
                  return 0;
                }
                local_18 = 0;
              }
            }
            return 1;
          }
          if (((*pbVar10 == 0x28) && ((param_5 & 0x20) != 0)) &&
             (local_78 = (byte *)FUN_0047c9cc(pbVar10), local_78 != pbVar10)) {
            pbVar10 = local_78;
          }
          else if (uVar2 == 0x3f) {
            if (param_2 == param_3) {
              return 1;
            }
            if ((*param_2 == 0x2f) && ((param_5 & 1) != 0)) {
              return 1;
            }
            param_2 = param_2 + 1;
          }
          bVar11 = *pbVar10;
          pbVar10 = pbVar10 + 1;
        } while( true );
      }
      if ((uVar2 == 0x2b) || (uVar2 == 0x21)) goto LAB_0047c85c;
      goto LAB_0047c8fc;
    }
    if (uVar2 == 0x40) {
LAB_0047c85c:
      if ((((param_5 & 0x20) != 0) && (*pbVar10 == 0x28)) &&
         (local_7c = FUN_0047cb94(uVar2,pbVar10,param_2,param_3,local_199,param_5),
         local_7c != 0xffffffff)) {
        return local_7c;
      }
      goto LAB_0047c8fc;
    }
    if (uVar2 < 0x41) {
      if (uVar2 != 0x3f) goto LAB_0047c8fc;
      if ((((param_5 & 0x20) != 0) && (*pbVar10 == 0x28)) &&
         (local_64 = FUN_0047cb94(0x3f,pbVar10,param_2,param_3,local_199,param_5),
         local_64 != 0xffffffff)) {
        return local_64;
      }
      if (param_2 == param_3) {
        return 1;
      }
      if ((*param_2 == 0x2f) && ((param_5 & 1) != 0)) {
        return 1;
      }
      if ((*param_2 == 0x2e) && (local_199 != 0)) {
        return 1;
      }
    }
    else if (uVar2 == 0x5b) {
      local_38 = param_2;
      local_30 = pbVar10;
      if (DAT_004d348c == 0) {
        pcVar6 = getenv("POSIXLY_CORRECT");
        if (pcVar6 == (char *)0x0) {
          DAT_004d348c = -1;
        }
        else {
          DAT_004d348c = 1;
        }
      }
      if (param_2 == param_3) {
        return 1;
      }
      if ((*param_2 == 0x2e) && (local_199 != 0)) {
        return 1;
      }
      if ((*param_2 == 0x2f) && ((param_5 & 1) != 0)) {
        return 1;
      }
      if ((*pbVar10 == 0x21) || ((DAT_004d348c < 0 && (*pbVar10 == 0x5e)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      pbVar9 = pbVar10;
      if (bVar1) {
        pbVar9 = param_1 + 2;
      }
      if ((param_5 & 0x10) == 0) {
        local_39 = *param_2;
      }
      else {
        iVar3 = tolower((uint)*param_2);
        local_39 = (byte)iVar3;
      }
      pbVar10 = pbVar9 + 1;
      uVar2 = (uint)*pbVar9;
      do {
        local_3a = '\0';
        if (((param_5 & 2) == 0) && (uVar2 == 0x5c)) {
          if (*pbVar10 == 0) {
            return 1;
          }
          if ((param_5 & 0x10) == 0) {
            uVar2 = (uint)*pbVar10;
          }
          else {
            uVar2 = tolower((uint)*pbVar10);
            uVar2 = uVar2 & 0xff;
          }
          pbVar9 = pbVar10 + 1;
        }
        else {
          pbVar9 = pbVar10;
          if ((uVar2 == 0x5b) && (*pbVar10 == 0x3a)) {
            local_20 = 0;
            pbVar8 = pbVar10;
            while( true ) {
              if (local_20 == 0x100) {
                return 1;
              }
              bVar11 = pbVar8[1];
              local_48 = pbVar10;
              if ((bVar11 == 0x3a) && (pbVar8[2] == 0x5d)) {
                pbVar9 = pbVar8 + 3;
                abStack_180[local_20] = 0;
                local_50 = wctype((char *)abStack_180);
                if (local_50 == 0) {
                  return 1;
                }
                __wc = btowc((uint)*param_2);
                iVar3 = iswctype(__wc,local_50);
                if (iVar3 != 0) goto LAB_0047c698;
                pbVar10 = pbVar8 + 4;
                uVar2 = (uint)*pbVar9;
                goto LAB_0047c654;
              }
              if ((bVar11 < 0x61) || (0x79 < bVar11)) break;
              abStack_180[local_20] = bVar11;
              pbVar8 = pbVar8 + 1;
              local_20 = local_20 + 1;
            }
            uVar2 = 0x5b;
          }
          else {
            if (uVar2 == 0) {
              uVar2 = 0x5b;
              pbVar10 = local_30;
              param_2 = local_38;
              goto LAB_0047c8fc;
            }
            if ((param_5 & 0x10) != 0) {
              uVar2 = tolower(uVar2);
              uVar2 = uVar2 & 0xff;
            }
          }
        }
        if (((*pbVar9 == 0x2d) && (pbVar9[1] != 0)) && (pbVar9[1] != 0x5d)) {
          local_3a = '\x01';
        }
        else {
          local_3a = '\0';
        }
        if ((local_3a != '\x01') && (local_39 == uVar2)) goto LAB_0047c698;
        local_51 = (byte)uVar2;
        pbVar10 = pbVar9 + 1;
        uVar2 = (uint)*pbVar9;
        if ((uVar2 == 0x2d) && (*pbVar10 != 0x5d)) {
          pbVar8 = pbVar9 + 2;
          local_21 = *pbVar10;
          if (((param_5 & 2) == 0) && (local_21 == 0x5c)) {
            local_21 = *pbVar8;
            pbVar8 = pbVar9 + 3;
          }
          pbVar9 = pbVar8;
          if (local_21 == 0) {
            return 1;
          }
          if ((local_51 <= local_39) && (local_39 <= local_21)) goto LAB_0047c698;
          pbVar10 = pbVar9 + 1;
          uVar2 = (uint)*pbVar9;
        }
LAB_0047c654:
      } while (uVar2 != 0x5d);
      if ((bool)(bVar1 ^ 1)) {
        return 1;
      }
    }
    else {
      if (uVar2 != 0x5c) goto LAB_0047c8fc;
      uVar2 = 0x5c;
      if ((param_5 & 2) == 0) {
        uVar2 = (uint)*pbVar10;
        if (uVar2 == 0) {
          return 1;
        }
        if ((param_5 & 0x10) != 0) {
          uVar2 = tolower((uint)*pbVar10);
          uVar2 = uVar2 & 0xff;
        }
        pbVar10 = param_1 + 2;
      }
      if (param_2 == param_3) {
        return 1;
      }
      if ((param_5 & 0x10) == 0) {
        uVar4 = (uint)*param_2;
      }
      else {
        uVar4 = tolower((uint)*param_2);
      }
      if (uVar4 != uVar2) {
        return 1;
      }
    }
  }
  goto LAB_0047c954;
LAB_0047c698:
  do {
    pbVar10 = pbVar9 + 1;
    bVar11 = *pbVar9;
    if (bVar11 == 0) {
      return 1;
    }
    if (((param_5 & 2) == 0) && (bVar11 == 0x5c)) {
      if (*pbVar10 == 0) {
        return 1;
      }
      pbVar10 = pbVar9 + 2;
    }
    else {
      if ((bVar11 == 0x5b) && (*pbVar10 == 0x3a)) {
        local_28 = 0;
        pbVar9 = pbVar10;
        do {
          pbVar8 = pbVar9 + 1;
          local_28 = local_28 + 1;
          if (local_28 == 0x100) {
            return 1;
          }
          local_60 = pbVar10;
          if ((*pbVar8 == 0x3a) && (pbVar9[2] == 0x5d)) {
            bVar11 = pbVar9[3];
            pbVar10 = pbVar9 + 4;
            goto LAB_0047c844;
          }
        } while ((0x60 < *pbVar8) && (pbVar9 = pbVar8, *pbVar8 < 0x7a));
        pbVar9 = pbVar10;
        goto LAB_0047c698;
      }
      if ((bVar11 == 0x5b) && (*pbVar10 == 0x3d)) {
        if (pbVar9[2] == 0) {
          return 1;
        }
        if ((pbVar9[3] != 0x3d) || (pbVar9[4] != 0x5d)) {
          return 1;
        }
        bVar11 = pbVar9[5];
        pbVar10 = pbVar9 + 6;
      }
      else if ((bVar11 == 0x5b) && (*pbVar10 == 0x2e)) {
        pbVar10 = pbVar9 + 2;
        do {
          pbVar9 = pbVar10;
          pbVar10 = pbVar9 + 1;
          if (*pbVar10 == 0) {
            return 1;
          }
        } while ((*pbVar10 != 0x2e) || (pbVar9[2] != 0x5d));
        pbVar10 = pbVar9 + 4;
        bVar11 = pbVar9[3];
      }
    }
LAB_0047c844:
    pbVar9 = pbVar10;
  } while (bVar11 != 0x5d);
  if (bVar1) {
    return 1;
  }
LAB_0047c954:
  local_199 = local_1;
  param_2 = param_2 + 1;
  param_1 = pbVar10;
  goto LAB_0047c960;
}

