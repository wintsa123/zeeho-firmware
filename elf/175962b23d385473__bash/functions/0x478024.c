// 功能：功能未能确认；可见对 iswupper、towlower 的调用。
// rea decompile_all
// name: FUN_00478024
// address: 0x478024
// body: available
// range: 0x478024-0x478af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00478024(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  wchar_t wVar6;
  wchar_t wVar7;
  wchar_t wVar8;
  wchar_t __wc;
  ulong uVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  size_t sVar14;
  char *__dst;
  wchar_t *__dest;
  wctype_t wVar15;
  size_t sVar16;
  undefined8 local_30;
  wchar_t *local_28;
  wchar_t local_14;
  wchar_t *local_10;
  mbstate_t local_8;
  
  if (param_1 == (wchar_t *)0x0 || param_3 == (wchar_t *)0x0) {
    return 1;
  }
  pwVar10 = param_1;
LAB_00478064:
  if (param_4 <= param_3) {
    if (param_2 == pwVar10) {
      return 0;
    }
    if (((param_5 >> 3 & 1) == 0) || (*pwVar10 != L'/')) {
      return 1;
    }
    return 0;
  }
  pwVar11 = param_3 + 1;
  uVar1 = param_5 & 0x10;
  wVar6 = *param_3;
  if (((param_5 >> 4 & 1) != 0) && (iVar5 = iswupper(wVar6), iVar5 != 0)) {
    wVar6 = towlower(wVar6);
  }
  if (pwVar10 < param_2) {
    wVar7 = *pwVar10;
  }
  else {
    wVar7 = L'\0';
  }
  uVar2 = param_5 & 0x20;
  if (((((param_5 >> 5 & 1) != 0) && (param_3[1] == L'(')) && ((uint)(wVar6 + L'\xffffffdf') < 0x20)
      ) && ((0xc0000601UL >> ((ulong)(uint)(wVar6 + L'\xffffffdf') & 0x3f) & 1) != 0)) {
    if (param_1 != pwVar10) {
      param_5 = param_5 & 0xfffffffb;
    }
    uVar9 = FUN_00477ce4(wVar6,pwVar10,param_2,pwVar11,param_4,param_5);
    return uVar9;
  }
  if (wVar6 == L'?') {
    if (wVar7 == L'\0') {
      return 1;
    }
    if (((param_5 & 1) != 0) && (wVar7 == L'/')) {
      return 1;
    }
    param_3 = pwVar11;
    if (((param_5 >> 2 & 1) != 0) && (wVar7 == L'.')) {
      if (param_1 == pwVar10) {
        return 1;
      }
      if (((param_5 & 1) != 0) && (pwVar10[-1] == L'/')) {
        return 1;
      }
    }
    goto LAB_00478644;
  }
  if (0x3f < (uint)wVar6) {
    if (wVar6 != L'[') {
      if (wVar6 != L'\\') goto LAB_00478154;
      if (param_4 == pwVar11) {
        return 1;
      }
      if ((param_5 >> 1 & 1) == 0) {
        pwVar11 = param_3 + 2;
        wVar6 = param_3[1];
        if (param_4 < pwVar11) {
          return 1;
        }
        if (uVar1 != 0) {
          iVar5 = iswupper(wVar6);
          if (iVar5 != 0) {
            wVar6 = towlower(wVar6);
          }
          goto LAB_004781c0;
        }
      }
      else {
        wVar6 = L'\\';
        if (uVar1 != 0) {
LAB_004781c0:
          iVar5 = iswupper(wVar7);
          if (iVar5 != 0) {
            wVar7 = towlower(wVar7);
          }
        }
      }
      bVar3 = wVar7 == wVar6;
      goto LAB_00478228;
    }
    if (wVar7 == L'\0' || param_2 == pwVar10) {
      return 1;
    }
    if (((param_5 >> 2 & 1) != 0) && (wVar7 == L'.')) {
      if (param_1 == pwVar10) {
        return 1;
      }
      if (((param_5 & 1) != 0) && (pwVar10[-1] == L'/')) {
        return 1;
      }
    }
    if ((uVar1 != 0) && (iVar5 = iswupper(wVar7), iVar5 != 0)) {
      wVar7 = towlower(wVar7);
    }
    bVar3 = param_3[1] == L'!';
    bVar4 = param_3[1] == L'^';
    pwVar12 = param_3 + 2;
    if (!bVar4 && !bVar3) {
      pwVar12 = pwVar11;
    }
    wVar6 = *pwVar12;
    pwVar12 = pwVar12 + 1;
LAB_004785d0:
    if (wVar6 == L'[') {
      wVar8 = *pwVar12;
      if (wVar8 != L'=') {
        if (wVar8 != L':') {
          if (wVar8 != L'.') goto LAB_00478810;
          pwVar12 = (wchar_t *)FUN_004769a4(pwVar12,&local_14);
          wVar8 = local_14;
          if (local_14 == L'\xffffffff') {
            wVar8 = wVar7 + L'\x01';
          }
          local_30 = 1;
          goto LAB_00478818;
        }
        local_14 = L'\0';
        for (pwVar13 = pwVar12 + 1; *pwVar13 != L'\0'; pwVar13 = pwVar13 + 1) {
          if ((*pwVar13 == L':') && (pwVar13[1] == L']')) {
            sVar16 = (long)pwVar13 - (long)pwVar12;
            __dest = malloc(sVar16);
            if (__dest != (wchar_t *)0x0) {
              bcopy(pwVar12 + 1,__dest,(sVar16 & 0xfffffffffffffffc) - 4);
              *(undefined4 *)((long)__dest + (sVar16 - 4)) = 0;
              local_10 = __dest;
              wVar15 = wctype("ascii");
              if ((wVar15 == 0) && (iVar5 = wcscmp(local_10,L"ascii"), iVar5 == 0)) {
                iVar5 = wctob(wVar7);
                local_14 = L'\0';
                if (iVar5 != -1) {
                  local_14 = (wchar_t)(iVar5 < 0x80);
                }
              }
              else {
                iVar5 = wcscmp(local_10,L"word");
                if (iVar5 == 0) {
                  local_10 = L"alnum";
                }
                local_8.__count = 0;
                local_8.__value.__wch = 0;
                sVar16 = wcslen(local_10);
                sVar14 = __ctype_get_mb_cur_max();
                __dst = malloc(sVar16 * sVar14 + 1);
                if (__dst != (char *)0x0) {
                  sVar16 = wcslen(local_10);
                  sVar14 = __ctype_get_mb_cur_max();
                  sVar16 = wcsrtombs(__dst,&local_10,sVar16 * sVar14 + 1,&local_8);
                  if (sVar16 < 0xfffffffffffffffe) {
                    wVar15 = wctype(__dst);
                    free(__dst);
                    if (wVar15 != 0) {
                      if (iVar5 == 0) {
                        iVar5 = iswctype(wVar7,wVar15);
                        if (iVar5 == 0) {
                          local_14 = (wchar_t)(wVar7 == L'_');
                        }
                        else {
                          local_14 = L'\x01';
                        }
                      }
                      else {
                        local_14 = iswctype(wVar7,wVar15);
                      }
                      goto LAB_00478ad0;
                    }
                  }
                  else {
                    free(__dst);
                  }
                }
                local_14 = L'\xffffffff';
              }
            }
LAB_00478ad0:
            if (local_14 == L'\xffffffff') {
              local_14 = L'\0';
            }
            else {
              pwVar12 = pwVar13 + 2;
            }
            free(__dest);
            break;
          }
        }
        local_28 = pwVar12 + 1;
        wVar6 = *pwVar12;
        if (local_14 != L'\0') goto LAB_004789b4;
        if (wVar6 != L'\0') goto LAB_00478684;
        goto LAB_00478638;
      }
      if ((pwVar12[2] != L'=') || (pwVar12[3] != L']')) goto LAB_00478810;
      wVar8 = pwVar12[1];
      if ((uVar1 != 0) && (iVar5 = iswupper(wVar8), iVar5 != 0)) {
        wVar8 = towlower(wVar8);
      }
      local_28 = pwVar12 + 5;
      wVar6 = pwVar12[4];
      local_14 = wVar8;
      if (wVar8 == wVar7) goto LAB_004789b4;
      if (wVar6 == L'\0') goto LAB_00478638;
LAB_0047868c:
      if ((uVar1 != 0) && (iVar5 = iswupper(wVar6), iVar5 != 0)) {
        wVar6 = towlower(wVar6);
      }
      goto LAB_004786a8;
    }
LAB_00478810:
    local_30 = 0;
    wVar8 = wVar6;
LAB_00478818:
    if (((param_5 >> 1 & 1) == 0) && (wVar6 == L'\\')) {
      wVar8 = *pwVar12;
      if (wVar8 == L'\0') {
        return 1;
      }
      pwVar12 = pwVar12 + 1;
      if (uVar1 != 0) goto LAB_00478850;
LAB_0047883c:
      local_28 = pwVar12 + 1;
      wVar6 = *pwVar12;
    }
    else {
      if (uVar1 == 0) {
        if (wVar6 != L'\0') goto LAB_0047883c;
        goto LAB_00478638;
      }
LAB_00478850:
      iVar5 = iswupper(wVar8);
      if (iVar5 != 0) {
        wVar8 = towlower(wVar8);
      }
      if (wVar6 == L'\0') goto LAB_00478638;
      wVar6 = *pwVar12;
      local_28 = pwVar12 + 1;
      iVar5 = iswupper(wVar6);
      if (iVar5 != 0) {
        wVar6 = towlower(wVar6);
      }
    }
    if (wVar6 == L'\0') goto LAB_00478638;
    if (((param_5 & 1) != 0) && (wVar6 == L'/')) {
      return 1;
    }
    if ((wVar6 != L'-') || (__wc = pwVar12[1], __wc == L']')) {
      __wc = wVar8;
LAB_00478960:
      iVar5 = FUN_00476a98(wVar7,wVar8,local_30);
      if ((-1 < iVar5) && (iVar5 = FUN_00476a98(wVar7,__wc,local_30), iVar5 < 1)) {
LAB_004789b4:
        iVar5 = 1;
        wVar6 = local_28[-1];
        pwVar12 = local_28 + -1;
        goto LAB_004789cc;
      }
      if (wVar6 == L']') goto LAB_00478984;
LAB_004786a8:
      pwVar12 = local_28;
      goto LAB_004785d0;
    }
    pwVar13 = pwVar12 + 2;
    if (((param_5 & 2) == 0) && (__wc == L'\\')) {
      __wc = pwVar12[2];
      pwVar13 = pwVar12 + 3;
    }
    if (__wc == L'\0') {
      return 1;
    }
    if ((__wc == L'[') && (*pwVar13 == L'.')) {
      pwVar13 = (wchar_t *)FUN_004769a4(pwVar13,&local_14);
      __wc = local_14;
      if (local_14 == L'\xffffffff') {
        __wc = wVar7 + L'\xffffffff';
      }
      local_30 = 1;
    }
    if ((uVar1 != 0) && (iVar5 = iswupper(__wc), iVar5 != 0)) {
      __wc = towlower(__wc);
    }
    local_28 = pwVar13 + 1;
    wVar6 = *pwVar13;
    iVar5 = FUN_00476a98(wVar8,__wc,local_30);
    if (iVar5 < 1) goto LAB_00478960;
LAB_00478684:
    if (wVar6 != L']') goto LAB_0047868c;
LAB_00478984:
    if (!bVar4 && !bVar3) {
      return 1;
    }
    goto LAB_00478640;
  }
  if (wVar6 != L'*') {
LAB_00478154:
    if ((uVar1 != 0) && (iVar5 = iswupper(wVar7), iVar5 != 0)) {
      wVar7 = towlower(wVar7);
    }
    bVar3 = wVar6 == wVar7;
LAB_00478228:
    param_3 = pwVar11;
    if (!bVar3) {
      return 1;
    }
    goto LAB_00478644;
  }
  if (((param_5 >> 2 & 1) != 0) && (wVar7 == L'.')) {
    if (param_1 == pwVar10) {
      return 1;
    }
    if (((param_5 & 1) != 0) && (pwVar10[-1] == L'/')) {
      return 1;
    }
  }
  if (param_4 == pwVar11) {
    return 0;
  }
  pwVar11 = param_3 + 2;
  wVar6 = param_3[1];
LAB_00478278:
  if (wVar6 != L'?' && wVar6 != L'*') goto code_r0x00478284;
  if (((param_5 & 1) != 0) && (wVar7 == L'/')) {
    return 1;
  }
  if (uVar2 != 0) {
    if (wVar6 == L'?') {
      if (*pwVar11 != L'(') goto LAB_00478328;
      iVar5 = FUN_00477ce4(0x3f,pwVar10,param_2,pwVar11,param_4,param_5);
      if (iVar5 == 0) {
        return 0;
      }
      pwVar11 = (wchar_t *)glob_patscan_wc(pwVar11 + 1,param_4,0);
      if (pwVar11 == (wchar_t *)0x0) {
        return 0;
      }
      goto LAB_00478310;
    }
    if (*pwVar11 != L'(') goto LAB_00478310;
    for (pwVar12 = pwVar10; pwVar12 < param_2; pwVar12 = pwVar12 + 1) {
      iVar5 = FUN_00477ce4(0x2a,pwVar12,param_2,pwVar11,param_4,param_5);
      if (iVar5 == 0) {
        return 0;
      }
    }
    pwVar11 = (wchar_t *)glob_patscan_wc(pwVar11 + 1,param_4,0);
    if (pwVar11 != (wchar_t *)0x0) goto LAB_00478310;
LAB_004783a8:
    if (wVar6 != L'\0') {
      return 0;
    }
    goto LAB_00478288;
  }
  if (wVar6 == L'?') {
LAB_00478328:
    if (wVar7 == L'\0') {
      return 1;
    }
    if (pwVar10 + 1 < param_2) {
      wVar7 = pwVar10[1];
    }
    else {
      wVar7 = L'\0';
    }
    pwVar10 = pwVar10 + 1;
  }
LAB_00478310:
  if (param_4 == pwVar11) goto LAB_004783a8;
  wVar6 = *pwVar11;
  pwVar11 = pwVar11 + 1;
  goto LAB_00478278;
code_r0x00478284:
  if (wVar6 == L'\0') {
LAB_00478288:
    if (((param_5 & 1) == 0) || ((param_5 >> 3 & 1) != 0)) {
      return 0;
    }
    pwVar10 = wmemchr(pwVar10,L'/',(long)param_2 - (long)pwVar10 >> 2);
    bVar3 = pwVar10 == (wchar_t *)0x0;
LAB_004782a8:
    return (ulong)!bVar3;
  }
  if ((((param_2 == pwVar10) && (uVar2 != 0)) && (wVar6 == L'!')) && (*pwVar11 == L'(')) {
    iVar5 = FUN_00477ce4(0x21,param_2,param_2,pwVar11 + -1,param_4,param_5);
    return (ulong)(iVar5 == 0);
  }
  if (wVar6 == L'/') {
    if ((param_5 & 1) != 0) {
      do {
        if (param_2 <= pwVar10) {
          return 1;
        }
        pwVar12 = pwVar10 + 1;
        wVar6 = *pwVar10;
        pwVar10 = pwVar12;
      } while (wVar6 != L'/');
      iVar5 = FUN_00478024(pwVar12,param_2,pwVar11,param_4,param_5);
      bVar3 = iVar5 == 0;
      goto LAB_004782a8;
    }
    wVar7 = L'\0';
  }
  else {
    wVar7 = L'\0';
    if ((param_5 & 1) != 0) {
      wVar7 = L'/';
    }
  }
  pwVar12 = wmemchr(pwVar10,wVar7,(long)param_2 - (long)pwVar10 >> 2);
  if (pwVar12 == (wchar_t *)0x0) {
    pwVar12 = param_2;
  }
  if (((param_5 >> 1 & 1) == 0) && (wVar6 == L'\\')) {
    wVar7 = *pwVar11;
  }
  else {
    wVar7 = wVar6;
  }
  if ((uVar1 != 0) && (iVar5 = iswupper(wVar7), iVar5 != 0)) {
    wVar7 = towlower(wVar7);
  }
  do {
    if (pwVar12 <= pwVar10) {
      return 1;
    }
    if (((uVar2 == 0) ||
        ((*pwVar11 != L'(' && (pwVar13 = wcschr(L"?*+@!",pwVar11[-1]), pwVar13 == (wchar_t *)0x0))))
       && (wVar6 != L'[')) {
      wVar8 = *pwVar10;
      if ((uVar1 != 0) && (iVar5 = iswupper(wVar8), iVar5 != 0)) {
        wVar8 = towlower(wVar8);
      }
      if (wVar7 == wVar8) goto LAB_00478520;
    }
    else {
LAB_00478520:
      iVar5 = FUN_00478024(pwVar10,param_2,pwVar11 + -1,param_4,param_5 & 0xfffffffb);
      if (iVar5 == 0) {
        return 0;
      }
    }
    pwVar10 = pwVar10 + 1;
  } while( true );
LAB_004789cc:
  if (wVar6 == L'\0') goto LAB_00478638;
  wVar6 = *pwVar12;
  local_28 = pwVar12 + 1;
  if (wVar6 == L'[') {
    if ((0x3d < (uint)pwVar12[1]) ||
       ((0x2400400000000000U >> ((ulong)(uint)pwVar12[1] & 0x3f) & 1) == 0)) goto LAB_00478a28;
    iVar5 = iVar5 + 1;
  }
  else if (wVar6 == L']') {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      if (bVar4 || bVar3) {
        return 1;
      }
      goto LAB_00478640;
    }
  }
  else {
LAB_00478a28:
    if (((param_5 & 2) == 0) && (wVar6 == L'\\')) {
      if (pwVar12[1] == L'\0') {
        return 1;
      }
      local_28 = pwVar12 + 2;
    }
  }
  pwVar12 = local_28;
  goto LAB_004789cc;
LAB_00478638:
  local_28 = pwVar11;
  if (wVar7 != L'[') {
    return 1;
  }
LAB_00478640:
  param_3 = local_28;
  if (local_28 == (wchar_t *)0x0) {
    return 1;
  }
LAB_00478644:
  pwVar10 = pwVar10 + 1;
  goto LAB_00478064;
}

