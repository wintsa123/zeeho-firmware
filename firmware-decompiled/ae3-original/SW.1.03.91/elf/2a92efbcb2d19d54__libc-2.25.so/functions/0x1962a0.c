// 功能：功能未能确认；可见对 wmemset、towupper_l 的调用。
// rea decompile_all
// name: FUN_001962a0
// address: 0x1962a0
// body: available
// range: 0x1962a0-0x197fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001962a0(wchar_t *param_1,long param_2,wchar_t *param_3,uint *param_4,char *param_5,
                 __locale_t param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  wchar_t wVar11;
  int iVar12;
  wchar_t wVar13;
  __locale_data *p_Var14;
  time_t tVar15;
  wchar_t *pwVar16;
  uint uVar17;
  size_t sVar18;
  wchar_t wVar19;
  long lVar20;
  int iVar21;
  time_t tVar22;
  ulong uVar23;
  int iVar24;
  bool bVar25;
  size_t sVar26;
  wchar_t *pwVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  int *piVar32;
  undefined *puVar33;
  undefined1 auStack_1c0 [128];
  char *local_a8;
  tm local_90;
  char *local_58 [11];
  
  p_Var14 = param_6->__locales[2];
  local_a8 = *(char **)(param_4 + 0xc);
  uVar10 = param_4[2];
  if ((int)uVar10 < 0xd) {
    if (uVar10 == 0) {
      uVar10 = 0xc;
    }
  }
  else {
    uVar10 = uVar10 - 0xc;
  }
  wVar13 = *param_3;
  if (wVar13 == L'\0') {
    lVar30 = 0;
LAB_00196340:
    if (param_1 != (wchar_t *)0x0 && param_2 != 0) {
      *param_1 = L'\0';
    }
    return lVar30;
  }
  lVar30 = 0;
  puVar6 = auStack_1c0 + 0x80;
LAB_00196314:
  puVar7 = puVar6;
  if (wVar13 == L'%') {
    bVar9 = false;
    bVar25 = false;
    wVar13 = L'\0';
LAB_00196388:
    do {
      param_3 = param_3 + 1;
      wVar11 = *param_3;
      while (wVar11 != L'0') {
        if (0x30 < (uint)wVar11) {
          if (wVar11 == L'^') {
            bVar25 = true;
            goto LAB_00196388;
          }
          if (wVar11 != L'_') {
            iVar28 = -1;
            if (9 < (uint)(wVar11 + L'\xffffffd0')) goto LAB_001963f0;
LAB_001964c0:
            wVar11 = param_3[1];
            iVar28 = 0;
            pwVar16 = param_3 + 1;
            bVar8 = false;
            uVar17 = wVar11 + L'\xffffffd0';
            goto LAB_001964e0;
          }
          break;
        }
        if (wVar11 != L'#') {
          if (wVar11 != L'-') {
            iVar28 = -1;
            if ((uint)(wVar11 + L'\xffffffd0') < 10) goto LAB_001964c0;
            goto LAB_001963f0;
          }
          break;
        }
        param_3 = param_3 + 1;
        bVar9 = true;
        wVar11 = *param_3;
      }
      wVar13 = wVar11;
    } while( true );
  }
  if ((ulong)(param_2 - lVar30) < 2) {
    return 0;
  }
  pwVar16 = param_1;
  if (param_1 != (wchar_t *)0x0) {
    pwVar16 = param_1 + 1;
    *param_1 = wVar13;
  }
  lVar30 = lVar30 + 1;
  param_1 = pwVar16;
  goto LAB_00196334;
LAB_001964e0:
  if ((bVar8) && (7 < (uint)(*param_3 + L'\xffffffd0'))) goto LAB_00196514;
  iVar28 = *param_3 + L'\xffffffd0' + iVar28 * 10;
  param_3 = pwVar16;
  while( true ) {
    if (9 < uVar17) goto LAB_001963f0;
    wVar11 = param_3[1];
    bVar8 = iVar28 == 0xccccccc;
    pwVar16 = param_3 + 1;
    uVar17 = wVar11 + L'\xffffffd0';
    if (iVar28 < 0xccccccd) break;
LAB_00196514:
    if (9 < uVar17) {
      iVar28 = 0x7fffffff;
      param_3 = pwVar16;
      goto LAB_001963f0;
    }
    param_3 = param_3 + 2;
    wVar11 = *param_3;
    iVar28 = 0x7fffffff;
    uVar17 = wVar11 + L'\xffffffd0';
  }
  goto LAB_001964e0;
LAB_001963f0:
  iVar21 = iVar28;
  pwVar16 = (wchar_t *)register0x00000008;
  pwVar27 = param_1;
  if ((wVar11 == L'E') || (wVar11 == L'O')) {
    wVar19 = param_3[1];
    param_3 = param_3 + 1;
    switch(wVar19) {
    case L'\0':
      goto switchD_00196578_caseD_0;
    default:
      uVar23 = param_2 - lVar30;
      break;
    case L'C':
      goto switchD_00196578_caseD_43;
    case L'G':
    case L'V':
    case L'g':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_00197050;
      break;
    case L'H':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_00197024;
      break;
    case L'I':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_00197304;
      break;
    case L'M':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_001972d8;
      break;
    case L'P':
      bVar8 = true;
      goto LAB_001971ac;
    case L'R':
      uVar23 = param_2 - lVar30;
      piVar32 = (int *)&DAT_00221ed8;
      goto LAB_00196690;
    case L'S':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_0019747c;
      break;
    case L'T':
      uVar23 = param_2 - lVar30;
      piVar32 = (int *)&LAB_00221d48;
      goto LAB_00196690;
    case L'U':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_001974a8;
      break;
    case L'W':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_001973e0;
      break;
    case L'X':
      uVar23 = param_2 - lVar30;
      if (wVar11 == L'O') break;
      if ((wVar11 != L'E') || (piVar32 = *(int **)(p_Var14 + 0x360), *piVar32 == 0))
      goto LAB_001973c4;
      goto LAB_00196690;
    case L'Y':
      uVar23 = param_2 - lVar30;
      if (wVar11 == L'E') {
        lVar20 = FUN_001982d0(param_4,p_Var14);
        if (lVar20 != 0) {
          piVar32 = *(int **)(lVar20 + 0x38);
          goto LAB_00196690;
        }
      }
      else if (wVar11 == L'O') goto LAB_00197630;
LAB_00197354:
      if (iVar28 < 1) {
        iVar21 = 1;
      }
      uVar31 = (ulong)(param_4[5] + 0x76c);
      goto LAB_00197368;
    case L'Z':
      goto switchD_00196578_caseD_5a;
    case L'a':
      uVar23 = param_2 - lVar30;
      pwVar27 = param_3;
      goto LAB_00196410;
    case L'b':
    case L'h':
      if (!bVar9) goto LAB_0019791c;
      uVar23 = param_2 - lVar30;
      bVar25 = bVar9;
LAB_00197630:
      wVar11 = *param_3;
      goto LAB_0019654c;
    case L'c':
      uVar23 = param_2 - lVar30;
      if (wVar11 == L'O') break;
      if ((wVar11 != L'E') || (piVar32 = *(int **)(p_Var14 + 0x358), *piVar32 == 0))
      goto LAB_00197614;
      goto LAB_00196690;
    case L'd':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_001975e0;
      break;
    case L'e':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_001975bc;
      break;
    case L'j':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_0019758c;
      break;
    case L'k':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_00197568;
      break;
    case L'l':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_00197528;
      break;
    case L'm':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_001974f8;
      break;
    case L'n':
      goto switchD_00196578_caseD_6e;
    case L'p':
      bVar8 = false;
      goto LAB_001971ac;
    case L'r':
      goto switchD_00196590_caseD_72;
    case L's':
      goto switchD_00196578_caseD_73;
    case L't':
      goto switchD_00196578_caseD_74;
    case L'u':
      bVar9 = wVar11 == L'O';
      goto LAB_00196fd0;
    case L'w':
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'E') goto LAB_0019728c;
      break;
    case L'x':
      uVar23 = param_2 - lVar30;
      if (wVar11 == L'O') break;
      if ((wVar11 != L'E') || (piVar32 = *(int **)(p_Var14 + 0x348), *piVar32 == 0))
      goto LAB_001972bc;
      goto LAB_00196690;
    case L'y':
      goto switchD_00196578_caseD_79;
    case L'z':
      goto switchD_00196578_caseD_7a;
    }
    wVar11 = wVar19;
LAB_0019654c:
    iVar21 = 1;
    lVar20 = 0;
    pwVar27 = param_3;
    if (wVar11 != L'%') {
LAB_00196410:
      iVar21 = 1;
      param_3 = pwVar27;
      do {
        param_3 = param_3 + -1;
        lVar20 = (long)param_3 - (long)pwVar27;
        iVar21 = iVar21 + 1;
      } while (*param_3 != L'%');
    }
    iVar28 = iVar28 - iVar21;
    iVar12 = iVar28;
    if (iVar28 < 0) {
      iVar12 = 0;
    }
    uVar31 = (ulong)(iVar12 + iVar21);
    if (uVar23 <= uVar31) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar16 = param_1;
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar16 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
        }
        else {
          wmemset(param_1,L' ',sVar18);
        }
      }
      sVar18 = (size_t)iVar21;
      sVar26 = sVar18;
      if (bVar25) {
        do {
          sVar26 = sVar26 - 1;
          wVar13 = towupper_l(*(wint_t *)((long)pwVar27 + sVar26 * 4 + lVar20),param_6);
          pwVar16[sVar26] = wVar13;
        } while (sVar26 != 0);
        param_1 = pwVar16 + sVar18;
        goto LAB_001964a0;
      }
      goto LAB_0019648c;
    }
    goto LAB_001964a0;
  }
  switch(wVar11) {
  case L'\0':
    wVar11 = param_3[-1];
switchD_00196578_caseD_0:
    param_3 = param_3 + -1;
    uVar23 = param_2 - lVar30;
    goto LAB_0019654c;
  default:
    uVar23 = param_2 - lVar30;
    pwVar27 = param_3;
    goto LAB_00196410;
  case L'%':
    iVar28 = iVar28 + -1;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + 1);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar16 = param_1;
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar16 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
          param_1 = pwVar16 + 1;
          *pwVar16 = *param_3;
          goto LAB_00196600;
        }
        wmemset(param_1,L' ',sVar18);
        wVar11 = *param_3;
      }
      param_1 = pwVar16 + 1;
      *pwVar16 = wVar11;
    }
    goto LAB_00196600;
  case L'A':
    if (!bVar9) {
      bVar9 = bVar25;
    }
    uVar17 = param_4[6];
    if (uVar17 < 7) {
      pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x3b) * 8 + 0x40);
    }
    else {
      pwVar16 = L"?";
    }
    sVar18 = wcslen(pwVar16);
    iVar12 = (int)sVar18;
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + iVar12);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 == (wchar_t *)0x0) goto LAB_00196600;
    if (0 < iVar28) {
      sVar18 = (size_t)iVar28;
      pwVar27 = param_1 + sVar18;
      if (wVar13 == L'0') {
        wmemset(param_1,L'0',sVar18);
        uVar17 = param_4[6];
      }
      else {
        wmemset(param_1,L' ',sVar18);
        uVar17 = param_4[6];
      }
    }
    if (!bVar9) {
      if (uVar17 < 7) {
        pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x3b) * 8 + 0x40);
      }
      else {
LAB_00197930:
        pwVar16 = L"?";
      }
LAB_00196e34:
      wmemcpy(pwVar27,pwVar16,(long)iVar12);
      param_1 = pwVar27 + iVar12;
      goto LAB_00196910;
    }
    if (uVar17 < 7) {
      puVar33 = *(undefined **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x3b) * 8 + 0x40);
    }
    else {
      puVar33 = &DAT_0021e688;
    }
    lVar29 = (long)iVar12;
    sVar18 = 0;
    lVar20 = lVar29;
    if (lVar29 != 0) {
      do {
        lVar20 = lVar20 + -1;
        wVar13 = towupper_l(*(wint_t *)(puVar33 + lVar20 * 4),param_6);
        pwVar27[lVar20] = wVar13;
      } while (lVar20 != 0);
      param_1 = pwVar27 + lVar29;
      goto LAB_00196910;
    }
    goto LAB_0019690c;
  case L'B':
    if (!bVar9) {
      bVar9 = bVar25;
    }
    uVar17 = param_4[4];
    if (uVar17 < 0xc) {
      pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x4e) * 8 + 0x40);
    }
    else {
      pwVar16 = L"?";
    }
    sVar18 = wcslen(pwVar16);
    iVar12 = (int)sVar18;
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + iVar12);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 == (wchar_t *)0x0) goto LAB_00196600;
    if (0 < iVar28) {
      sVar18 = (size_t)iVar28;
      pwVar27 = param_1 + sVar18;
      if (wVar13 == L'0') {
        wmemset(param_1,L'0',sVar18);
        uVar17 = param_4[4];
      }
      else {
        wmemset(param_1,L' ',sVar18);
        uVar17 = param_4[4];
      }
    }
    if (!bVar9) {
      if (0xb < uVar17) goto LAB_00197930;
      pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x4e) * 8 + 0x40);
      goto LAB_00196e34;
    }
    if (uVar17 < 0xc) {
      puVar33 = *(undefined **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x4e) * 8 + 0x40);
    }
    else {
      puVar33 = &DAT_0021e688;
    }
    lVar29 = (long)iVar12;
    sVar18 = 0;
    lVar20 = lVar29;
    if (lVar29 == 0) goto LAB_0019690c;
    do {
      lVar20 = lVar20 + -1;
      wVar13 = towupper_l(*(wint_t *)(puVar33 + lVar20 * 4),param_6);
      pwVar27[lVar20] = wVar13;
    } while (lVar20 != 0);
    param_1 = pwVar27 + lVar29;
    goto LAB_00196910;
  case L'C':
    wVar11 = L'\0';
switchD_00196578_caseD_43:
    uVar23 = param_2 - lVar30;
    if ((wVar11 == L'E') && (lVar20 = FUN_001982d0(param_4,p_Var14), lVar20 != 0)) {
      pwVar16 = *(wchar_t **)(lVar20 + 0x30);
      sVar18 = wcslen(pwVar16);
      iVar12 = (int)sVar18;
      iVar28 = iVar28 - iVar12;
      iVar21 = iVar28;
      if (iVar28 < 0) {
        iVar21 = 0;
      }
      uVar31 = (ulong)(iVar21 + iVar12);
      if (uVar23 <= uVar31) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        if (0 < iVar28) {
          sVar18 = (size_t)iVar28;
          pwVar27 = param_1 + sVar18;
          if (wVar13 == L'0') {
            wmemset(param_1,L'0',sVar18);
            pwVar16 = *(wchar_t **)(lVar20 + 0x30);
          }
          else {
            wmemset(param_1,L' ',sVar18);
            pwVar16 = *(wchar_t **)(lVar20 + 0x30);
          }
        }
        sVar18 = (size_t)iVar12;
        if (bVar25) {
          sVar26 = sVar18;
          if (sVar18 != 0) {
            do {
              sVar26 = sVar26 - 1;
              wVar13 = towupper_l(pwVar16[sVar26],param_6);
              pwVar27[sVar26] = wVar13;
            } while (sVar26 != 0);
            param_1 = pwVar27 + sVar18;
            goto LAB_0019665c;
          }
        }
        else {
          wmemcpy(pwVar27,pwVar16,sVar18);
        }
        param_1 = pwVar27 + sVar18;
      }
      goto LAB_0019665c;
    }
    if (iVar28 < 1) {
      iVar21 = 1;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)(uint)((int)(param_4[5] + 0x76c) / 100 +
                          ((int)(param_4[5] + 0x76c) % 100 >> 0x1f));
    pwVar27 = param_3;
    break;
  case L'D':
    uVar23 = param_2 - lVar30;
    piVar32 = (int *)&LAB_00221d20;
    goto LAB_00196690;
  case L'F':
    uVar23 = param_2 - lVar30;
    piVar32 = (int *)&DAT_00221eb0;
    goto LAB_00196690;
  case L'G':
  case L'V':
  case L'g':
    uVar23 = param_2 - lVar30;
    wVar19 = wVar11;
    wVar11 = L'\0';
LAB_00197050:
    uVar17 = param_4[5];
    uVar2 = param_4[6];
    uVar3 = param_4[7];
    iVar12 = (uVar3 - (int)((uVar3 - uVar2) + 0x17e) % 7) + 3;
    if (iVar12 < 0) {
      uVar17 = uVar17 + 0x76b;
      uVar31 = (ulong)uVar17;
      iVar12 = 0x16d;
      if (((uVar17 & 3) == 0) && (iVar12 = 0x16e, (int)uVar17 % 100 == 0)) {
        iVar12 = ((int)uVar17 % 400 == 0) + 0x16d;
      }
      iVar12 = ((uVar3 + iVar12) - (int)(((uVar3 + iVar12) - uVar2) + 0x17e) % 7) + 3;
    }
    else {
      uVar1 = uVar17 + 0x76c;
      uVar31 = (ulong)uVar1;
      iVar24 = 0x16d;
      if (((uVar1 & 3) == 0) && (iVar24 = 0x16e, (int)uVar1 % 100 == 0)) {
        iVar24 = ((int)uVar1 % 400 == 0) + 0x16d;
      }
      iVar24 = ((uVar3 - iVar24) - (int)(((uVar3 - iVar24) - uVar2) + 0x17e) % 7) + 3;
      if (-1 < iVar24) {
        uVar31 = (ulong)(uVar17 + 0x76d);
        iVar12 = iVar24;
      }
    }
    bVar9 = wVar11 == L'O';
    pwVar27 = param_3;
    if (wVar19 == L'G') {
      if (iVar28 < 1) {
        iVar21 = 1;
      }
    }
    else if (wVar19 == L'g') {
      if (iVar28 < 2) {
        iVar21 = 2;
      }
      uVar31 = (ulong)(((int)uVar31 % 100 + 100U) % 100);
    }
    else {
      if (iVar28 < 2) {
        iVar21 = 2;
      }
      uVar31 = (ulong)(iVar12 / 7 + 1);
    }
    break;
  case L'H':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_00197024:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)param_4[2];
    pwVar27 = param_3;
    break;
  case L'I':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_00197304:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)uVar10;
    pwVar27 = param_3;
    break;
  case L'M':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_001972d8:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)param_4[1];
    pwVar27 = param_3;
    break;
  case L'P':
    bVar8 = true;
    goto LAB_001971ac;
  case L'R':
    uVar23 = param_2 - lVar30;
    piVar32 = (int *)&DAT_00221ed8;
    goto LAB_00196690;
  case L'S':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_0019747c:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)*param_4;
    pwVar27 = param_3;
    break;
  case L'T':
    uVar23 = param_2 - lVar30;
    piVar32 = (int *)&LAB_00221d48;
    goto LAB_00196690;
  case L'U':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_001974a8:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)(uint)((int)((param_4[7] - param_4[6]) + 7) / 7);
    pwVar27 = param_3;
    break;
  case L'W':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_001973e0:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)(uint)((int)((param_4[7] - (int)(param_4[6] + 6) % 7) + 7) / 7);
    pwVar27 = param_3;
    break;
  case L'X':
    uVar23 = param_2 - lVar30;
LAB_001973c4:
    piVar32 = *(int **)(p_Var14 + 0x330);
    goto LAB_00196690;
  case L'Y':
    uVar23 = param_2 - lVar30;
    goto LAB_00197354;
  case L'Z':
switchD_00196578_caseD_5a:
    if (bVar9) {
      bVar25 = false;
    }
    if (local_a8 == (char *)0x0) {
      uVar17 = param_4[8];
      if (-1 < (int)uVar17) goto LAB_00196c2c;
LAB_001979fc:
      local_a8 = "";
    }
    else if ((*local_a8 == '\0') && (uVar17 = param_4[8], -1 < (int)uVar17)) {
LAB_00196c2c:
      if (*param_5 == '\0') {
        tzset();
        uVar17 = param_4[8];
        *param_5 = '\x01';
      }
      local_a8 = "?";
      if (((int)uVar17 < 2) && (local_a8 = (&tzname)[(int)uVar17], local_a8 == (char *)0x0))
      goto LAB_001979fc;
    }
    local_90.tm_sec = 0;
    local_90.tm_min = 0;
    local_58[0] = local_a8;
    lVar29 = FUN_0018c250(0,local_58,0,&local_90,param_6);
    lVar20 = -(lVar29 * 4 + 0x22U & 0xfffffffffffffff0);
    puVar7 = puVar6 + lVar20;
    FUN_0018c250((long)puVar6 + lVar20,local_58,lVar29,&local_90,param_6);
    iVar12 = (int)lVar29;
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    if ((ulong)(param_2 - lVar30) <= (ulong)(long)(iVar21 + iVar12)) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar16 = param_1;
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar16 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
        }
        else {
          wmemset(param_1,L' ',sVar18);
        }
      }
      sVar26 = (size_t)iVar12;
      sVar18 = sVar26;
      if (bVar9) {
        for (; sVar18 != 0; sVar18 = sVar18 - 1) {
          wVar13 = towlower_l(*(wint_t *)(puVar6 + sVar18 * 4 + lVar20),param_6);
          pwVar16[sVar18] = wVar13;
        }
      }
      else if (bVar25) {
        for (; sVar18 != 0; sVar18 = sVar18 - 1) {
          wVar13 = towupper_l(*(wint_t *)(puVar6 + sVar18 * 4 + lVar20),param_6);
          pwVar16[sVar18] = wVar13;
        }
      }
      else {
        wmemcpy(pwVar16,(wchar_t *)(puVar6 + lVar20),sVar26);
      }
      param_1 = pwVar16 + sVar26;
    }
    lVar30 = lVar30 + (iVar21 + iVar12);
    goto LAB_00196334;
  case L'a':
    if (!bVar9) {
      bVar9 = bVar25;
    }
    uVar17 = param_4[6];
    if (uVar17 < 7) {
      pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x34) * 8 + 0x40);
    }
    else {
      pwVar16 = L"?";
    }
    sVar18 = wcslen(pwVar16);
    iVar12 = (int)sVar18;
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + iVar12);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar27 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
          uVar17 = param_4[6];
        }
        else {
          wmemset(param_1,L' ',sVar18);
          uVar17 = param_4[6];
        }
      }
      if (!bVar9) {
        if (6 < uVar17) goto LAB_00197930;
        pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x34) * 8 + 0x40);
        goto LAB_00196e34;
      }
      if (uVar17 < 7) {
        puVar33 = *(undefined **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x34) * 8 + 0x40);
      }
      else {
        puVar33 = &DAT_0021e688;
      }
      lVar29 = (long)iVar12;
      sVar18 = 0;
      lVar20 = lVar29;
      if (lVar29 == 0) goto LAB_0019690c;
      do {
        lVar20 = lVar20 + -1;
        wVar13 = towupper_l(*(wint_t *)(puVar33 + lVar20 * 4),param_6);
        pwVar27[lVar20] = wVar13;
      } while (lVar20 != 0);
      param_1 = pwVar27 + lVar29;
      goto LAB_00196910;
    }
    goto LAB_00196600;
  case L'b':
  case L'h':
    wVar11 = L'\0';
    if (bVar9) {
      uVar23 = param_2 - lVar30;
      bVar25 = bVar9;
    }
    else {
LAB_0019791c:
      uVar23 = param_2 - lVar30;
      if (wVar11 != L'\0') {
        wVar11 = *param_3;
        goto LAB_0019654c;
      }
    }
    uVar17 = param_4[4];
    if (uVar17 < 0xc) {
      pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x42) * 8 + 0x40);
    }
    else {
      pwVar16 = L"?";
    }
    sVar18 = wcslen(pwVar16);
    iVar12 = (int)sVar18;
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + iVar12);
    if (uVar23 <= uVar31) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar27 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
          uVar17 = param_4[4];
        }
        else {
          wmemset(param_1,L' ',sVar18);
          uVar17 = param_4[4];
        }
      }
      if (bVar25) {
        if (uVar17 < 0xc) {
          puVar33 = *(undefined **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x42) * 8 + 0x40);
        }
        else {
          puVar33 = &DAT_0021e688;
        }
        lVar29 = (long)iVar12;
        sVar18 = 0;
        lVar20 = lVar29;
        if (lVar29 == 0) goto LAB_0019690c;
        do {
          lVar20 = lVar20 + -1;
          wVar13 = towupper_l(*(wint_t *)(puVar33 + lVar20 * 4),param_6);
          pwVar27[lVar20] = wVar13;
        } while (lVar20 != 0);
        param_1 = pwVar27 + lVar29;
      }
      else {
        if (uVar17 < 0xc) {
          pwVar16 = *(wchar_t **)(p_Var14 + (ulong)(ushort)((short)uVar17 + 0x42) * 8 + 0x40);
        }
        else {
          pwVar16 = L"?";
        }
        wmemcpy(pwVar27,pwVar16,(long)iVar12);
        param_1 = pwVar27 + iVar12;
      }
      goto LAB_00196910;
    }
    goto LAB_00196600;
  case L'c':
    uVar23 = param_2 - lVar30;
LAB_00197614:
    piVar32 = *(int **)(p_Var14 + 800);
    goto LAB_00196690;
  case L'd':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_001975e0:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)param_4[3];
    pwVar27 = param_3;
    break;
  case L'e':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_001975bc:
    uVar31 = (ulong)param_4[3];
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    goto LAB_00197538;
  case L'j':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_0019758c:
    if (iVar28 < 3) {
      iVar21 = 3;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)(param_4[7] + 1);
    pwVar27 = param_3;
    break;
  case L'k':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_00197568:
    uVar31 = (ulong)param_4[2];
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    goto LAB_00197538;
  case L'l':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_00197528:
    uVar31 = (ulong)uVar10;
    if (iVar28 < 2) {
      iVar21 = 2;
    }
LAB_00197538:
    bVar9 = wVar11 == L'O';
    if (wVar13 != L'0' && wVar13 != L'-') {
      wVar13 = L'_';
    }
    pwVar27 = param_3;
    break;
  case L'm':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_001974f8:
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)(param_4[4] + 1);
    pwVar27 = param_3;
    break;
  case L'n':
switchD_00196578_caseD_6e:
    iVar28 = iVar28 + -1;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + 1);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar16 = param_1;
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar16 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
        }
        else {
          wmemset(param_1,L' ',sVar18);
        }
      }
      param_1 = pwVar16 + 1;
      *pwVar16 = L'\n';
    }
    goto LAB_0019665c;
  case L'p':
    bVar8 = false;
LAB_001971ac:
    if (bVar9) {
      bVar25 = false;
      bVar8 = true;
    }
    uVar17 = param_4[2];
    sVar18 = wcslen(*(wchar_t **)(p_Var14 + (long)(int)((0xb < (int)uVar17) + 0x5a) * 8 + 0x40));
    iVar12 = (int)sVar18;
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + iVar12);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 == (wchar_t *)0x0) goto LAB_00196600;
    if (0 < iVar28) {
      sVar18 = (size_t)iVar28;
      pwVar27 = param_1 + sVar18;
      if (wVar13 == L'0') {
        wmemset(param_1,L'0',sVar18);
        uVar17 = param_4[2];
      }
      else {
        wmemset(param_1,L' ',sVar18);
        uVar17 = param_4[2];
      }
    }
    sVar18 = (size_t)iVar12;
    if (bVar8) {
      lVar20 = *(long *)(p_Var14 + (long)(int)((0xb < (int)uVar17) + 0x5a) * 8 + 0x40);
      sVar26 = sVar18;
      if (sVar18 != 0) {
        do {
          sVar26 = sVar26 - 1;
          wVar13 = towlower_l(*(wint_t *)(lVar20 + sVar26 * 4),param_6);
          pwVar27[sVar26] = wVar13;
        } while (sVar26 != 0);
        param_1 = pwVar27 + sVar18;
        goto LAB_00196910;
      }
      goto LAB_0019690c;
    }
    if (bVar25) {
      lVar20 = *(long *)(p_Var14 + (long)(int)((0xb < (int)uVar17) + 0x5a) * 8 + 0x40);
      sVar26 = sVar18;
      if (sVar18 == 0) goto LAB_0019690c;
      do {
        sVar26 = sVar26 - 1;
        wVar13 = towupper_l(*(wint_t *)(lVar20 + sVar26 * 4),param_6);
        pwVar27[sVar26] = wVar13;
      } while (sVar26 != 0);
      param_1 = pwVar27 + sVar18;
    }
    else {
      param_1 = pwVar27 + sVar18;
      wmemcpy(pwVar27,*(wchar_t **)(p_Var14 + (long)(int)((0xb < (int)uVar17) + 0x5a) * 8 + 0x40),
              sVar18);
    }
    goto LAB_00196910;
  case L'r':
switchD_00196590_caseD_72:
    uVar23 = param_2 - lVar30;
    piVar32 = (int *)&LAB_00221d70;
    if (**(int **)(p_Var14 + 0x338) != 0) {
      piVar32 = *(int **)(p_Var14 + 0x338);
    }
    goto LAB_00196690;
  case L's':
switchD_00196578_caseD_73:
    local_90.tm_sec = param_4[0];
    local_90.tm_min = param_4[1];
    local_90.tm_hour = param_4[2];
    local_90.tm_mday = param_4[3];
    local_90.tm_mon = param_4[4];
    local_90.tm_year = param_4[5];
    local_90.tm_wday = param_4[6];
    local_90.tm_yday = param_4[7];
    local_90.tm_isdst = param_4[8];
    local_90._36_4_ = param_4[9];
    local_90.tm_gmtoff = *(long *)(param_4 + 10);
    local_90.tm_zone = *(char **)(param_4 + 0xc);
    tVar15 = mktime(&local_90);
    uVar17 = (uint)((ulong)tVar15 >> 0x3f);
    tVar22 = tVar15;
    do {
      lVar20 = tVar22 / 10;
      iVar12 = (int)tVar22 + (int)lVar20 * -10;
      iVar21 = -iVar12;
      if (-1 < tVar15) {
        iVar21 = iVar12;
      }
      pwVar16 = pwVar16 + -1;
      *pwVar16 = iVar21 + L'0';
      tVar22 = lVar20;
    } while (lVar20 != 0);
    uVar23 = param_2 - lVar30;
    iVar21 = 1;
    goto LAB_001967f0;
  case L't':
switchD_00196578_caseD_74:
    iVar28 = iVar28 + -1;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    uVar31 = (ulong)(iVar21 + 1);
    if ((ulong)(param_2 - lVar30) <= uVar31) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar16 = param_1;
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar16 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
        }
        else {
          wmemset(param_1,L' ',sVar18);
        }
      }
      param_1 = pwVar16 + 1;
      *pwVar16 = L'\t';
    }
LAB_0019665c:
    lVar30 = lVar30 + uVar31;
    goto LAB_00196334;
  case L'u':
    bVar9 = false;
LAB_00196fd0:
    if (iVar28 < 1) {
      iVar21 = 1;
    }
    uVar23 = param_2 - lVar30;
    uVar31 = (ulong)((int)(param_4[6] + 6) % 7 + 1);
    pwVar27 = param_3;
    break;
  case L'w':
    uVar23 = param_2 - lVar30;
    wVar11 = L'\0';
LAB_0019728c:
    uVar31 = (ulong)param_4[6];
    if (iVar28 < 1) {
      iVar21 = 1;
    }
    bVar9 = wVar11 == L'O';
    pwVar27 = param_3;
    break;
  case L'x':
    uVar23 = param_2 - lVar30;
LAB_001972bc:
    piVar32 = *(int **)(p_Var14 + 0x328);
LAB_00196690:
    iVar12 = FUN_001962a0(0,0xffffffffffffffff,piVar32,param_4,param_5,param_6);
    iVar28 = iVar28 - iVar12;
    iVar21 = iVar28;
    if (iVar28 < 0) {
      iVar21 = 0;
    }
    if (uVar23 <= (ulong)(long)(iVar21 + iVar12)) {
      return 0;
    }
    lVar30 = lVar30 + (iVar21 + iVar12);
    if (param_1 != (wchar_t *)0x0) {
      pwVar16 = param_1;
      if (0 < iVar28) {
        sVar18 = (size_t)iVar28;
        pwVar16 = param_1 + sVar18;
        if (wVar13 == L'0') {
          wmemset(param_1,L'0',sVar18);
        }
        else {
          wmemset(param_1,L' ',sVar18);
        }
      }
      pwVar27 = pwVar16 + iVar12;
      FUN_001962a0(pwVar16,uVar23,piVar32,param_4,param_5,param_6);
      if ((!bVar25) || (pwVar27 <= param_1)) {
        param_1 = pwVar27;
      }
      else {
        do {
          wVar13 = towupper_l(*param_1,param_6);
          pwVar16 = param_1 + 1;
          *param_1 = wVar13;
          param_1 = pwVar16;
        } while (pwVar16 < pwVar27);
        param_1 = pwVar27;
      }
    }
    goto LAB_00196334;
  case L'y':
    wVar11 = L'\0';
switchD_00196578_caseD_79:
    uVar23 = param_2 - lVar30;
    if ((wVar11 == L'E') && (lVar20 = FUN_001982d0(param_4,p_Var14), lVar20 != 0)) {
      if (iVar28 < 1) {
        iVar21 = 1;
      }
      uVar31 = (ulong)(*(int *)(lVar20 + 4) +
                      (param_4[5] - *(int *)(lVar20 + 8)) * *(int *)(lVar20 + 0x40));
      goto LAB_00197368;
    }
    if (iVar28 < 2) {
      iVar21 = 2;
    }
    bVar9 = wVar11 == L'O';
    uVar31 = (ulong)(((int)param_4[5] % 100 + 100U) % 100);
    pwVar27 = param_3;
    break;
  case L'z':
    wVar11 = L'\0';
switchD_00196578_caseD_7a:
    if ((int)param_4[8] < 0) {
      goto LAB_00196334;
    }
    iVar24 = iVar28 + -1;
    iVar12 = iVar24;
    if (iVar24 < 0) {
      iVar12 = 0;
    }
    uVar31 = *(ulong *)(param_4 + 10) & 0xffffffff;
    uVar23 = (ulong)(iVar12 + 1);
    iVar12 = (int)*(ulong *)(param_4 + 10);
    if (iVar12 < 0) {
      if ((ulong)(param_2 - lVar30) <= uVar23) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        if (0 < iVar24) {
          sVar18 = (size_t)iVar24;
          pwVar27 = param_1 + sVar18;
          if (wVar13 == L'0') {
            wmemset(param_1,L'0',sVar18);
          }
          else {
            wmemset(param_1,L' ',sVar18);
          }
        }
        param_1 = pwVar27 + 1;
        *pwVar27 = L'-';
      }
      uVar31 = (ulong)(uint)-iVar12;
    }
    else {
      if ((ulong)(param_2 - lVar30) <= uVar23) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        if (0 < iVar24) {
          sVar18 = (size_t)iVar24;
          pwVar27 = param_1 + sVar18;
          if (wVar13 == L'0') {
            wmemset(param_1,L'0',sVar18);
          }
          else {
            wmemset(param_1,L' ',sVar18);
          }
        }
        param_1 = pwVar27 + 1;
        *pwVar27 = L'+';
      }
    }
    lVar30 = lVar30 + uVar23;
    if (iVar28 < 4) {
      iVar21 = 4;
    }
    bVar9 = wVar11 == L'O';
    uVar23 = param_2 - lVar30;
    uVar31 = (ulong)((int)(uVar31 / 0x3c) + ((uint)(uVar31 / 0x3c) / 0x3c) * -0x3c +
                    (int)(uVar31 / 0xe10) * 100);
    pwVar27 = param_3;
  }
  param_3 = pwVar27;
  if ((int)uVar31 < 0 || !bVar9) {
LAB_00197368:
    uVar17 = 0;
    if ((int)uVar31 < 0) {
      uVar31 = (ulong)(uint)-(int)uVar31;
      uVar17 = 1;
    }
  }
  else {
    param_3 = (wchar_t *)FUN_00198658(uVar31,p_Var14);
    if ((param_3 != (wchar_t *)0x0) && (sVar18 = wcslen(param_3), sVar18 != 0)) {
      iVar12 = (int)sVar18;
      iVar28 = iVar28 - iVar12;
      iVar21 = iVar28;
      if (iVar28 < 0) {
        iVar21 = 0;
      }
      uVar31 = (ulong)(iVar21 + iVar12);
      if (uVar23 <= uVar31) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar16 = param_1;
        if (0 < iVar28) {
          sVar18 = (size_t)iVar28;
          pwVar16 = param_1 + sVar18;
          if (wVar13 == L'0') {
            wmemset(param_1,L'0',sVar18);
          }
          else {
            wmemset(param_1,L' ',sVar18);
          }
        }
        sVar18 = (size_t)iVar12;
        if (bVar25) {
          sVar26 = sVar18;
          if (sVar18 != 0) {
            do {
              sVar26 = sVar26 - 1;
              wVar13 = towupper_l(param_3[sVar26],param_6);
              pwVar16[sVar26] = wVar13;
            } while (sVar26 != 0);
            param_1 = pwVar16 + sVar18;
            goto LAB_001964a0;
          }
        }
        else {
LAB_0019648c:
          wmemcpy(pwVar16,param_3,sVar18);
        }
        param_1 = pwVar16 + sVar18;
      }
LAB_001964a0:
      param_3 = pwVar27;
      lVar30 = lVar30 + uVar31;
      goto LAB_00196334;
    }
    uVar17 = 0;
    param_3 = pwVar27;
  }
  do {
    uVar5 = uVar31 / 10;
    pwVar16 = pwVar16 + -1;
    *pwVar16 = (int)uVar31 + (int)(uVar31 / 10) * -10 + L'0';
    uVar31 = uVar31 / 10;
  } while ((int)uVar5 != 0);
LAB_001967f0:
  if (uVar17 != 0) {
    pwVar16 = pwVar16 + -1;
    *pwVar16 = L'-';
  }
  iVar24 = (int)((long)(auStack_1c0 + (0x1c0 - (long)pwVar16)) >> 2);
  iVar12 = iVar28;
  if ((wVar13 != L'-') && (iVar4 = iVar21 - iVar24, 0 < iVar4)) {
    if (wVar13 == L'_') {
      uVar31 = (ulong)iVar4;
      if (uVar23 <= uVar31) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        wmemset(param_1,L' ',uVar31);
        param_1 = param_1 + uVar31;
      }
      lVar30 = lVar30 + uVar31;
      iVar12 = iVar28 - iVar4;
      if (iVar28 <= iVar4) {
        iVar12 = 0;
      }
      uVar23 = param_2 - lVar30;
    }
    else {
      if (uVar23 <= (ulong)(long)iVar21) {
        return 0;
      }
      sVar18 = (size_t)iVar4;
      if (uVar17 == 0) {
LAB_0019685c:
        if (param_1 != (wchar_t *)0x0) {
          wmemset(param_1,L'0',sVar18);
          param_1 = param_1 + sVar18;
        }
      }
      else {
        pwVar16 = pwVar16 + 1;
        lVar30 = lVar30 + 1;
        iVar24 = (int)((long)(auStack_1c0 + (0x1c0 - (long)pwVar16)) >> 2);
        if (param_1 != (wchar_t *)0x0) {
          *param_1 = L'-';
          param_1 = param_1 + 1;
          goto LAB_0019685c;
        }
      }
      lVar30 = lVar30 + sVar18;
      uVar23 = param_2 - lVar30;
      iVar12 = 0;
    }
  }
  iVar12 = iVar12 - iVar24;
  iVar28 = iVar12;
  if (iVar12 < 0) {
    iVar28 = 0;
  }
  uVar31 = (ulong)(iVar28 + iVar24);
  if (uVar23 <= uVar31) {
    return 0;
  }
  if (param_1 == (wchar_t *)0x0) {
LAB_00196600:
    lVar30 = lVar30 + uVar31;
  }
  else {
    pwVar27 = param_1;
    if (0 < iVar12) {
      sVar18 = (size_t)iVar12;
      pwVar27 = param_1 + sVar18;
      if (wVar13 == L'0') {
        wmemset(param_1,L'0',sVar18);
      }
      else {
        wmemset(param_1,L' ',sVar18);
      }
    }
    sVar18 = (size_t)iVar24;
    sVar26 = sVar18;
    if (bVar25) {
      for (; sVar26 != 0; sVar26 = sVar26 - 1) {
        wVar13 = towupper_l(pwVar16[sVar26],param_6);
        pwVar27[sVar26] = wVar13;
      }
LAB_0019690c:
      param_1 = pwVar27 + sVar18;
    }
    else {
      param_1 = pwVar27 + sVar18;
      wmemcpy(pwVar27,pwVar16,sVar18);
    }
LAB_00196910:
    lVar30 = lVar30 + uVar31;
  }
LAB_00196334:
  wVar13 = param_3[1];
  param_3 = param_3 + 1;
  puVar6 = puVar7;
  if (wVar13 == L'\0') goto LAB_00196340;
  goto LAB_00196314;
}

