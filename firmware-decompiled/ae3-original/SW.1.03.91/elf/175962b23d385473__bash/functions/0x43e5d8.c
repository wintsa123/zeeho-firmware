// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbsmbchar 的调用。
// rea decompile_all
// name: FUN_0043e5d8
// address: 0x43e5d8
// body: available
// range: 0x43e5d8-0x43eb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0043e5d8(long param_1,char *param_2,int param_3,undefined8 *param_4,undefined8 *param_5)

{
  void *pvVar1;
  wchar_t *pwVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  wchar_t wVar7;
  wchar_t __wc;
  uint uVar8;
  size_t sVar9;
  long lVar10;
  ulong uVar11;
  wchar_t *__ptr;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  undefined8 uVar14;
  uint uVar15;
  wchar_t *pwVar16;
  undefined4 uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  void *local_18;
  wchar_t *local_10;
  undefined8 *local_8;
  
  if (param_1 == 0 || param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  sVar9 = __ctype_get_mb_cur_max();
  if ((sVar9 < 2) ||
     (((lVar10 = mbsmbchar(param_1), lVar10 == 0 && (lVar10 = mbsmbchar(param_2), lVar10 == 0)) ||
      (lVar10 = xdupmbstowcs(&local_10,0,param_2), lVar10 == -1)))) {
LAB_0043e640:
    uVar11 = FUN_0043e160(param_1,param_2,param_3,param_4,param_5);
    return uVar11;
  }
  uVar11 = xdupmbstowcs(&local_18,&local_8,param_1);
  puVar3 = local_8;
  pwVar2 = local_10;
  pvVar1 = local_18;
  iVar4 = extended_glob;
  if (uVar11 == 0xffffffffffffffff) {
    free(local_10);
    goto LAB_0043e640;
  }
  wVar7 = *local_10;
  if ((uint)(wVar7 + L'\xffffffd6') < 0x33) {
    uVar18 = (uint)((0x6000000200001U >> ((ulong)(uint)(wVar7 + L'\xffffffd6') & 0x3f) & 1) == 0);
  }
  else {
    uVar18 = 1;
  }
  if (extended_glob != 0) {
    if (local_10[1] == L'(') {
      if (wVar7 == L'*') {
        uVar8 = 0;
      }
      else {
        uVar8 = ~(uint)(0xc0000401L >> ((ulong)(uint)(wVar7 + L'\xffffffdf') & 0x3f)) & 1;
        if (0x1f < (uint)(wVar7 + L'\xffffffdf')) {
          uVar8 = 1;
        }
      }
    }
    else {
      uVar8 = 1;
    }
    uVar18 = uVar18 & uVar8;
  }
  sVar9 = wcslen(local_10);
  if (((wVar7 == L'*') && ((pwVar2[1] != L'(' || (iVar4 == 0)))) && (pwVar2[sVar9 - 1] == L'*')) {
    __ptr = pwVar2;
    goto LAB_0043e804;
  }
  __ptr = (wchar_t *)xmalloc((sVar9 + 3) * 4);
  if ((*pwVar2 == L'*') && ((pwVar2[1] != L'(' || (extended_glob == 0)))) {
    pwVar12 = __ptr;
  }
  else {
    *__ptr = L'*';
    pwVar12 = __ptr + 1;
  }
  for (pwVar16 = pwVar2; *pwVar16 != L'\0'; pwVar16 = pwVar16 + 1) {
    *pwVar12 = *pwVar16;
    pwVar12 = pwVar12 + 1;
  }
  if (pwVar16[-1] == L'*') {
    pwVar13 = pwVar12;
    if (pwVar16[-2] == L'\\') {
      iVar4 = 1;
      for (pwVar16 = pwVar16 + -3; (pwVar2 <= pwVar16 && (*pwVar16 == L'\\'));
          pwVar16 = pwVar16 + -1) {
        iVar4 = 1 - iVar4;
      }
      if (iVar4 != 0) goto LAB_0043e7f4;
    }
  }
  else {
LAB_0043e7f4:
    pwVar13 = pwVar12 + 1;
    *pwVar12 = L'*';
  }
  *pwVar13 = L'\0';
LAB_0043e804:
  uVar8 = 0;
  if (extended_glob != 0) {
    uVar8 = 0x20;
  }
  uVar15 = 0;
  if (match_ignore_case != 0) {
    uVar15 = 0x10;
  }
  iVar4 = wcsmatch(__ptr,pvVar1,uVar8 | uVar15);
  if (pwVar2 != __ptr) {
    free(__ptr);
  }
  if (iVar4 != 1) {
    iVar5 = wmatchlen(pwVar2,uVar11);
    iVar4 = (int)uVar11;
    if (param_3 == 1) {
      uVar17 = 0;
      if (match_ignore_case != 0) {
        uVar17 = 0x10;
      }
      iVar6 = match_pattern_wchar(pwVar2,pvVar1,uVar17);
      if (iVar6 != 0) {
        iVar6 = iVar5;
        if (iVar5 == -1) {
          iVar6 = iVar4;
        }
        lVar20 = (long)iVar6;
        lVar10 = lVar20 << 2;
        do {
          if ((int)lVar20 < 0) break;
          uVar17 = *(undefined4 *)((long)pvVar1 + lVar10);
          *(undefined4 *)((long)pvVar1 + lVar10) = 0;
          uVar18 = 0;
          if (extended_glob != 0) {
            uVar18 = 0x20;
          }
          uVar8 = 0;
          if (match_ignore_case != 0) {
            uVar8 = 0x10;
          }
          iVar4 = wcsmatch(pwVar2,pvVar1,uVar18 | uVar8);
          if (iVar4 == 0) {
            uVar14 = *puVar3;
            *(undefined4 *)((long)pvVar1 + lVar10) = uVar17;
            *param_4 = uVar14;
            *param_5 = puVar3[lVar20];
            uVar18 = 1;
            goto LAB_0043ea98;
          }
          *(undefined4 *)((long)pvVar1 + lVar10) = uVar17;
          lVar20 = lVar20 + -1;
          lVar10 = lVar10 + -4;
        } while (iVar5 == -1);
      }
    }
    else if (param_3 == 2) {
      if (iVar5 == -1) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 - iVar5;
      }
      uVar19 = (ulong)iVar4;
      do {
        if (uVar11 < uVar19) break;
        uVar18 = 0;
        if (extended_glob != 0) {
          uVar18 = 0x20;
        }
        uVar8 = 0;
        if (match_ignore_case != 0) {
          uVar8 = 0x10;
        }
        iVar4 = wcsmatch(pwVar2,(void *)((long)pvVar1 + uVar19 * 4),uVar18 | uVar8);
        if (iVar4 == 0) {
          *param_4 = puVar3[uVar19];
          uVar14 = puVar3[uVar11];
LAB_0043e9d0:
          uVar18 = 1;
          *param_5 = uVar14;
          goto LAB_0043ea98;
        }
        uVar19 = uVar19 + 1;
      } while (iVar5 == -1);
    }
    else if (param_3 == 0) {
      for (uVar19 = 0; uVar19 <= uVar11; uVar19 = uVar19 + 1) {
        if (uVar18 == 0) {
          uVar17 = 0;
          if (match_ignore_case != 0) {
            uVar17 = 0x10;
          }
          uVar8 = match_pattern_wchar(pwVar2,(void *)((long)pvVar1 + uVar19 * 4),uVar17);
        }
        else {
          __wc = *(wchar_t *)((long)pvVar1 + uVar19 * 4);
          wVar7 = *pwVar2;
          if (match_ignore_case != 0) {
            iVar6 = iswupper(wVar7);
            if (iVar6 != 0) {
              wVar7 = towlower(wVar7);
            }
            iVar6 = iswupper(__wc);
            if (iVar6 != 0) {
              __wc = towlower(__wc);
            }
          }
          uVar8 = (uint)(__wc == wVar7);
        }
        if (uVar8 != 0) {
          iVar6 = iVar4;
          if (iVar5 != -1) {
            iVar6 = iVar5 + (int)uVar19;
          }
          uVar21 = (ulong)iVar6;
          if (uVar11 < uVar21) break;
          do {
            if ((int)uVar21 < (int)uVar19) break;
            uVar17 = *(undefined4 *)((long)pvVar1 + uVar21 * 4);
            *(undefined4 *)((long)pvVar1 + uVar21 * 4) = 0;
            uVar8 = 0;
            if (extended_glob != 0) {
              uVar8 = 0x20;
            }
            uVar15 = 0;
            if (match_ignore_case != 0) {
              uVar15 = 0x10;
            }
            iVar6 = wcsmatch(pwVar2,(void *)((long)pvVar1 + uVar19 * 4),uVar8 | uVar15);
            if (iVar6 == 0) {
              uVar14 = puVar3[uVar19];
              *(undefined4 *)((long)pvVar1 + uVar21 * 4) = uVar17;
              *param_4 = uVar14;
              uVar14 = puVar3[uVar21];
              goto LAB_0043e9d0;
            }
            *(undefined4 *)((long)pvVar1 + uVar21 * 4) = uVar17;
            uVar21 = uVar21 - 1;
          } while (iVar5 == -1);
        }
      }
    }
  }
  uVar18 = 0;
LAB_0043ea98:
  free(local_10);
  free(local_18);
  free(local_8);
  return (ulong)uVar18;
}

