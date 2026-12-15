// 功能：功能未能确认；可见对 wcschrnul 的调用。
// rea decompile_all
// name: FUN_0015ea34
// address: 0x15ea34
// body: available
// range: 0x15ea34-0x15ea37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0015ea34(long param_1,int param_2,int *param_3)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  wchar_t *extraout_x9;
  wchar_t *extraout_x9_00;
  wchar_t *extraout_x9_01;
  long extraout_x10;
  ulong *extraout_x11;
  ulong *extraout_x11_00;
  ulong *extraout_x11_01;
  long lVar11;
  wchar_t *pwStack_8;
  
  pwStack_8 = (wchar_t *)(param_1 + 4);
  param_3[4] = 0x20;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 7;
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xf6 | 4;
  param_3[0xc] = -1;
  wVar1 = *(wchar_t *)(param_1 + 4);
  if ((uint)(wVar1 + L'\xffffffd0') < 10) {
    uVar4 = FUN_0015e980(&pwStack_8);
    if ((uVar4 == 0) || (*pwStack_8 != L'$')) {
      wVar1 = *(wchar_t *)(extraout_x10 + 4);
      pwStack_8 = extraout_x9;
    }
    else if (uVar4 == 0xffffffff) {
      wVar1 = pwStack_8[1];
      pwStack_8 = pwStack_8 + 1;
    }
    else {
      uVar9 = *extraout_x11;
      param_3[0xc] = uVar4 - 1;
      if (uVar9 < uVar4) {
        uVar9 = (ulong)uVar4;
      }
      wVar1 = pwStack_8[1];
      *extraout_x11 = uVar9;
      pwStack_8 = pwStack_8 + 1;
    }
  }
  bVar7 = false;
  pwVar6 = pwStack_8;
  do {
    if (wVar1 == L'+') {
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x40;
    }
    else if ((uint)wVar1 < 0x2c) {
      if (wVar1 == L'#') {
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 8;
      }
      else if (wVar1 == L'\'') {
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x80;
      }
      else {
        if (wVar1 != L' ') goto LAB_0015eacc;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x10;
      }
    }
    else if (wVar1 == L'0') {
      param_3[4] = 0x30;
    }
    else if (wVar1 == L'I') {
      *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 8;
    }
    else {
      if (wVar1 != L'-') {
LAB_0015eacc:
        if (bVar7) {
          pwStack_8 = pwVar6;
        }
        goto LAB_0015ead0;
      }
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
    }
    pwVar6 = pwVar6 + 1;
    wVar1 = *pwVar6;
    bVar7 = true;
  } while (wVar1 != L'\0');
  pwStack_8 = pwVar6;
LAB_0015ead0:
  if ((*(byte *)(param_3 + 3) >> 5 & 1) != 0) {
    param_3[4] = 0x20;
  }
  param_3[1] = 0;
  param_3[0xb] = -1;
  if (*pwStack_8 == L'*') {
    pwVar6 = pwStack_8 + 1;
    if ((uint)(pwStack_8[1] + L'\xffffffd0') < 10) {
      pwStack_8 = pwVar6;
      uVar4 = FUN_0015e980(&pwStack_8);
      if ((uVar4 == 0) || (*pwStack_8 != L'$')) {
        iVar3 = param_3[0xb];
      }
      else {
        if (uVar4 == 0xffffffff) {
          iVar3 = param_3[0xb];
        }
        else {
          uVar9 = *extraout_x11_00;
          iVar3 = uVar4 - 1;
          param_3[0xb] = iVar3;
          if (uVar9 < uVar4) {
            uVar9 = (ulong)uVar4;
          }
          *extraout_x11_00 = uVar9;
        }
        pwStack_8 = pwStack_8 + 1;
      }
      pwVar6 = extraout_x9_00;
      if (-1 < iVar3) {
        lVar11 = 0;
        goto LAB_0015eb08;
      }
    }
    param_3[0xb] = param_2;
    lVar11 = 1;
    param_2 = param_2 + 1;
    pwStack_8 = pwVar6;
LAB_0015eb08:
    *param_3 = -1;
    param_3[10] = -1;
    wVar1 = *pwStack_8;
    pwVar6 = pwStack_8;
  }
  else {
    lVar11 = 0;
    if (9 < (uint)(*pwStack_8 + L'\xffffffd0')) goto LAB_0015eb08;
    iVar3 = FUN_0015e980(&pwStack_8);
    if (iVar3 == -1) goto LAB_0015eb08;
    param_3[1] = iVar3;
    *param_3 = -1;
    param_3[10] = -1;
    wVar1 = *pwStack_8;
    pwVar6 = pwStack_8;
  }
  pwStack_8 = pwVar6;
  if (wVar1 == L'.') {
    pwStack_8 = pwVar6 + 1;
    if (pwVar6[1] == L'*') {
      pwStack_8 = pwVar6 + 2;
      if ((uint)(pwVar6[2] + L'\xffffffd0') < 10) {
        uVar4 = FUN_0015e980(&pwStack_8);
        if ((uVar4 == 0) || (*pwStack_8 != L'$')) {
          iVar3 = param_3[10];
          pwVar6 = pwStack_8;
        }
        else {
          if (uVar4 == 0xffffffff) {
            iVar3 = param_3[10];
          }
          else {
            uVar9 = *extraout_x11_01;
            iVar3 = uVar4 - 1;
            param_3[10] = iVar3;
            if (uVar9 < uVar4) {
              uVar9 = (ulong)uVar4;
            }
            *extraout_x11_01 = uVar9;
          }
          pwVar6 = pwStack_8 + 1;
        }
        pwStack_8 = extraout_x9_01;
        if (-1 < iVar3) {
          pwStack_8 = pwVar6;
          goto LAB_0015eb20;
        }
      }
      param_3[10] = param_2;
      lVar11 = lVar11 + 1;
      param_2 = param_2 + 1;
    }
    else if ((uint)(pwVar6[1] + L'\xffffffd0') < 10) {
      iVar3 = FUN_0015e980(&pwStack_8);
      if (iVar3 != -1) {
        *param_3 = iVar3;
      }
    }
    else {
      *param_3 = 0;
    }
  }
LAB_0015eb20:
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xfd;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xf8;
  lVar8 = DAT_0024bdd8;
  *(undefined2 *)((long)param_3 + 0xe) = 0;
  wVar1 = *pwStack_8;
  if ((lVar8 == 0) || (*(long *)(lVar8 + (ulong)(uint)wVar1 * 8) == 0)) {
LAB_0015eb4c:
    pwVar6 = pwStack_8 + 1;
    if (wVar1 == L'j') {
LAB_0015eb7c:
      pwVar6 = pwStack_8 + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
      wVar1 = pwStack_8[1];
    }
    else {
      pwVar5 = pwVar6;
      if ((uint)wVar1 < 0x6b) {
        if (wVar1 == L'Z') goto LAB_0015eb7c;
        if (wVar1 == L'h') {
          if (pwStack_8[1] == L'h') {
            pwVar6 = pwStack_8 + 3;
            *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 2;
            wVar1 = pwStack_8[2];
          }
          else {
            pwVar6 = pwStack_8 + 2;
            *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 2;
            wVar1 = pwStack_8[1];
          }
        }
        else if (wVar1 == L'L') goto LAB_0015edc4;
      }
      else if (wVar1 == L'q') {
LAB_0015edc4:
        pwVar6 = pwVar5 + 1;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 1;
        wVar1 = *pwVar5;
      }
      else if ((uint)wVar1 < 0x72) {
        if (wVar1 == L'l') {
          *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
          pwVar6 = pwStack_8 + 2;
          wVar1 = pwStack_8[1];
          pwVar5 = pwVar6;
          if (wVar1 == L'l') goto LAB_0015edc4;
        }
      }
      else if ((wVar1 == L't') || (wVar1 == L'z')) goto LAB_0015eb7c;
    }
  }
  else {
    iVar3 = FUN_0014b198(&pwStack_8,param_3);
    if (iVar3 != 0) {
      wVar1 = *pwStack_8;
      goto LAB_0015eb4c;
    }
    pwVar6 = pwStack_8 + 1;
    wVar1 = *pwStack_8;
  }
  lVar8 = DAT_0024bdd0;
  param_3[2] = wVar1;
  param_3[0x10] = -1;
  pwStack_8 = pwVar6;
  if (((uint)wVar1 < 0x100 && lVar8 != 0) &&
     (pcVar10 = *(code **)(DAT_00248598 + (ulong)(uint)wVar1 * 8), pcVar10 != (code *)0x0)) {
    iVar3 = (*pcVar10)(param_3,1,param_3 + 0xd,param_3 + 0x10);
    lVar8 = (long)iVar3;
    *(long *)(param_3 + 0xe) = lVar8;
    if (iVar3 < 0) {
      wVar1 = param_3[2];
      goto LAB_0015ebb4;
    }
    wVar1 = param_3[2];
    if ((param_3[0xc] != -1) || (lVar8 == 0)) goto LAB_0015ebd0;
    goto LAB_0015ee1c;
  }
LAB_0015ebb4:
  param_3[0xe] = 1;
  param_3[0xf] = 0;
  iVar3 = param_3[0xc];
  switch(wVar1) {
  case L'A':
  case L'E':
  case L'F':
  case L'G':
  case L'a':
  case L'e':
  case L'f':
  case L'g':
    iVar2 = 0x107;
    if ((*(byte *)(param_3 + 3) & 1) == 0) {
      iVar2 = 7;
    }
    param_3[0xd] = iVar2;
    goto LAB_0015ee10;
  default:
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    goto LAB_0015ebd0;
  case L'C':
    param_3[0xd] = 2;
    if (iVar3 == -1) {
      lVar11 = lVar11 + 1;
      param_3[0xc] = param_2;
    }
    goto LAB_0015ee3c;
  case L'S':
    param_3[0xd] = 4;
    break;
  case L'X':
  case L'd':
  case L'i':
  case L'o':
  case L'u':
  case L'x':
    if ((*(byte *)(param_3 + 3) >> 2 & 1) == 0) {
      if ((*(byte *)(param_3 + 3) >> 1 & 1) == 0) {
        param_3[0xd] = *(byte *)((long)param_3 + 0xd) >> 1 & 1;
      }
      else {
        param_3[0xd] = 0x400;
      }
    }
    else {
      param_3[0xd] = 0x200;
    }
LAB_0015ee10:
    if (iVar3 == -1) goto LAB_0015ee18;
    goto LAB_0015ebd0;
  case L'c':
    param_3[0xd] = 1;
    break;
  case L'n':
    param_3[0xd] = 0x800;
    break;
  case L'p':
    param_3[0xd] = 5;
    break;
  case L's':
    param_3[0xd] = 3;
  }
  if (iVar3 == -1) {
LAB_0015ee18:
    lVar8 = 1;
LAB_0015ee1c:
    lVar11 = lVar11 + lVar8;
    param_3[0xc] = param_2;
LAB_0015ebd0:
    if (wVar1 == L'\0') {
      *(wchar_t **)(param_3 + 6) = pwStack_8 + -1;
      *(wchar_t **)(param_3 + 8) = pwStack_8 + -1;
      return lVar11;
    }
  }
LAB_0015ee3c:
  *(wchar_t **)(param_3 + 6) = pwStack_8;
  pwVar6 = wcschrnul(pwStack_8,L'%');
  *(wchar_t **)(param_3 + 8) = pwVar6;
  return lVar11;
}

