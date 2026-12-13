// 功能：功能未能确认；可见对 towlower、wmemchr 的调用。
// rea decompile_all
// name: FUN_0047d538
// address: 0x47d538
// body: available
// range: 0x47d538-0x47e27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0047d538(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,byte param_4,uint param_5)

{
  bool bVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t wVar4;
  wchar_t *pwVar5;
  char *pcVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  byte local_499;
  wchar_t awStack_480 [257];
  uint local_7c;
  wchar_t *local_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  wchar_t *local_60;
  wchar_t local_54;
  wctype_t local_50;
  wchar_t *local_48;
  char local_3d;
  wchar_t local_3c;
  wchar_t *local_38;
  wchar_t *local_30;
  int local_28;
  wchar_t local_24;
  long local_20;
  uint local_18;
  byte local_11;
  wchar_t *local_10;
  uint local_8;
  byte local_1;
  
  local_499 = param_4;
LAB_0047e20c:
  pwVar5 = param_1 + 1;
  wVar2 = *param_1;
  if (wVar2 == L'\0') {
    if (param_2 == param_3) {
      return 0;
    }
    if ((((param_5 & 8) == 0) || (param_2 == param_3)) || (*param_2 != L'/')) {
      return 1;
    }
    return 0;
  }
  local_1 = 0;
  if ((param_5 & 0x10) != 0) {
    wVar2 = towlower(wVar2);
  }
  if (wVar2 == L'/') {
    if ((param_5 & 5) == 5) {
      if ((param_2 == param_3) || (*param_2 != L'/')) {
        return 1;
      }
      local_1 = 1;
      goto LAB_0047e200;
    }
LAB_0047e1a8:
    if (param_2 == param_3) {
      return 1;
    }
    if ((param_5 & 0x10) == 0) {
      wVar4 = *param_2;
    }
    else {
      wVar4 = towlower(*param_2);
    }
    if (wVar4 != wVar2) {
      return 1;
    }
  }
  else {
    if ((uint)wVar2 < 0x30) {
      if (wVar2 == L'*') {
        if ((((param_5 & 0x20) != 0) && (*pwVar5 == L'(')) &&
           (local_68 = FUN_0047e444(0x2a,pwVar5,param_2,param_3,local_499,param_5),
           local_68 != 0xffffffff)) {
          return local_68;
        }
        if (((param_2 != param_3) && (*param_2 == L'.')) && (local_499 != 0)) {
          return 1;
        }
        wVar2 = *pwVar5;
        pwVar5 = param_1 + 2;
        do {
          if ((wVar2 != L'?') && (wVar2 != L'*')) {
            if (wVar2 == L'\0') {
              local_8 = (uint)((param_5 & 1) != 0);
              if ((param_5 & 1) != 0) {
                if ((param_5 & 8) == 0) {
                  pwVar5 = wmemchr(param_2,L'/',(long)param_3 - (long)param_2 >> 2);
                  if (pwVar5 == (wchar_t *)0x0) {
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
              wVar4 = L'\0';
            }
            else {
              wVar4 = L'/';
            }
            local_10 = wmemchr(param_2,wVar4,(long)param_3 - (long)param_2 >> 2);
            if (local_10 == (wchar_t *)0x0) {
              local_10 = param_3;
            }
            if ((wVar2 == L'[') ||
               (((param_5 & 0x20) != 0 &&
                ((((wVar2 == L'@' || (wVar2 == L'+')) || (wVar2 == L'!')) && (*pwVar5 == L'('))))))
            {
              if ((param_5 & 1) == 0) {
                param_5 = param_5 & 0xfffffffb;
              }
              local_11 = local_499;
              local_70 = param_5;
              for (; param_2 < local_10; param_2 = param_2 + 1) {
                iVar3 = FUN_0047d538(pwVar5 + -1,param_2,param_3,local_11,local_70);
                if (iVar3 == 0) {
                  return 0;
                }
                local_11 = 0;
              }
            }
            else if ((wVar2 == L'/') && ((param_5 & 1) != 0)) {
              for (; (param_2 < param_3 && (*param_2 != L'/')); param_2 = param_2 + 1) {
              }
              if (((param_2 < param_3) && (*param_2 == L'/')) &&
                 (iVar3 = FUN_0047d538(pwVar5,param_2 + 1,param_3,(param_5 & 4) != 0,param_5),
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
              local_18 = (uint)local_499;
              if ((wVar2 == L'\\') && ((param_5 & 2) == 0)) {
                wVar2 = *pwVar5;
              }
              if ((param_5 & 0x10) != 0) {
                wVar2 = towlower(wVar2);
              }
              for (; param_2 < local_10; param_2 = param_2 + 1) {
                if ((param_5 & 0x10) == 0) {
                  wVar4 = *param_2;
                }
                else {
                  wVar4 = towlower(*param_2);
                }
                if ((wVar4 == wVar2) &&
                   (iVar3 = FUN_0047d538(pwVar5 + -1,param_2,param_3,local_18 != 0,local_6c),
                   iVar3 == 0)) {
                  return 0;
                }
                local_18 = 0;
              }
            }
            return 1;
          }
          if (((*pwVar5 == L'(') && ((param_5 & 0x20) != 0)) &&
             (local_78 = (wchar_t *)FUN_0047e27c(pwVar5), local_78 != pwVar5)) {
            pwVar5 = local_78;
          }
          else if (wVar2 == L'?') {
            if (param_2 == param_3) {
              return 1;
            }
            if ((*param_2 == L'/') && ((param_5 & 1) != 0)) {
              return 1;
            }
            param_2 = param_2 + 1;
          }
          wVar2 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while( true );
      }
      if ((wVar2 == L'+') || (wVar2 == L'!')) goto LAB_0047e108;
      goto LAB_0047e1a8;
    }
    if (wVar2 == L'@') {
LAB_0047e108:
      if ((((param_5 & 0x20) != 0) && (*pwVar5 == L'(')) &&
         (local_7c = FUN_0047e444(wVar2,pwVar5,param_2,param_3,local_499,param_5),
         local_7c != 0xffffffff)) {
        return local_7c;
      }
      goto LAB_0047e1a8;
    }
    if ((uint)wVar2 < 0x41) {
      if (wVar2 != L'?') goto LAB_0047e1a8;
      if ((((param_5 & 0x20) != 0) && (*pwVar5 == L'(')) &&
         (local_64 = FUN_0047e444(0x3f,pwVar5,param_2,param_3,local_499,param_5),
         local_64 != 0xffffffff)) {
        return local_64;
      }
      if (param_2 == param_3) {
        return 1;
      }
      if ((*param_2 == L'/') && ((param_5 & 1) != 0)) {
        return 1;
      }
      if ((*param_2 == L'.') && (local_499 != 0)) {
        return 1;
      }
    }
    else if (wVar2 == L'[') {
      local_38 = param_2;
      local_30 = pwVar5;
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
      if ((*param_2 == L'.') && (local_499 != 0)) {
        return 1;
      }
      if ((*param_2 == L'/') && ((param_5 & 1) != 0)) {
        return 1;
      }
      if ((*pwVar5 == L'!') || ((DAT_004d348c < 0 && (*pwVar5 == L'^')))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      pwVar8 = pwVar5;
      if (bVar1) {
        pwVar8 = param_1 + 2;
      }
      if ((param_5 & 0x10) == 0) {
        local_3c = *param_2;
      }
      else {
        local_3c = towlower(*param_2);
      }
      pwVar5 = pwVar8 + 1;
      wVar2 = *pwVar8;
      do {
        local_3d = '\0';
        if (((param_5 & 2) == 0) && (wVar2 == L'\\')) {
          if (*pwVar5 == L'\0') {
            return 1;
          }
          if ((param_5 & 0x10) == 0) {
            wVar4 = *pwVar5;
          }
          else {
            wVar4 = towlower(*pwVar5);
          }
          pwVar8 = pwVar5 + 1;
        }
        else {
          pwVar8 = pwVar5;
          if ((wVar2 == L'[') && (*pwVar5 == L':')) {
            local_20 = 0;
            pwVar7 = pwVar5;
            while( true ) {
              if (local_20 == 0x100) {
                return 1;
              }
              wVar2 = pwVar7[1];
              local_48 = pwVar5;
              if ((wVar2 == L':') && (pwVar7[2] == L']')) {
                pwVar8 = pwVar7 + 3;
                awStack_480[local_20] = L'\0';
                local_50 = FUN_0047d46c(awStack_480);
                if (local_50 == 0) {
                  return 1;
                }
                iVar3 = iswctype(*param_2,local_50);
                if (iVar3 != 0) goto LAB_0047df44;
                pwVar5 = pwVar7 + 4;
                wVar2 = *pwVar8;
                goto LAB_0047df00;
              }
              if (((uint)wVar2 < 0x61) || (0x79 < (uint)wVar2)) break;
              awStack_480[local_20] = wVar2;
              pwVar7 = pwVar7 + 1;
              local_20 = local_20 + 1;
            }
            wVar4 = L'[';
          }
          else {
            if (wVar2 == L'\0') {
              wVar2 = L'[';
              pwVar5 = local_30;
              param_2 = local_38;
              goto LAB_0047e1a8;
            }
            if ((param_5 & 0x10) == 0) {
              wVar4 = wVar2;
            }
            else {
              wVar4 = towlower(wVar2);
            }
          }
        }
        if (((*pwVar8 == L'-') && (pwVar8[1] != L'\0')) && (pwVar8[1] != L']')) {
          local_3d = '\x01';
        }
        else {
          local_3d = '\0';
        }
        if ((local_3d != '\x01') && (wVar4 == local_3c)) goto LAB_0047df44;
        pwVar5 = pwVar8 + 1;
        wVar2 = *pwVar8;
        local_54 = wVar4;
        if ((wVar2 == L'-') && (*pwVar5 != L']')) {
          pwVar7 = pwVar8 + 2;
          local_24 = *pwVar5;
          if (((param_5 & 2) == 0) && (local_24 == L'\\')) {
            local_24 = *pwVar7;
            pwVar7 = pwVar8 + 3;
          }
          pwVar8 = pwVar7;
          if (local_24 == L'\0') {
            return 1;
          }
          if (((uint)wVar4 <= (uint)local_3c) && ((uint)local_3c <= (uint)local_24))
          goto LAB_0047df44;
          pwVar5 = pwVar8 + 1;
          wVar2 = *pwVar8;
        }
LAB_0047df00:
      } while (wVar2 != L']');
      if ((bool)(bVar1 ^ 1)) {
        return 1;
      }
    }
    else {
      if (wVar2 != L'\\') goto LAB_0047e1a8;
      wVar2 = L'\\';
      if ((param_5 & 2) == 0) {
        wVar2 = *pwVar5;
        if (wVar2 == L'\0') {
          return 1;
        }
        if ((param_5 & 0x10) != 0) {
          wVar2 = towlower(wVar2);
        }
        pwVar5 = param_1 + 2;
      }
      if (param_2 == param_3) {
        return 1;
      }
      if ((param_5 & 0x10) == 0) {
        wVar4 = *param_2;
      }
      else {
        wVar4 = towlower(*param_2);
      }
      if (wVar4 != wVar2) {
        return 1;
      }
    }
  }
  goto LAB_0047e200;
LAB_0047df44:
  do {
    pwVar5 = pwVar8 + 1;
    wVar2 = *pwVar8;
    if (wVar2 == L'\0') {
      return 1;
    }
    if (((param_5 & 2) == 0) && (wVar2 == L'\\')) {
      if (*pwVar5 == L'\0') {
        return 1;
      }
      pwVar5 = pwVar8 + 2;
    }
    else {
      if ((wVar2 == L'[') && (*pwVar5 == L':')) {
        local_28 = 0;
        pwVar8 = pwVar5;
        do {
          pwVar7 = pwVar8 + 1;
          local_28 = local_28 + 1;
          if (local_28 == 0x100) {
            return 1;
          }
          local_60 = pwVar5;
          if ((*pwVar7 == L':') && (pwVar8[2] == L']')) {
            wVar2 = pwVar8[3];
            pwVar5 = pwVar8 + 4;
            goto LAB_0047e0f0;
          }
        } while ((0x60 < (uint)*pwVar7) && (pwVar8 = pwVar7, (uint)*pwVar7 < 0x7a));
        pwVar8 = pwVar5;
        goto LAB_0047df44;
      }
      if ((wVar2 == L'[') && (*pwVar5 == L'=')) {
        if (pwVar8[2] == L'\0') {
          return 1;
        }
        if ((pwVar8[3] != L'=') || (pwVar8[4] != L']')) {
          return 1;
        }
        wVar2 = pwVar8[5];
        pwVar5 = pwVar8 + 6;
      }
      else if ((wVar2 == L'[') && (*pwVar5 == L'.')) {
        pwVar5 = pwVar8 + 2;
        do {
          pwVar8 = pwVar5;
          pwVar5 = pwVar8 + 1;
          if (*pwVar5 == L'\0') {
            return 1;
          }
        } while ((*pwVar5 != L'.') || (pwVar8[2] != L']'));
        pwVar5 = pwVar8 + 4;
        wVar2 = pwVar8[3];
      }
    }
LAB_0047e0f0:
    pwVar8 = pwVar5;
  } while (wVar2 != L']');
  if (bVar1) {
    return 1;
  }
LAB_0047e200:
  local_499 = local_1;
  param_2 = param_2 + 1;
  param_1 = pwVar5;
  goto LAB_0047e20c;
}

