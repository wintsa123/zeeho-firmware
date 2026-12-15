// 功能：功能未能确认；可见对 __wuflow、iswspace 的调用。
// rea decompile_all
// name: FUN_001570c8
// address: 0x1570c8
// body: available
// range: 0x1570c8-0x15c6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x15c3c8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15c3e8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001570c8(uint *param_1,wchar_t *param_2,undefined8 *param_3,uint *param_4)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t wVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  wchar_t wVar19;
  uint uVar20;
  wint_t wVar21;
  wchar_t wVar22;
  int *piVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined *puVar26;
  wctrans_t p_Var27;
  void *pvVar28;
  wchar_t wVar29;
  ulong *puVar30;
  undefined8 *puVar31;
  size_t sVar32;
  char *pcVar33;
  long *plVar34;
  wchar_t *pwVar35;
  long lVar36;
  long lVar37;
  wchar_t *pwVar38;
  int iVar39;
  uint uVar40;
  long lVar41;
  uint uVar42;
  ulong uVar43;
  long lVar44;
  uint uVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  undefined1 auVar50 [16];
  undefined1 auStack_6a0 [128];
  wchar_t local_590;
  ulong *local_578;
  char *local_570;
  wchar_t *local_568;
  uint local_560;
  size_t local_558;
  long *local_538;
  uint local_52c;
  int local_528;
  int local_524;
  wchar_t *local_518;
  mbstate_t local_510;
  wchar_t *local_508;
  long *local_500;
  long local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  code *local_4e0;
  uint *puStack_4d8;
  long local_4c0 [10];
  long *local_470;
  long local_468;
  undefined8 local_460;
  undefined8 local_458;
  wint_t local_448;
  wchar_t local_444;
  wchar_t *local_420;
  wchar_t *local_418;
  wchar_t *local_410;
  ulong local_408;
  wchar_t local_400 [256];
  
  puVar12 = auStack_6a0 + 0x80;
  local_410 = local_400;
  local_500 = (long *)*param_3;
  local_4f8 = param_3[1];
  local_4f0 = param_3[2];
  local_4e8 = param_3[3];
  local_408 = 0x400;
  local_518 = param_2;
  iVar18 = FUN_00167430(param_1,1);
  iVar10 = DAT_0024c038;
  if (iVar18 != 1) {
    return -1;
  }
  uVar42 = *param_1;
  if ((uVar42 >> 2 & 1) != 0) {
    puVar8 = PTR_00246e40;
    lVar6 = tpidr_el0;
    *(undefined4 *)(puVar8 + lVar6) = 9;
    return -1;
  }
  if (param_2 == (wchar_t *)0x0) {
    puVar8 = PTR_00246e40;
    lVar6 = tpidr_el0;
    *(undefined4 *)(puVar8 + lVar6) = 0x16;
    return -1;
  }
  puVar8 = PTR_00246d90;
  lVar6 = tpidr_el0;
  wVar2 = *(wchar_t *)(*(long *)(*(long *)(puVar8 + lVar6) + 8) + 0x58);
  wVar3 = *(wchar_t *)(*(long *)(*(long *)(puVar8 + lVar6) + 8) + 0x60);
  if (DAT_0024c038 == 0) {
    local_4e0 = funlockfile;
    puStack_4d8 = param_1;
  }
  else {
    (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_4e0,funlockfile,param_1);
    uVar42 = *param_1;
  }
  if ((uVar42 >> 0xf & 1) == 0) {
    piVar23 = *(int **)(param_1 + 0x22);
    if (*(long *)(piVar23 + 2) != lVar6 + -0x6f0) {
      do {
        iVar18 = *piVar23;
        if (iVar18 != 0) break;
        cVar5 = '\x01';
        bVar16 = (bool)ExclusiveMonitorPass(piVar23,0x10);
        if (bVar16) {
          *piVar23 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar18 != 0) {
        FUN_001d5870();
      }
      piVar23 = *(int **)(param_1 + 0x22);
      *(long *)(piVar23 + 2) = lVar6 + -0x6f0;
    }
    piVar23[1] = piVar23[1] + 1;
  }
  uVar42 = 0;
  local_578 = (ulong *)0x0;
  local_570 = (char *)0x0;
  local_568 = (wchar_t *)0x0;
  local_558 = 0;
  local_538 = (long *)0x0;
  local_528 = 0;
  local_524 = 0;
  pwVar35 = local_518;
  lVar44 = 0;
  wVar19 = L'\0';
LAB_001571dc:
  wVar22 = *pwVar35;
  if (wVar22 == L'\0') {
    local_52c = 0;
    pwVar35 = local_518;
    if (uVar42 != 0) {
      puVar8 = PTR_00246e40;
      do {
        if (wVar19 == L'\xffffffff') {
          *(int *)(puVar8 + lVar6) = local_528;
        }
        else {
          puVar30 = *(ulong **)(param_1 + 0x28);
          if ((puVar30 == (ulong *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar30 = (ulong)(pwVar35 + 1);
          }
          if (wVar19 == L'\xffffffff') {
            local_528 = *(int *)(puVar8 + lVar6);
          }
        }
        iVar18 = iswspace(wVar19);
      } while (iVar18 != 0);
      local_52c = 0;
      pwVar35 = local_518;
      if (wVar19 != L'\xffffffff') {
        _IO_sputbackwc(param_1,wVar19);
        pwVar35 = local_518;
      }
    }
LAB_001572c0:
    local_518 = pwVar35;
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar23 = *(int **)(param_1 + 0x22);
      iVar18 = piVar23[1];
      piVar23[1] = iVar18 + -1;
      if (iVar18 + -1 == 0) {
        piVar23[2] = 0;
        piVar23[3] = 0;
        do {
          iVar18 = *piVar23;
          cVar5 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(piVar23,0x10);
          if (bVar16) {
            *piVar23 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (1 < iVar18) {
          CallSupervisor(0);
        }
      }
    }
    if (iVar10 != 0) {
      (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_4e0,0);
    }
    if (local_410 != local_400) {
      free(local_410);
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = *param_4 | local_52c;
    }
    if (local_524 == -1) {
      for (; local_578 != (ulong *)0x0; local_578 = (ulong *)local_578[1]) {
        uVar43 = 0;
        puVar30 = local_578 + 2;
        if (*local_578 != 0) {
          do {
            uVar43 = uVar43 + 1;
            free(*(void **)*puVar30);
            uVar24 = *local_578;
            *(undefined8 *)*puVar30 = 0;
            puVar30 = puVar30 + 1;
          } while (uVar43 < uVar24);
        }
      }
    }
    else if (local_538 != (long *)0x0) {
      free((void *)*local_538);
      *local_538 = 0;
    }
    return local_524;
  }
  pwVar38 = pwVar35 + 1;
  local_52c = 1;
  local_518 = pwVar38;
  if (wVar22 != L'%') {
    iVar18 = iswspace(wVar22);
    if (iVar18 == 0) {
      if (wVar19 == L'\xffffffff') {
        puVar8 = PTR_00246e40;
        *(int *)(puVar8 + lVar6) = local_528;
LAB_00157640:
        pwVar35 = local_518;
        if (local_524 == 0) {
          local_524 = -1;
        }
      }
      else {
        puVar30 = *(ulong **)(param_1 + 0x28);
        if ((puVar30 == (ulong *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar30 = (ulong)(pwVar35 + 1);
        }
        if (wVar19 == L'\xffffffff') goto LAB_00157640;
        lVar44 = lVar44 + 1;
        if ((uVar42 != 0) && (iVar18 = iswspace(wVar19), iVar18 != 0)) {
          puVar30 = *(ulong **)(param_1 + 0x28);
          if (puVar30 == (ulong *)0x0) goto LAB_0015729c;
          do {
            pwVar35 = (wchar_t *)*puVar30;
            if ((wchar_t *)puVar30[1] <= pwVar35) goto LAB_0015729c;
            wVar19 = *pwVar35;
            *puVar30 = (ulong)(pwVar35 + 1);
            while( true ) {
              if (wVar19 == L'\xffffffff') {
                local_52c = uVar42;
                pwVar35 = local_518;
                if (local_524 == 0) {
                  local_524 = -1;
                }
                goto LAB_001572c0;
              }
              lVar44 = lVar44 + 1;
              iVar18 = iswspace(wVar19);
              if (iVar18 == 0) goto LAB_00157238;
              puVar30 = *(ulong **)(param_1 + 0x28);
              if (puVar30 != (ulong *)0x0) break;
LAB_0015729c:
              wVar19 = __wuflow(param_1);
            }
          } while( true );
        }
LAB_00157238:
        if (wVar22 == wVar19) goto code_r0x00157240;
        _IO_sputbackwc(param_1,wVar19);
        local_52c = 2;
        pwVar35 = local_518;
      }
      goto LAB_001572c0;
    }
    uVar42 = 1;
    pwVar35 = pwVar38;
    goto LAB_001571dc;
  }
  wVar22 = pwVar35[1];
  local_560 = 0;
  local_420 = local_410;
  local_418 = (wchar_t *)((long)local_410 + (local_408 & 0xfffffffffffffffc));
  if ((uint)(wVar22 + L'\xffffffd0') < 10) {
    uVar20 = FUN_00156fa0(&local_518);
    uVar45 = 0;
    bVar7 = false;
    bVar16 = false;
    wVar22 = *local_518;
    if (wVar22 == L'$') {
      wVar22 = local_518[1];
      local_518 = local_518 + 1;
      local_560 = uVar20;
      goto LAB_001573a0;
    }
LAB_001574a0:
    if (uVar20 == 0) {
      uVar20 = 0xffffffff;
    }
  }
  else {
LAB_001573a0:
    uVar45 = 0;
    bVar7 = false;
    bVar16 = false;
    pwVar35 = local_518;
    bVar9 = false;
    while (bVar13 = wVar22 == L'*', bVar14 = wVar22 == L'\'', bVar15 = wVar22 == L'I',
          bVar15 || (bVar13 || bVar14)) {
      pwVar35 = pwVar35 + 1;
      if (wVar22 == L'*') {
        uVar45 = 8;
      }
      else if (wVar22 == L'I') {
        bVar16 = true;
      }
      else if (wVar22 == L'\'') {
        bVar9 = true;
        if (wVar3 == L'\0') {
          bVar9 = bVar7;
        }
        bVar7 = bVar9;
      }
      bVar9 = bVar15 || (bVar13 || bVar14);
      wVar22 = *pwVar35;
    }
    if (bVar9) {
      local_518 = pwVar35;
    }
    if ((uint)(wVar22 + L'\xffffffd0') < 10) {
      uVar20 = FUN_00156fa0(&local_518);
      wVar22 = *local_518;
      goto LAB_001574a0;
    }
    uVar20 = 0xffffffff;
    wVar22 = *local_518;
  }
  bVar13 = false;
  bVar9 = false;
  pwVar35 = local_518 + 1;
  if (wVar22 == L'l') {
    wVar22 = local_518[1];
    if (wVar22 == L'l') {
      uVar45 = uVar45 | 3;
      bVar13 = false;
      bVar9 = false;
      wVar22 = local_518[2];
      local_518 = local_518 + 2;
    }
    else {
      uVar45 = uVar45 | 1;
      bVar13 = false;
      bVar9 = false;
      local_518 = pwVar35;
    }
LAB_001574e0:
    bVar15 = false;
    bVar14 = false;
    if (wVar22 != L'\0') {
      local_518 = local_518 + 1;
      if (uVar42 != 0) goto LAB_00157680;
      if (wVar22 == L'[') goto switchD_00158200_caseD_5b;
      if ((wVar22 & 0xffffffdfU) != 0x43 && wVar22 != L'n') goto LAB_00157680;
      lVar41 = lVar44;
      switch(wVar22) {
      case L'%':
        if (wVar19 == L'\xffffffff') {
          puVar26 = PTR_00246e40;
          goto LAB_00158a84;
        }
        goto switchD_00158280_caseD_25;
      default:
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      case L'A':
      case L'E':
      case L'F':
      case L'G':
      case L'a':
      case L'e':
      case L'f':
      case L'g':
        goto switchD_00157928_caseD_41;
      case L'C':
        goto switchD_00157928_caseD_43;
      case L'S':
        goto switchD_00157928_caseD_53;
      case L'X':
      case L'x':
        goto switchD_00157928_caseD_58;
      case L'c':
        goto switchD_00157928_caseD_63;
      case L'd':
        goto switchD_00157928_caseD_64;
      case L'i':
        goto switchD_00157928_caseD_69;
      case L'n':
        goto switchD_00157928_caseD_6e;
      case L'o':
        uVar42 = 8;
        goto LAB_00157934;
      case L'p':
        goto switchD_00157928_caseD_70;
      case L's':
        goto switchD_00157928_caseD_73;
      case L'u':
        goto switchD_00157928_caseD_75;
      }
    }
    local_52c = 2;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
  if (0x6c < (uint)wVar22) {
    if (wVar22 == L'q') {
LAB_00157870:
      uVar45 = uVar45 | 3;
      bVar13 = false;
      bVar9 = false;
      wVar22 = local_518[1];
      local_518 = pwVar35;
    }
    else if ((uint)wVar22 < 0x72) {
      if (wVar22 != L'm') goto LAB_00157624;
      wVar22 = local_518[1];
      if (wVar22 == L'l') {
        wVar22 = local_518[2];
        uVar45 = uVar45 | 0x2001;
        bVar13 = false;
        bVar9 = false;
        local_518 = local_518 + 2;
      }
      else {
        uVar45 = uVar45 | 0x2000;
        bVar13 = false;
        bVar9 = false;
        local_518 = pwVar35;
      }
    }
    else if ((wVar22 == L't') || (wVar22 == L'z')) {
LAB_001574d8:
      uVar45 = uVar45 | 1;
      bVar13 = false;
      bVar9 = false;
      wVar22 = local_518[1];
      local_518 = pwVar35;
    }
    else {
LAB_00157624:
    }
    goto LAB_001574e0;
  }
  if (wVar22 != L'a') {
    if ((uint)wVar22 < 0x62) {
      if (wVar22 == L'L') goto LAB_00157870;
    }
    else {
      if (wVar22 == L'h') {
        if (local_518[1] == L'h') {
          bVar13 = true;
          bVar9 = false;
          wVar22 = local_518[2];
          local_518 = local_518 + 2;
        }
        else {
          bVar9 = true;
          bVar13 = false;
          wVar22 = local_518[1];
          local_518 = pwVar35;
        }
        goto LAB_001574e0;
      }
      if (wVar22 == L'j') goto LAB_001574d8;
    }
    goto LAB_00157624;
  }
  wVar29 = local_518[1];
  if (((wVar29 & 0xfffffff7U) == 0x53 || wVar29 == L's') && ((param_1[0x1d] >> 4 & 1) == 0)) {
    uVar45 = uVar45 | 0x100;
    bVar13 = false;
    bVar9 = false;
    wVar22 = wVar29;
    local_518 = pwVar35;
    goto LAB_001574e0;
  }
  local_518 = pwVar35;
LAB_00157680:
  bVar15 = false;
  bVar14 = false;
  puVar26 = PTR_00246e40;
  uVar4 = *(undefined4 *)(puVar26 + lVar6);
  *(undefined4 *)(puVar26 + lVar6) = 0;
LAB_001576b4:
  do {
    if (wVar19 == L'\xffffffff') {
      iVar18 = *(int *)(puVar26 + lVar6);
    }
    else {
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 != L'\xffffffff') {
        lVar44 = lVar44 + 1;
        iVar18 = iswspace(wVar19);
        if (iVar18 == 0) break;
        goto LAB_001576b4;
      }
      local_528 = *(int *)(puVar26 + lVar6);
      iVar18 = local_528;
    }
    if (iVar18 == 4) {
      pwVar35 = local_518;
      if (local_524 == 0) {
        local_524 = -1;
      }
      goto LAB_001572c0;
    }
    wVar19 = L'\xffffffff';
    iVar18 = iswspace(0xffffffff);
  } while (iVar18 != 0);
  *(undefined4 *)(puVar26 + lVar6) = uVar4;
  if (wVar19 == L'\xffffffff') {
    lVar41 = lVar44;
    switch(wVar22) {
    case L'%':
LAB_00158a84:
      *(int *)(puVar26 + lVar6) = local_528;
LAB_00158a8c:
      pwVar35 = local_518;
      if (local_524 == 0) {
        local_524 = -1;
      }
      break;
    default:
      local_52c = 2;
      pwVar35 = local_518;
      break;
    case L'A':
    case L'E':
    case L'F':
    case L'G':
    case L'a':
    case L'e':
    case L'f':
    case L'g':
LAB_00158a68:
      *(int *)(puVar26 + lVar6) = local_528;
LAB_00158a70:
      pwVar35 = local_518;
      if (local_524 == 0) {
        local_524 = -1;
      }
      break;
    case L'C':
      goto switchD_00157928_caseD_43;
    case L'S':
      if ((uVar45 >> 3 & 1) == 0) goto LAB_00158848;
      goto LAB_00158a30;
    case L'X':
    case L'd':
    case L'i':
    case L'o':
    case L'u':
    case L'x':
      goto LAB_001581ac;
    case L'[':
      goto switchD_00158200_caseD_5b;
    case L'c':
      goto switchD_00157928_caseD_63;
    case L'n':
      goto switchD_00157928_caseD_6e;
    case L'p':
      goto switchD_00157928_caseD_70;
    case L's':
      goto switchD_00157928_caseD_73;
    }
    goto LAB_001572c0;
  }
  _IO_sputbackwc(param_1,wVar19);
  lVar44 = lVar44 + -1;
  lVar41 = lVar44;
  switch(wVar22) {
  case L'%':
switchD_00158280_caseD_25:
    puVar31 = *(undefined8 **)(param_1 + 0x28);
    if ((puVar31 == (undefined8 *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar31 = pwVar35 + 1;
    }
    if (wVar19 == L'\xffffffff') goto LAB_00158a8c;
    lVar44 = lVar44 + 1;
    if (wVar19 == L'%') goto LAB_00157fd8;
    _IO_sputbackwc(param_1,wVar19);
    local_52c = 2;
    pwVar35 = local_518;
    goto LAB_001572c0;
  default:
    local_52c = 2;
    pwVar35 = local_518;
    goto LAB_001572c0;
  case L'A':
  case L'E':
  case L'F':
  case L'G':
  case L'a':
  case L'e':
  case L'f':
  case L'g':
switchD_00157928_caseD_41:
    bVar9 = false;
    if (wVar19 == L'\xffffffff') {
      puVar26 = PTR_00246e40;
      goto LAB_00158a68;
    }
    puVar30 = *(ulong **)(param_1 + 0x28);
    if ((puVar30 == (ulong *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar30 = (ulong)(pwVar35 + 1);
    }
    if (wVar19 == L'\xffffffff') goto LAB_00158a70;
    lVar41 = lVar44 + 1;
    if ((int)uVar20 < 1) {
      if ((wVar19 + L'\xffffffd5' & 0xfffffffdU) != 0) goto LAB_00158eb4;
LAB_00157db8:
      bVar13 = wVar19 == L'-';
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 == L'\xffffffff') {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      lVar41 = lVar44 + 2;
      uVar20 = uVar20 - (0 < (int)uVar20);
    }
    else {
      uVar20 = uVar20 - 1;
      if ((wVar19 + L'\xffffffd5' & 0xfffffffdU) == 0) {
        if (uVar20 != 0) goto LAB_00157db8;
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
LAB_00158eb4:
      bVar13 = false;
    }
    wVar21 = towlower(wVar19);
    if (wVar21 == 0x6e) {
      if (local_418 == local_420) {
        FUN_00157058(&local_420,wVar19);
      }
      else {
        *local_420 = wVar19;
        local_420 = local_420 + 1;
      }
      if (uVar20 == 0) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 == L'\xffffffff') {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      wVar21 = towlower(wVar19);
      if (wVar21 != 0x61) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      if (local_420 == local_418) {
        FUN_00157058(&local_420,wVar19);
      }
      else {
        *local_420 = wVar19;
        local_420 = local_420 + 1;
      }
      if (uVar20 == 0 < (int)uVar20) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 == L'\xffffffff') {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      lVar44 = lVar41 + 2;
      wVar21 = towlower(wVar19);
      if (wVar21 != 0x6e) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
LAB_00159284:
      if (local_420 == local_418) {
        FUN_00157058(&local_420,wVar19);
      }
      else {
        *local_420 = wVar19;
        local_420 = local_420 + 1;
      }
    }
    else {
      if (wVar21 != 0x69) {
        if (wVar19 == L'0' && uVar20 != 0) {
          if (local_418 == local_420) {
            FUN_00157058(&local_420,0x30);
          }
          else {
            *local_420 = L'0';
            local_420 = local_420 + 1;
          }
          puVar30 = *(ulong **)(param_1 + 0x28);
          if ((puVar30 == (ulong *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar30 = (ulong)(pwVar35 + 1);
          }
          pwVar35 = local_420;
          if (wVar19 == L'\xffffffff') {
            puVar26 = PTR_00246e40;
            local_528 = *(int *)(puVar26 + lVar6);
          }
          else {
            lVar41 = lVar41 + 1;
          }
          uVar20 = uVar20 - (0 < (int)uVar20);
          if (uVar20 == 0) {
            bVar14 = true;
            local_590 = L'e';
          }
          else {
            wVar21 = towlower(wVar19);
            local_590 = L'e';
            bVar14 = true;
            if (wVar21 == 0x78) {
              if (local_418 == pwVar35) {
                FUN_00157058(&local_420,wVar19);
              }
              else {
                local_420 = pwVar35 + 1;
                *pwVar35 = wVar19;
              }
              bVar9 = true;
              bVar7 = false;
              if (wVar19 == L'\xffffffff') {
                puVar26 = PTR_00246e40;
                *(int *)(puVar26 + lVar6) = local_528;
              }
              else {
                puVar30 = *(ulong **)(param_1 + 0x28);
                if ((puVar30 == (ulong *)0x0) ||
                   (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
                  wVar19 = __wuflow(param_1);
                }
                else {
                  wVar19 = *pwVar35;
                  *puVar30 = (ulong)(pwVar35 + 1);
                }
                if (wVar19 == L'\xffffffff') {
                  puVar26 = PTR_00246e40;
                  local_528 = *(int *)(puVar26 + lVar6);
                }
                else {
                  lVar41 = lVar41 + 1;
                }
              }
              pwVar35 = local_420;
              if ((int)uVar20 < 1) {
                bVar14 = false;
                local_590 = L'p';
              }
              else {
                uVar20 = uVar20 - 1;
                bVar14 = false;
                local_590 = L'p';
              }
            }
          }
        }
        else {
          bVar14 = false;
          local_590 = L'e';
          pwVar35 = local_420;
        }
        bVar17 = false;
        bVar15 = false;
        do {
          if (pwVar35 == (wchar_t *)0x0) {
            puVar8 = PTR_00246e40;
            local_52c = 0;
            local_524 = -1;
            *(undefined4 *)(puVar8 + lVar6) = 0xc;
            pwVar35 = local_518;
            goto LAB_001572c0;
          }
          if ((uint)(wVar19 + L'\xffffffd0') < 10) {
LAB_00159614:
            if (local_418 == pwVar35) {
              bVar14 = true;
              FUN_00157058(&local_420,wVar19);
            }
            else {
              local_420 = pwVar35 + 1;
              bVar14 = true;
              *pwVar35 = wVar19;
            }
          }
          else if (bVar15) {
            if ((pwVar35[-1] == local_590) && ((wVar19 + L'\xffffffd5' & 0xfffffffdU) == 0)) {
              if (local_418 == pwVar35) {
                FUN_00157058(&local_420,wVar19);
              }
              else {
                local_420 = pwVar35 + 1;
                *pwVar35 = wVar19;
              }
            }
            else {
LAB_00159584:
              if ((bool)(bVar17 ^ 1U) && wVar19 == wVar2) {
                if (local_418 == pwVar35) {
                  bVar17 = true;
                  FUN_00157058(&local_420,wVar19);
                }
                else {
                  local_420 = pwVar35 + 1;
                  bVar17 = true;
                  *pwVar35 = wVar19;
                }
              }
              else {
                if ((!bVar7) || (!(bool)(bVar17 ^ 1U) || wVar19 != wVar3)) {
                  if (wVar19 == L'\xffffffff') goto LAB_00159650;
                  lVar41 = lVar41 + -1;
                  _IO_sputbackwc(param_1,wVar19);
                  goto LAB_00159648;
                }
                if (local_418 == pwVar35) {
                  bVar17 = false;
                  FUN_00157058(&local_420,wVar19);
                }
                else {
                  local_420 = pwVar35 + 1;
                  bVar17 = false;
                  *pwVar35 = wVar19;
                }
              }
            }
          }
          else {
            if ((bVar9) && (iVar18 = iswxdigit(wVar19), iVar18 != 0)) goto LAB_00159614;
            if ((!bVar14) || (wVar22 = towlower(wVar19), wVar22 != local_590)) goto LAB_00159584;
            bVar17 = true;
            bVar15 = bVar17;
            if (local_418 == pwVar35) {
              FUN_00157058(&local_420);
            }
            else {
              local_420 = pwVar35 + 1;
              *pwVar35 = local_590;
            }
          }
          if (uVar20 == 0) goto LAB_00159648;
          if (wVar19 == L'\xffffffff') {
            puVar26 = PTR_00246e40;
            *(int *)(puVar26 + lVar6) = local_528;
            goto LAB_00159648;
          }
          puVar31 = *(undefined8 **)(param_1 + 0x28);
          if ((puVar31 == (undefined8 *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar31 = pwVar35 + 1;
          }
          if (wVar19 == L'\xffffffff') goto LAB_00159634;
          lVar41 = lVar41 + 1;
          uVar20 = uVar20 - (0 < (int)uVar20);
          pwVar35 = local_420;
        } while( true );
      }
      if (local_418 == local_420) {
        FUN_00157058(&local_420,wVar19);
      }
      else {
        *local_420 = wVar19;
        local_420 = local_420 + 1;
      }
      if (uVar20 == 0) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 == L'\xffffffff') {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      wVar21 = towlower(wVar19);
      if (wVar21 != 0x6e) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      iVar18 = uVar20 - (0 < (int)uVar20);
      if (local_420 == local_418) {
        FUN_00157058(&local_420,wVar19);
      }
      else {
        *local_420 = wVar19;
        local_420 = local_420 + 1;
      }
      if (iVar18 == 0) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 == L'\xffffffff') {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      lVar44 = lVar41 + 2;
      wVar21 = towlower(wVar19);
      if (wVar21 != 0x66) {
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      iVar18 = iVar18 - (uint)(0 < iVar18);
      if (local_420 == local_418) {
        FUN_00157058(&local_420,wVar19);
      }
      else {
        *local_420 = wVar19;
        local_420 = local_420 + 1;
      }
      if (iVar18 != 0) {
        puVar30 = *(ulong **)(param_1 + 0x28);
        if ((puVar30 == (ulong *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar30 = (ulong)(pwVar35 + 1);
        }
        if (wVar19 == L'\xffffffff') {
          puVar26 = PTR_00246e40;
          local_528 = *(int *)(puVar26 + lVar6);
          goto LAB_00157f40;
        }
        wVar21 = towlower(wVar19);
        if (wVar21 == 0x69) {
          iVar18 = iVar18 - (uint)(0 < iVar18);
          if (local_420 == local_418) {
            FUN_00157058(&local_420,wVar19);
          }
          else {
            *local_420 = wVar19;
            local_420 = local_420 + 1;
          }
          if (iVar18 == 0) {
            local_52c = 2;
            pwVar35 = local_518;
          }
          else {
            puVar30 = *(ulong **)(param_1 + 0x28);
            if ((puVar30 == (ulong *)0x0) ||
               (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
              wVar19 = __wuflow(param_1);
            }
            else {
              wVar19 = *pwVar35;
              *puVar30 = (ulong)(pwVar35 + 1);
            }
            if (wVar19 == L'\xffffffff') {
              local_52c = 2;
              pwVar35 = local_518;
            }
            else {
              wVar21 = towlower(wVar19);
              if (wVar21 == 0x6e) {
                uVar42 = iVar18 - (uint)(0 < iVar18);
                if (local_420 == local_418) {
                  FUN_00157058(&local_420,wVar19);
                }
                else {
                  *local_420 = wVar19;
                  local_420 = local_420 + 1;
                }
                if (uVar42 == 0) {
                  local_52c = 2;
                  pwVar35 = local_518;
                }
                else {
                  puVar30 = *(ulong **)(param_1 + 0x28);
                  if ((puVar30 == (ulong *)0x0) ||
                     (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
                    wVar19 = __wuflow(param_1);
                  }
                  else {
                    wVar19 = *pwVar35;
                    *puVar30 = (ulong)(pwVar35 + 1);
                  }
                  if (wVar19 == L'\xffffffff') {
                    local_52c = 2;
                    pwVar35 = local_518;
                  }
                  else {
                    wVar21 = towlower(wVar19);
                    if (wVar21 == 0x69) {
                      uVar20 = uVar42 - (0 < (int)uVar42);
                      if (local_420 == local_418) {
                        FUN_00157058(&local_420,wVar19);
                      }
                      else {
                        *local_420 = wVar19;
                        local_420 = local_420 + 1;
                      }
                      if (uVar42 == 0 < (int)uVar42) {
                        local_52c = 2;
                        pwVar35 = local_518;
                      }
                      else {
                        puVar30 = *(ulong **)(param_1 + 0x28);
                        if ((puVar30 == (ulong *)0x0) ||
                           (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
                          wVar19 = __wuflow(param_1);
                        }
                        else {
                          wVar19 = *pwVar35;
                          *puVar30 = (ulong)(pwVar35 + 1);
                        }
                        if (wVar19 == L'\xffffffff') {
                          local_52c = 2;
                          pwVar35 = local_518;
                        }
                        else {
                          wVar21 = towlower(wVar19);
                          if (wVar21 == 0x74) {
                            if (local_420 == local_418) {
                              FUN_00157058(&local_420,wVar19);
                            }
                            else {
                              *local_420 = wVar19;
                              local_420 = local_420 + 1;
                            }
                            if (uVar20 == 0 < (int)uVar20) {
                              local_52c = 2;
                              pwVar35 = local_518;
                            }
                            else {
                              puVar30 = *(ulong **)(param_1 + 0x28);
                              if ((puVar30 == (ulong *)0x0) ||
                                 (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35))
                              {
                                wVar19 = __wuflow(param_1);
                              }
                              else {
                                wVar19 = *pwVar35;
                                *puVar30 = (ulong)(pwVar35 + 1);
                              }
                              if (wVar19 == L'\xffffffff') {
                                local_52c = 2;
                                pwVar35 = local_518;
                              }
                              else {
                                lVar44 = lVar41 + 7;
                                wVar21 = towlower(wVar19);
                                if (wVar21 == 0x79) goto LAB_00159284;
                                local_52c = 2;
                                pwVar35 = local_518;
                              }
                            }
                          }
                          else {
                            local_52c = 2;
                            pwVar35 = local_518;
                          }
                        }
                      }
                    }
                    else {
                      local_52c = 2;
                      pwVar35 = local_518;
                    }
                  }
                }
              }
              else {
                local_52c = 2;
                pwVar35 = local_518;
              }
            }
          }
          goto LAB_001572c0;
        }
        _IO_sputbackwc(param_1,wVar19);
      }
    }
    goto LAB_00157f40;
  case L'C':
    goto switchD_00157928_caseD_43;
  case L'S':
    uVar42 = uVar45 & 8;
    if ((uVar45 >> 3 & 1) == 0) goto LAB_00158848;
    goto LAB_001588dc;
  case L'X':
  case L'x':
    goto switchD_00157928_caseD_58;
  case L'[':
switchD_00158200_caseD_5b:
    uVar42 = uVar45 & 8;
    iVar18 = (int)local_4e8;
    pwVar35 = local_518;
    if ((uVar45 & 1) == 0) {
      if ((uVar45 & 8) == 0) {
        if ((uVar45 & 0x2100) != 0) {
          if (local_560 == 0) {
            if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1))
            {
              local_538 = (long *)(local_4f8 + iVar18);
            }
            else {
              local_538 = local_500;
              local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            local_460 = param_3[2];
            local_458 = param_3[3];
            local_468 = param_3[1];
            bVar7 = false;
            bVar16 = false;
            plVar34 = (long *)*param_3;
            iVar18 = (int)local_458;
            while (local_560 = local_560 - 1, local_560 != 0) {
              if (iVar18 < 0) {
                iVar18 = iVar18 + 8;
                if (iVar18 < 1) {
                  bVar16 = true;
                }
                else {
                  bVar7 = true;
                  plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                  bVar16 = true;
                }
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              }
            }
            iVar39 = (int)local_458;
            if (bVar16) {
              local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
              local_458 = CONCAT44(local_458._4_4_,iVar18);
              iVar39 = iVar18;
            }
            local_470 = (long *)*param_3;
            if (bVar7) {
              local_470 = plVar34;
            }
            if (iVar39 < 0) {
              local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
              if (iVar39 + 8 < 1) {
                local_538 = (long *)(local_468 + iVar39);
                goto LAB_00158300;
              }
            }
            local_538 = local_470;
            local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
          }
LAB_00158300:
          local_538 = (long *)*local_538;
          if (local_538 == (long *)0x0) {
            local_52c = 2;
          }
          else {
            local_570 = malloc(100);
            *local_538 = (long)local_570;
            if (local_570 != (char *)0x0) goto LAB_0015755c;
            pwVar35 = local_518;
            if (uVar45 >> 0xd == 0) {
              local_52c = 2;
            }
            else {
              local_52c = 0;
              local_524 = -1;
            }
          }
          goto LAB_001572c0;
        }
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_00159e78;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00159e78:
        local_570 = (char *)*plVar34;
        if (local_570 == (char *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
      }
    }
    else if ((uVar45 & 8) == 0) {
      if ((uVar45 & 0x2100) == 0) {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_00159eb4;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00159eb4:
        local_568 = (wchar_t *)*plVar34;
        if (local_568 == (wchar_t *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
      }
      else {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            local_538 = (long *)(local_4f8 + iVar18);
          }
          else {
            local_538 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              local_538 = (long *)(local_468 + iVar39);
              goto LAB_00157534;
            }
          }
          local_538 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00157534:
        local_538 = (long *)*local_538;
        if (local_538 == (long *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
        local_568 = malloc(400);
        *local_538 = (long)local_568;
        if (local_568 == (wchar_t *)0x0) {
          pwVar35 = local_518;
          if (uVar45 >> 0xd == 0) {
            local_52c = 2;
          }
          else {
            local_52c = 0;
            local_524 = -1;
          }
          goto LAB_001572c0;
        }
LAB_0015755c:
        if (local_578 == (ulong *)0x0) {
LAB_00159988:
          puVar11 = puVar12 + -0x120;
          uVar43 = 1;
          *(undefined8 *)(puVar12 + -0x120) = 0;
          *(ulong **)(puVar12 + -0x118) = local_578;
          uVar24 = 0;
          local_578 = (ulong *)(puVar12 + -0x120);
        }
        else {
          uVar24 = *local_578;
          uVar43 = uVar24 + 1;
          puVar11 = puVar12;
          if (uVar24 == 0x20) goto LAB_00159988;
        }
        *local_578 = uVar43;
        local_578[uVar24 + 2] = (ulong)local_538;
        local_558 = 100;
        puVar12 = puVar11;
      }
    }
    plVar34 = local_538;
    wVar22 = *local_518;
    bVar16 = wVar22 != L'^';
    if (bVar16) {
      pwVar35 = local_518 + 1;
    }
    else {
      wVar22 = local_518[1];
      pwVar35 = local_518 + 2;
      local_518 = local_518 + 1;
    }
    if ((int)uVar20 < 0) {
      uVar20 = 0x7fffffff;
    }
    pwVar38 = local_518;
    if (wVar22 == L']') {
      wVar22 = local_518[1];
      pwVar38 = pwVar35;
    }
    while( true ) {
      pwVar35 = pwVar38 + 1;
      local_508 = local_518;
      if (wVar22 == L'\0') {
        local_52c = 2;
        goto LAB_001572c0;
      }
      if (wVar22 == L']') break;
      wVar22 = *pwVar35;
      pwVar38 = pwVar35;
    }
    if ((uVar45 & 1) != 0) {
      if (wVar19 == L'\xffffffff') {
        puVar8 = PTR_00246e40;
        *(int *)(puVar8 + lVar6) = local_528;
      }
      else {
        puVar31 = *(undefined8 **)(param_1 + 0x28);
        if ((puVar31 == (undefined8 *)0x0) ||
           (pwVar1 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar1)) {
          local_518 = pwVar35;
          wVar19 = __wuflow(param_1);
          pwVar35 = local_518;
        }
        else {
          wVar19 = *pwVar1;
          *puVar31 = pwVar1 + 1;
        }
        local_518 = pwVar35;
        pwVar35 = local_518;
        if (wVar19 != L'\xffffffff') {
          lVar41 = lVar44 + 1;
          lVar36 = (ulong)(uVar20 - 1) + lVar41;
          pwVar35 = local_508;
joined_r0x00159324:
          while (pwVar35 < pwVar38) {
            if ((((*pwVar35 == L'-') && (wVar22 = pwVar35[1], wVar22 != L'\0')) &&
                (pwVar35 + 1 != pwVar38 && pwVar35 != local_508)) &&
               ((uint)pwVar35[-1] <= (uint)wVar22)) {
              wVar29 = pwVar35[-1] + L'\x01';
              if ((uint)wVar29 <= (uint)wVar22 && wVar19 != wVar29) {
                do {
                  wVar29 = wVar29 + L'\x01';
                } while (wVar19 != wVar29 && (uint)wVar29 <= (uint)wVar22);
              }
              if ((uint)wVar29 <= (uint)wVar22) goto LAB_001593a0;
              pwVar35 = pwVar35 + 2;
            }
            else {
              if (*pwVar35 == wVar19) {
LAB_001593a0:
                if (bVar16) break;
                goto LAB_001593a4;
              }
              pwVar35 = pwVar35 + 1;
            }
          }
          if (pwVar38 == pwVar35 && bVar16) {
LAB_001593a4:
            lVar41 = lVar41 + -1;
            _IO_sputbackwc(param_1,wVar19);
            goto LAB_001593b4;
          }
          if ((uVar45 & 8) == 0) {
            pwVar35 = local_568 + 1;
            *local_568 = wVar19;
            local_568 = pwVar35;
            if ((uVar45 & 0x2100) != 0) {
              lVar37 = local_558 * 4;
              if (pwVar35 == (wchar_t *)(*local_538 + lVar37)) {
                pvVar28 = realloc((void *)*local_538,local_558 << 3);
                if (pvVar28 == (void *)0x0) {
                  local_558 = local_558 + 1;
                  pvVar28 = realloc((void *)*local_538,lVar37 + 4);
                  if (pvVar28 == (void *)0x0) {
                    pwVar35 = local_518;
                    if (uVar45 >> 0xd == 0) {
                      local_538 = (long *)0x0;
                      local_524 = local_524 + 1;
                      local_52c = 2;
                      *(undefined4 *)(*plVar34 + lVar37 + -4) = 0;
                    }
                    else {
                      local_52c = 0;
                      local_524 = -1;
                    }
                    goto LAB_001572c0;
                  }
                  *local_538 = (long)pvVar28;
                  local_568 = (wchar_t *)((long)pvVar28 + lVar37);
                }
                else {
                  *local_538 = (long)pvVar28;
                  local_558 = local_558 << 1;
                  local_568 = (wchar_t *)((long)pvVar28 + lVar37);
                }
              }
            }
          }
          if (lVar41 == lVar36) goto LAB_001593b4;
          puVar31 = *(undefined8 **)(param_1 + 0x28);
          if ((puVar31 == (undefined8 *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar31 = pwVar35 + 1;
          }
          if (wVar19 != L'\xffffffff') {
            lVar41 = lVar41 + 1;
            pwVar35 = local_508;
            goto joined_r0x00159324;
          }
          puVar26 = PTR_00246e40;
          local_528 = *(int *)(puVar26 + lVar6);
LAB_001593b4:
          if (lVar41 == lVar44) {
            local_52c = 2;
            pwVar35 = local_518;
            goto LAB_001572c0;
          }
          lVar44 = lVar41;
          if ((uVar45 & 8) == 0) {
            *local_568 = L'\0';
            if ((uVar45 & 0x2100) != 0) {
              sVar32 = (long)(local_568 + 1) - *local_538;
              if ((local_558 != (long)sVar32 >> 2) &&
                 (pvVar28 = realloc((void *)*local_538,sVar32), pvVar28 != (void *)0x0)) {
                *local_538 = (long)pvVar28;
              }
            }
            local_524 = local_524 + 1;
            local_538 = (long *)0x0;
            pwVar35 = local_518;
            local_568 = local_568 + 1;
          }
          else {
            uVar42 = 0;
            pwVar35 = local_518;
          }
          goto LAB_001571dc;
        }
      }
      local_518 = pwVar35;
      local_52c = uVar45 & 1;
      pwVar35 = local_518;
      if (local_524 == 0) {
        local_524 = -1;
      }
      goto LAB_001572c0;
    }
    if (wVar19 == L'\xffffffff') {
      puVar8 = PTR_00246e40;
      *(int *)(puVar8 + lVar6) = local_528;
    }
    else {
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar1 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar1)) {
        local_518 = pwVar35;
        wVar19 = __wuflow(param_1);
        pwVar35 = local_518;
      }
      else {
        wVar19 = *pwVar1;
        *puVar30 = (ulong)(pwVar1 + 1);
      }
      local_518 = pwVar35;
      pwVar35 = local_518;
      if (wVar19 != L'\xffffffff') {
        lVar41 = lVar44 + 1;
        lVar36 = (ulong)(uVar20 - 1) + lVar41;
        local_510.__count = 0;
        local_510.__value.__wch = 0;
        pwVar35 = local_508;
joined_r0x00159ce8:
        while (pwVar35 < pwVar38) {
          if ((((*pwVar35 == L'-') && (wVar22 = pwVar35[1], wVar22 != L'\0')) &&
              (pwVar35 + 1 != pwVar38 && local_508 != pwVar35)) &&
             ((uint)pwVar35[-1] <= (uint)wVar22)) {
            wVar29 = pwVar35[-1] + L'\x01';
            if (wVar19 != wVar29 && (uint)wVar29 <= (uint)wVar22) {
              do {
                wVar29 = wVar29 + L'\x01';
              } while ((uint)wVar29 <= (uint)wVar22 && wVar19 != wVar29);
            }
            if ((uint)wVar29 <= (uint)wVar22) goto LAB_00159d64;
            pwVar35 = pwVar35 + 2;
          }
          else {
            if (*pwVar35 == wVar19) {
LAB_00159d64:
              if (bVar16) break;
              goto LAB_00159d68;
            }
            pwVar35 = pwVar35 + 1;
          }
        }
        if (pwVar38 == pwVar35 && bVar16) {
LAB_00159d68:
          lVar41 = lVar41 + -1;
          _IO_sputbackwc(param_1,wVar19);
          goto LAB_00159d88;
        }
        if ((uVar45 & 8) == 0) {
          pcVar33 = local_570;
          if (((uVar45 & 0x2100) != 0) &&
             (pvVar28 = (void *)*local_538,
             (long)((long)pvVar28 + (local_558 - (long)local_570)) < 0x11)) {
            lVar37 = (long)local_570 - (long)pvVar28;
            local_558 = local_558 << 1;
            pvVar28 = realloc(pvVar28,local_558);
            if (pvVar28 == (void *)0x0) {
              local_558 = lVar37 + 0x10;
              pvVar28 = realloc((void *)*local_538,local_558);
              if (pvVar28 == (void *)0x0) {
                pwVar35 = local_518;
                if (uVar45 >> 0xd == 0) {
                  local_538 = (long *)0x0;
                  local_524 = local_524 + 1;
                  local_52c = 2;
                  *(undefined1 *)(*plVar34 + lVar37) = 0;
                }
                else {
                  local_52c = 0;
                  local_524 = -1;
                }
                goto LAB_001572c0;
              }
              local_570 = (char *)((long)pvVar28 + lVar37);
              *local_538 = (long)pvVar28;
              pcVar33 = local_570;
            }
            else {
              local_570 = (char *)((long)pvVar28 + lVar37);
              *local_538 = (long)pvVar28;
              pcVar33 = local_570;
            }
          }
        }
        else {
          pcVar33 = (char *)0x0;
        }
        sVar32 = c32rtomb(pcVar33,wVar19,&local_510);
        if (sVar32 == 0xffffffffffffffff) {
          puVar8 = PTR_00246e40;
          local_52c = 4;
          *(undefined4 *)(puVar8 + lVar6) = 0x54;
          pwVar35 = local_518;
          goto LAB_001572c0;
        }
        if (0x10 < sVar32) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("n <= MB_LEN_MAX","vfscanf.c",0xb3b,"_IO_vfwscanf");
        }
        local_570 = local_570 + sVar32;
        if (lVar41 == lVar36) goto LAB_00159d88;
        puVar31 = *(undefined8 **)(param_1 + 0x28);
        if ((puVar31 == (undefined8 *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar31 = pwVar35 + 1;
        }
        if (wVar19 != L'\xffffffff') {
          lVar41 = lVar41 + 1;
          pwVar35 = local_508;
          goto joined_r0x00159ce8;
        }
        puVar26 = PTR_00246e40;
        local_528 = *(int *)(puVar26 + lVar6);
LAB_00159d88:
        if (lVar41 == lVar44) {
          local_52c = 2;
          pwVar35 = local_518;
          goto LAB_001572c0;
        }
        lVar44 = lVar41;
        if ((uVar45 & 8) == 0) {
          sVar32 = c32rtomb((char *)&local_470,L'\0',&local_510);
          if (sVar32 == 0) {
            pcVar33 = local_570 + 1;
            *local_570 = '\0';
            local_570 = pcVar33;
            if ((uVar45 & 0x2100) != 0) goto LAB_0015a75c;
          }
          else if ((uVar45 & 0x2100) == 0) {
            pvVar28 = memcpy(local_570,&local_470,sVar32);
            *(undefined1 *)((long)pvVar28 + sVar32) = 0;
            local_570 = (char *)((long)pvVar28 + sVar32 + 1);
          }
          else {
            pvVar28 = (void *)*local_538;
            if ((char *)((long)pvVar28 + local_558) <= local_570 + sVar32) {
              lVar41 = (long)local_570 - (long)pvVar28;
              local_558 = lVar41 + 1 + sVar32;
              pvVar28 = realloc(pvVar28,local_558);
              if (pvVar28 == (void *)0x0) {
                if (uVar45 >> 0xd == 0) {
                  uVar42 = 2;
                  local_538 = (long *)0x0;
                  local_524 = local_524 + 1;
                  *(undefined1 *)(*plVar34 + lVar41) = 0;
                }
                else {
                  local_524 = -1;
                }
                local_52c = uVar42;
                pwVar35 = local_518;
                goto LAB_001572c0;
              }
              *local_538 = (long)pvVar28;
              local_570 = (char *)((long)pvVar28 + lVar41);
            }
            pvVar28 = memcpy(local_570,&local_470,sVar32);
            *(undefined1 *)((long)pvVar28 + sVar32) = 0;
            local_570 = (char *)((long)pvVar28 + sVar32 + 1);
LAB_0015a75c:
            sVar32 = (long)local_570 - *local_538;
            if (sVar32 != local_558) {
              pvVar28 = realloc((void *)*local_538,sVar32);
              if (pvVar28 != (void *)0x0) {
                *local_538 = (long)pvVar28;
              }
            }
          }
          local_538 = (long *)0x0;
          local_524 = local_524 + 1;
          pwVar35 = local_518;
        }
        else {
          uVar42 = 0;
          pwVar35 = local_518;
        }
        goto LAB_001571dc;
      }
    }
    local_518 = pwVar35;
    pwVar35 = local_518;
    if (local_524 == 0) {
      local_524 = -1;
    }
    else {
    }
    goto LAB_001572c0;
  case L'c':
switchD_00157928_caseD_63:
    lVar41 = lVar44;
    if ((uVar45 & 1) == 0) {
      uVar42 = uVar45 & 8;
      if (uVar20 == 0xffffffff) {
        uVar20 = 1;
      }
      if ((uVar45 >> 3 & 1) == 0) {
        iVar18 = (int)local_4e8;
        pwVar35 = local_518;
        if ((uVar45 & 0x2100) == 0) {
          if (local_560 == 0) {
            if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1))
            {
              plVar34 = (long *)(local_4f8 + iVar18);
            }
            else {
              plVar34 = local_500;
              local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            local_460 = param_3[2];
            local_458 = param_3[3];
            local_468 = param_3[1];
            bVar7 = false;
            bVar16 = false;
            plVar34 = (long *)*param_3;
            iVar18 = (int)local_458;
            while (local_560 = local_560 - 1, local_560 != 0) {
              if (iVar18 < 0) {
                iVar18 = iVar18 + 8;
                if (iVar18 < 1) {
                  bVar16 = true;
                }
                else {
                  bVar7 = true;
                  plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                  bVar16 = true;
                }
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              }
            }
            iVar39 = (int)local_458;
            if (bVar16) {
              local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
              local_458 = CONCAT44(local_458._4_4_,iVar18);
              iVar39 = iVar18;
            }
            local_470 = (long *)*param_3;
            if (bVar7) {
              local_470 = plVar34;
            }
            if (iVar39 < 0) {
              local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
              if (iVar39 + 8 < 1) {
                plVar34 = (long *)(local_468 + iVar39);
                goto LAB_0015a094;
              }
            }
            plVar34 = local_470;
            local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
          }
LAB_0015a094:
          local_570 = (char *)*plVar34;
          if (local_570 == (char *)0x0) {
            local_52c = 2;
            goto LAB_001572c0;
          }
        }
        else {
          if (local_560 == 0) {
            if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1))
            {
              local_538 = (long *)(local_4f8 + iVar18);
            }
            else {
              local_538 = local_500;
              local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            local_460 = param_3[2];
            local_458 = param_3[3];
            local_468 = param_3[1];
            bVar7 = false;
            bVar16 = false;
            plVar34 = (long *)*param_3;
            iVar18 = (int)local_458;
            while (local_560 = local_560 - 1, local_560 != 0) {
              if (iVar18 < 0) {
                iVar18 = iVar18 + 8;
                if (iVar18 < 1) {
                  bVar16 = true;
                }
                else {
                  bVar7 = true;
                  plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                  bVar16 = true;
                }
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              }
            }
            iVar39 = (int)local_458;
            if (bVar16) {
              local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
              local_458 = CONCAT44(local_458._4_4_,iVar18);
              iVar39 = iVar18;
            }
            local_470 = (long *)*param_3;
            if (bVar7) {
              local_470 = plVar34;
            }
            if (iVar39 < 0) {
              local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
              if (iVar39 + 8 < 1) {
                local_538 = (long *)(local_468 + iVar39);
                goto LAB_00158680;
              }
            }
            local_538 = local_470;
            local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
          }
LAB_00158680:
          local_538 = (long *)*local_538;
          if (local_538 == (long *)0x0) {
            local_52c = 2;
            goto LAB_001572c0;
          }
          local_570 = malloc(100);
          *local_538 = (long)local_570;
          if (local_570 == (char *)0x0) {
            pwVar35 = local_518;
            if (uVar45 >> 0xd == 0) {
              local_52c = 2;
            }
            else {
              local_52c = 0;
              local_524 = -1;
            }
            goto LAB_001572c0;
          }
          if (local_578 == (ulong *)0x0) {
LAB_0015a294:
            puVar11 = puVar12 + -0x120;
            uVar43 = 1;
            *(undefined8 *)(puVar12 + -0x120) = 0;
            *(ulong **)(puVar12 + -0x118) = local_578;
            uVar24 = 0;
            local_578 = (ulong *)(puVar12 + -0x120);
          }
          else {
            uVar24 = *local_578;
            uVar43 = uVar24 + 1;
            puVar11 = puVar12;
            if (uVar24 == 0x20) goto LAB_0015a294;
          }
          *local_578 = uVar43;
          local_578[uVar24 + 2] = (ulong)local_538;
          local_558 = 100;
          puVar12 = puVar11;
        }
      }
      if (wVar19 == L'\xffffffff') {
        puVar8 = PTR_00246e40;
        *(int *)(puVar8 + lVar6) = local_528;
      }
      else {
        puVar30 = *(ulong **)(param_1 + 0x28);
        if ((puVar30 == (ulong *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar30 = (ulong)(pwVar35 + 1);
        }
        if (wVar19 != L'\xffffffff') {
          local_510.__count = 0;
          local_510.__value.__wch = 0;
          do {
            lVar44 = lVar44 + 1;
            if (((uVar45 & 0x2008) == 0x2000) &&
               (pvVar28 = (void *)*local_538,
               (long)((long)pvVar28 + (local_558 - (long)local_570)) < 0x11)) {
              lVar41 = (long)local_570 - (long)pvVar28;
              local_558 = local_558 << 1;
              pvVar28 = realloc(pvVar28,local_558);
              if (pvVar28 == (void *)0x0) {
                local_558 = lVar41 + 0x10;
                pvVar28 = realloc((void *)*local_538,local_558);
                if (pvVar28 == (void *)0x0) {
                  local_52c = 0;
                  local_524 = -1;
                  pwVar35 = local_518;
                  goto LAB_001572c0;
                }
                local_570 = (char *)((long)pvVar28 + lVar41);
                *local_538 = (long)pvVar28;
              }
              else {
                local_570 = (char *)((long)pvVar28 + lVar41);
                *local_538 = (long)pvVar28;
              }
            }
            pcVar33 = local_570;
            if ((uVar45 & 8) != 0) {
              pcVar33 = (char *)0x0;
            }
            sVar32 = c32rtomb(pcVar33,wVar19,&local_510);
            if (sVar32 == 0xffffffffffffffff) {
              pwVar35 = local_518;
              if (local_524 == 0) {
                local_524 = -1;
              }
              goto LAB_001572c0;
            }
            uVar20 = uVar20 - 1;
            local_570 = local_570 + sVar32;
            if ((int)uVar20 < 1) goto LAB_00158d30;
            puVar31 = *(undefined8 **)(param_1 + 0x28);
            if ((puVar31 == (undefined8 *)0x0) ||
               (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
              wVar19 = __wuflow(param_1);
            }
            else {
              wVar19 = *pwVar35;
              *puVar31 = pwVar35 + 1;
            }
          } while (wVar19 != L'\xffffffff');
          puVar26 = PTR_00246e40;
          local_528 = *(int *)(puVar26 + lVar6);
LAB_00158d30:
          if ((uVar45 & 8) == 0) {
joined_r0x0015ac28:
            if ((uVar45 & 0x2100) != 0) {
LAB_001585c4:
              sVar32 = (long)local_570 - *local_538;
              if ((sVar32 != local_558) &&
                 (pvVar28 = realloc((void *)*local_538,sVar32), pvVar28 != (void *)0x0)) {
                *local_538 = (long)pvVar28;
              }
            }
            goto LAB_001585ec;
          }
          goto LAB_00157fd8;
        }
      }
      pwVar35 = local_518;
      if (local_524 == 0) {
        local_524 = -1;
      }
      goto LAB_001572c0;
    }
switchD_00157928_caseD_43:
    lVar44 = lVar41 + 1;
    if (uVar20 == 0xffffffff) {
      uVar20 = 1;
    }
    uVar42 = uVar45 & 8;
    if ((uVar45 >> 3 & 1) == 0) {
      iVar18 = (int)local_4e8;
      pwVar35 = local_518;
      if ((uVar45 & 0x2100) == 0) {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_0015913c;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_0015913c:
        local_568 = (wchar_t *)*plVar34;
        if (local_568 == (wchar_t *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
      }
      else {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            local_538 = (long *)(local_4f8 + iVar18);
          }
          else {
            local_538 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              local_538 = (long *)(local_468 + iVar39);
              goto LAB_00157bc4;
            }
          }
          local_538 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00157bc4:
        local_538 = (long *)*local_538;
        if (local_538 == (long *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
        uVar40 = uVar20;
        if (0x400 < (int)uVar20) {
          uVar40 = 0x400;
        }
        local_558 = (size_t)(int)uVar40;
        local_568 = malloc(local_558 << 2);
        *local_538 = (long)local_568;
        if (local_568 == (wchar_t *)0x0) {
          pwVar35 = local_518;
          if (uVar45 >> 0xd == 0) {
            local_52c = 2;
          }
          else {
            local_52c = 0;
            local_524 = -1;
          }
          goto LAB_001572c0;
        }
        if (local_578 == (ulong *)0x0) {
LAB_00159ed4:
          puVar11 = puVar12 + -0x120;
          uVar43 = 1;
          *(undefined8 *)(puVar12 + -0x120) = 0;
          *(ulong **)(puVar12 + -0x118) = local_578;
          uVar24 = 0;
          local_578 = (ulong *)(puVar12 + -0x120);
        }
        else {
          uVar24 = *local_578;
          uVar43 = uVar24 + 1;
          puVar11 = puVar12;
          if (uVar24 == 0x20) goto LAB_00159ed4;
        }
        *local_578 = uVar43;
        local_578[uVar24 + 2] = (ulong)local_538;
        puVar12 = puVar11;
      }
    }
    if (wVar19 == L'\xffffffff') {
      puVar8 = PTR_00246e40;
      *(int *)(puVar8 + lVar6) = local_528;
    }
    else {
      puVar31 = *(undefined8 **)(param_1 + 0x28);
      if ((puVar31 == (undefined8 *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar31 = pwVar35 + 1;
      }
      if (wVar19 != L'\xffffffff') {
        if ((uVar45 & 8) == 0) {
          lVar36 = (long)(int)uVar20;
          lVar41 = lVar44;
          sVar32 = local_558;
          while( true ) {
            local_558 = sVar32;
            if ((uVar45 & 0x2100) != 0) {
              lVar37 = sVar32 * 4;
              if (local_568 == (wchar_t *)(*local_538 + lVar37)) {
                local_558 = (long)(int)(uVar20 - 1);
                if ((long)sVar32 <= (lVar36 - lVar41) + lVar44) {
                  local_558 = sVar32;
                }
                local_558 = sVar32 + local_558;
                pvVar28 = realloc((void *)*local_538,local_558 * 4);
                if (pvVar28 == (void *)0x0) {
                  local_558 = sVar32 + 1;
                  pvVar28 = realloc((void *)*local_538,lVar37 + 4);
                  if (pvVar28 == (void *)0x0) {
                    local_52c = 0;
                    local_524 = -1;
                    pwVar35 = local_518;
                    goto LAB_001572c0;
                  }
                  *local_538 = (long)pvVar28;
                  local_568 = (wchar_t *)((long)pvVar28 + lVar37);
                }
                else {
                  local_568 = (wchar_t *)((long)pvVar28 + lVar37);
                  *local_538 = (long)pvVar28;
                }
              }
            }
            *local_568 = wVar19;
            uVar20 = uVar20 - 1;
            local_568 = local_568 + 1;
            if ((int)uVar20 < 1) goto LAB_00158ae8;
            puVar31 = *(undefined8 **)(param_1 + 0x28);
            if ((puVar31 == (undefined8 *)0x0) ||
               (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
              wVar19 = __wuflow(param_1);
            }
            else {
              wVar19 = *pwVar35;
              *puVar31 = pwVar35 + 1;
            }
            if (wVar19 == L'\xffffffff') break;
            lVar41 = lVar41 + 1;
            sVar32 = local_558;
          }
          puVar26 = PTR_00246e40;
          local_528 = *(int *)(puVar26 + lVar6);
LAB_00158ae8:
          if ((uVar45 & 0x2100) != 0) {
            sVar32 = (long)local_568 - *local_538;
            if ((local_558 != (long)sVar32 >> 2) &&
               (pvVar28 = realloc((void *)*local_538,sVar32), pvVar28 != (void *)0x0)) {
              *local_538 = (long)pvVar28;
            }
          }
          local_524 = local_524 + 1;
          local_538 = (long *)0x0;
          pwVar35 = local_518;
          lVar44 = lVar41;
        }
        else if ((int)uVar20 < 2) {
          uVar42 = 0;
          pwVar35 = local_518;
        }
        else {
          do {
            puVar31 = *(undefined8 **)(param_1 + 0x28);
            if ((puVar31 == (undefined8 *)0x0) ||
               (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
              wVar19 = __wuflow(param_1);
            }
            else {
              wVar19 = *pwVar35;
              *puVar31 = pwVar35 + 1;
            }
            pwVar35 = local_518;
            if (wVar19 == L'\xffffffff') {
              puVar26 = PTR_00246e40;
              uVar42 = 0;
              local_528 = *(int *)(puVar26 + lVar6);
              goto LAB_001571dc;
            }
            lVar44 = lVar44 + 1;
          } while (lVar44 != (ulong)(uVar20 - 2) + lVar41 + 2);
          uVar42 = 0;
        }
        goto LAB_001571dc;
      }
    }
    pwVar35 = local_518;
    if (local_524 == 0) {
      local_524 = -1;
    }
    goto LAB_001572c0;
  case L'd':
switchD_00157928_caseD_64:
    bVar14 = true;
switchD_00157928_caseD_75:
    bVar15 = false;
    uVar42 = 10;
    break;
  case L'i':
switchD_00157928_caseD_69:
    bVar15 = false;
    bVar14 = true;
    uVar42 = 0;
    break;
  case L'n':
switchD_00157928_caseD_6e:
    uVar42 = uVar45 & 8;
    if ((uVar45 >> 3 & 1) != 0) goto LAB_00157fd8;
    iVar18 = (int)local_4e8;
    pwVar35 = local_518;
    if ((uVar45 & 1) == 0) {
      if (bVar9) {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_001597d0;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_001597d0:
        uVar42 = 0;
        *(short *)*plVar34 = (short)lVar44;
      }
      else if (bVar13) {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_0015a464;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_0015a464:
        uVar42 = 0;
        *(char *)*plVar34 = (char)lVar44;
      }
      else {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_0015a068;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_0015a068:
        *(int *)*plVar34 = (int)lVar44;
        uVar42 = 0;
      }
    }
    else {
      if (local_560 == 0) {
        if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
          plVar34 = (long *)(local_4f8 + iVar18);
        }
        else {
          plVar34 = local_500;
          local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = (long *)*param_3;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        iVar39 = (int)local_458;
        if (bVar16) {
          local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
          local_458 = CONCAT44(local_458._4_4_,iVar18);
          iVar39 = iVar18;
        }
        local_470 = (long *)*param_3;
        if (bVar7) {
          local_470 = plVar34;
        }
        if (iVar39 < 0) {
          local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
          if (iVar39 + 8 < 1) {
            plVar34 = (long *)(local_468 + iVar39);
            goto LAB_00158630;
          }
        }
        plVar34 = local_470;
        local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00158630:
      *(long *)*plVar34 = lVar44;
    }
    goto LAB_001571dc;
  case L'o':
    uVar42 = 8;
    goto LAB_0015793c;
  case L'p':
switchD_00157928_caseD_70:
    uVar45 = uVar45 & 0xfffffff9 | 0x1001;
    bVar9 = false;
    bVar15 = true;
switchD_00157928_caseD_58:
    bVar14 = false;
    uVar42 = 0x10;
    break;
  case L's':
switchD_00157928_caseD_73:
    uVar42 = uVar45 & 8;
    if ((uVar45 & 1) != 0) goto LAB_00158844;
    if ((uVar45 & 8) == 0) {
      iVar18 = (int)local_4e8;
      pwVar35 = local_518;
      if ((uVar45 & 0x2100) == 0) {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            plVar34 = (long *)(local_4f8 + iVar18);
          }
          else {
            plVar34 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              plVar34 = (long *)(local_468 + iVar39);
              goto LAB_0015a020;
            }
          }
          plVar34 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_0015a020:
        local_570 = (char *)*plVar34;
        if (local_570 == (char *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
      }
      else {
        if (local_560 == 0) {
          if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
            local_538 = (long *)(local_4f8 + iVar18);
          }
          else {
            local_538 = local_500;
            local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_460 = param_3[2];
          local_458 = param_3[3];
          local_468 = param_3[1];
          bVar7 = false;
          bVar16 = false;
          plVar34 = (long *)*param_3;
          iVar18 = (int)local_458;
          while (local_560 = local_560 - 1, local_560 != 0) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + 8;
              if (iVar18 < 1) {
                bVar16 = true;
              }
              else {
                bVar7 = true;
                plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
                bVar16 = true;
              }
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            }
          }
          iVar39 = (int)local_458;
          if (bVar16) {
            local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
            local_458 = CONCAT44(local_458._4_4_,iVar18);
            iVar39 = iVar18;
          }
          local_470 = (long *)*param_3;
          if (bVar7) {
            local_470 = plVar34;
          }
          if (iVar39 < 0) {
            local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
            if (iVar39 + 8 < 1) {
              local_538 = (long *)(local_468 + iVar39);
              goto LAB_001583fc;
            }
          }
          local_538 = local_470;
          local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        }
LAB_001583fc:
        local_538 = (long *)*local_538;
        if (local_538 == (long *)0x0) {
          local_52c = 2;
          goto LAB_001572c0;
        }
        local_570 = malloc(100);
        *local_538 = (long)local_570;
        if (local_570 == (char *)0x0) {
          pwVar35 = local_518;
          if (uVar45 >> 0xd == 0) {
            local_52c = 2;
          }
          else {
            local_52c = 0;
            local_524 = -1;
          }
          goto LAB_001572c0;
        }
        if (local_578 == (ulong *)0x0) {
LAB_0015a2e8:
          puVar11 = puVar12 + -0x120;
          uVar43 = 1;
          *(undefined8 *)(puVar12 + -0x120) = 0;
          *(ulong **)(puVar12 + -0x118) = local_578;
          uVar24 = 0;
          local_578 = (ulong *)(puVar12 + -0x120);
        }
        else {
          uVar24 = *local_578;
          uVar43 = uVar24 + 1;
          puVar11 = puVar12;
          if (uVar24 == 0x20) goto LAB_0015a2e8;
        }
        *local_578 = uVar43;
        local_578[uVar24 + 2] = (ulong)local_538;
        local_558 = 100;
        puVar12 = puVar11;
      }
    }
    plVar34 = local_538;
    if (wVar19 == L'\xffffffff') {
      puVar8 = PTR_00246e40;
      *(int *)(puVar8 + lVar6) = local_528;
    }
    else {
      puVar30 = *(ulong **)(param_1 + 0x28);
      if ((puVar30 == (ulong *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar30 = (ulong)(pwVar35 + 1);
      }
      if (wVar19 != L'\xffffffff') {
        local_510.__count = 0;
        local_510.__value.__wch = 0;
        iVar18 = iswspace(wVar19);
        lVar41 = lVar44;
        while (lVar44 = lVar41 + 1, iVar18 == 0) {
          if ((uVar45 & 8) == 0) {
            pcVar33 = local_570;
            if (((uVar45 & 0x2100) != 0) &&
               (pvVar28 = (void *)*local_538,
               (long)((long)pvVar28 + (local_558 - (long)local_570)) < 0x11)) {
              lVar41 = (long)local_570 - (long)pvVar28;
              local_558 = local_558 << 1;
              pvVar28 = realloc(pvVar28,local_558);
              if (pvVar28 == (void *)0x0) {
                local_558 = lVar41 + 0x10;
                pvVar28 = realloc((void *)*local_538,local_558);
                if (pvVar28 == (void *)0x0) {
                  pwVar35 = local_518;
                  if (uVar45 >> 0xd == 0) {
                    local_538 = (long *)0x0;
                    local_524 = local_524 + 1;
                    local_52c = 2;
                    *(undefined1 *)(*plVar34 + lVar41) = 0;
                  }
                  else {
                    local_52c = 0;
                    local_524 = -1;
                  }
                  goto LAB_001572c0;
                }
                local_570 = (char *)((long)pvVar28 + lVar41);
                *local_538 = (long)pvVar28;
                pcVar33 = local_570;
              }
              else {
                local_570 = (char *)((long)pvVar28 + lVar41);
                *local_538 = (long)pvVar28;
                pcVar33 = local_570;
              }
            }
          }
          else {
            pcVar33 = (char *)0x0;
          }
          sVar32 = c32rtomb(pcVar33,wVar19,&local_510);
          if (sVar32 == 0xffffffffffffffff) {
            puVar8 = PTR_00246e40;
            local_52c = 4;
            *(undefined4 *)(puVar8 + lVar6) = 0x54;
            pwVar35 = local_518;
            goto LAB_001572c0;
          }
          if (0x10 < sVar32) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("n <= MB_LEN_MAX","vfscanf.c",0x449,"_IO_vfwscanf");
          }
          local_570 = local_570 + sVar32;
          if ((0 < (int)uVar20) && (uVar20 = uVar20 - 1, uVar20 == 0)) goto LAB_00158558;
          puVar30 = *(ulong **)(param_1 + 0x28);
          if ((puVar30 == (ulong *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar30 = (ulong)(pwVar35 + 1);
          }
          if (wVar19 == L'\xffffffff') {
            puVar26 = PTR_00246e40;
            local_528 = *(int *)(puVar26 + lVar6);
            goto LAB_00158558;
          }
          iVar18 = iswspace(wVar19);
          lVar41 = lVar44;
        }
        _IO_sputbackwc(param_1,wVar19);
        lVar44 = lVar41;
LAB_00158558:
        if ((uVar45 & 8) != 0) goto LAB_00157fd8;
        sVar32 = c32rtomb((char *)&local_470,L'\0',&local_510);
        if (sVar32 == 0) {
          *local_570 = '\0';
          local_570 = local_570 + 1;
          goto joined_r0x0015ac28;
        }
        if ((uVar45 & 0x2100) != 0) {
          pvVar28 = (void *)*local_538;
          if ((char *)((long)pvVar28 + local_558) <= local_570 + sVar32) {
            lVar41 = (long)local_570 - (long)pvVar28;
            local_558 = lVar41 + 1 + sVar32;
            pvVar28 = realloc(pvVar28,local_558);
            if (pvVar28 == (void *)0x0) {
              if (uVar45 >> 0xd == 0) {
                uVar42 = 2;
                local_538 = (long *)0x0;
                local_524 = local_524 + 1;
                *(undefined1 *)(*plVar34 + lVar41) = 0;
              }
              else {
                local_524 = -1;
              }
              local_52c = uVar42;
              pwVar35 = local_518;
              goto LAB_001572c0;
            }
            *local_538 = (long)pvVar28;
            local_570 = (char *)((long)pvVar28 + lVar41);
          }
          pvVar28 = memcpy(local_570,&local_470,sVar32);
          *(undefined1 *)((long)pvVar28 + sVar32) = 0;
          local_570 = (char *)((long)pvVar28 + sVar32 + 1);
          goto LAB_001585c4;
        }
        pvVar28 = memcpy(local_570,&local_470,sVar32);
        *(undefined1 *)((long)pvVar28 + sVar32) = 0;
        local_570 = (char *)((long)pvVar28 + sVar32 + 1);
LAB_001585ec:
        local_538 = (long *)0x0;
        local_524 = local_524 + 1;
        pwVar35 = local_518;
        goto LAB_001571dc;
      }
    }
    pwVar35 = local_518;
    if (local_524 == 0) {
      local_524 = -1;
    }
    goto LAB_001572c0;
  case L'u':
    uVar42 = 10;
    goto LAB_0015793c;
  }
LAB_00157934:
  lVar41 = lVar44;
  if (wVar19 == L'\xffffffff') {
    puVar26 = PTR_00246e40;
LAB_001581ac:
    *(int *)(puVar26 + lVar6) = local_528;
LAB_001581b4:
    pwVar35 = local_518;
    if (local_524 == 0) {
      local_524 = -1;
    }
    goto LAB_001572c0;
  }
LAB_0015793c:
  puVar31 = *(undefined8 **)(param_1 + 0x28);
  if ((puVar31 == (undefined8 *)0x0) ||
     (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
    wVar19 = __wuflow(param_1);
  }
  else {
    wVar19 = *pwVar35;
    *puVar31 = pwVar35 + 1;
  }
  if (wVar19 == L'\xffffffff') goto LAB_001581b4;
  lVar44 = lVar41 + 1;
  if ((wVar19 + L'\xffffffd5' & 0xfffffffdU) == 0) {
    if (local_420 == local_418) {
      FUN_00157058(&local_420,wVar19);
    }
    else {
      *local_420 = wVar19;
      local_420 = local_420 + 1;
    }
    puVar31 = *(undefined8 **)(param_1 + 0x28);
    uVar20 = uVar20 - (0 < (int)uVar20);
    if ((puVar31 == (undefined8 *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar31 = pwVar35 + 1;
    }
    bVar17 = uVar20 != 0;
    if (wVar19 != L'\xffffffff') {
      lVar44 = lVar41 + 2;
      goto LAB_00157978;
    }
    puVar26 = PTR_00246e40;
    local_528 = *(int *)(puVar26 + lVar6);
LAB_00157ff4:
    if (uVar42 != 0) {
LAB_001579f4:
      if (uVar42 != 10) goto LAB_00157a04;
    }
    uVar42 = 10;
    if (!bVar16) {
LAB_00157a04:
      puVar26 = PTR_00246e40;
LAB_00157a10:
      if (uVar20 != 0 && wVar19 != L'\xffffffff') {
        do {
          if (uVar42 == 0x10) {
            iVar18 = iswxdigit(wVar19);
            if (iVar18 == 0) break;
            if (local_418 != local_420) goto LAB_00157a60;
LAB_00157d20:
            FUN_00157058(&local_420,wVar19);
            puVar31 = *(undefined8 **)(param_1 + 0x28);
            uVar20 = uVar20 - (0 < (int)uVar20);
            if (puVar31 == (undefined8 *)0x0) goto LAB_00157d40;
LAB_00157a80:
            pwVar35 = (wchar_t *)*puVar31;
            if ((wchar_t *)puVar31[1] <= pwVar35) goto LAB_00157d40;
            wVar19 = *pwVar35;
            *puVar31 = pwVar35 + 1;
          }
          else {
            if (((9 < (uint)(wVar19 + L'\xffffffd0')) || ((int)uVar42 <= wVar19 + L'\xffffffd0')) &&
               ((uVar42 != 10 || (!bVar7 || wVar19 != wVar3)))) break;
            if (local_418 == local_420) goto LAB_00157d20;
LAB_00157a60:
            pwVar35 = local_420 + 1;
            *local_420 = wVar19;
            puVar31 = *(undefined8 **)(param_1 + 0x28);
            uVar20 = uVar20 - (0 < (int)uVar20);
            local_420 = pwVar35;
            if (puVar31 != (undefined8 *)0x0) goto LAB_00157a80;
LAB_00157d40:
            wVar19 = __wuflow(param_1);
          }
          if (wVar19 == L'\xffffffff') goto LAB_00157d58;
          lVar44 = lVar44 + 1;
          if (uVar20 == 0 || wVar19 == L'\xffffffff') break;
        } while( true );
      }
      goto LAB_00157ab0;
    }
    p_Var27 = wctrans("to_inpunct");
    lVar41 = **(long **)(puVar8 + lVar6);
    iVar18 = *(int *)(lVar41 + 0x130);
    iVar39 = iVar18 + -1;
    if (p_Var27 != (wctrans_t)0x0) {
      uVar43 = -(ulong)(iVar18 + 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar18 + 2U) << 2;
      lVar36 = 0;
      puVar11 = puVar12;
      while( true ) {
        lVar37 = -(uVar43 + 0x1e & 0xfffffffffffffff0);
        puVar12 = puVar11 + lVar37;
        pwVar35 = *(wchar_t **)(lVar41 + (long)((int)lVar36 + 0x1f) * 8 + 0x40);
        local_4c0[lVar36] = (long)pwVar35;
        wmemcpy((wchar_t *)(puVar11 + lVar37),pwVar35,(long)iVar18);
        wVar21 = towctrans((int)lVar36 + 0x30,p_Var27);
        local_4c0[lVar36 + 10] = (long)puVar11 + lVar37;
        *(wint_t *)(puVar11 + (uVar43 - 8) + lVar37) = wVar21;
        *(undefined4 *)(puVar11 + (uVar43 - 4) + lVar37) = 0;
        if (lVar36 == 9) break;
        lVar36 = lVar36 + 1;
        lVar41 = **(long **)(puVar8 + lVar6);
        puVar11 = puVar11 + lVar37;
      }
      iVar39 = iVar18;
    }
    puVar26 = PTR_00246e40;
    uVar43 = 0;
LAB_00158f50:
    pwVar35 = local_420;
    if (uVar20 != 0 && wVar19 != L'\xffffffff') {
      uVar24 = -(uVar43 >> 0x1f) & 0xfffffffc00000000 | uVar43 << 2;
      plVar34 = *(long **)(puVar8 + lVar6);
      lVar41 = 0;
LAB_00158fa8:
      if (p_Var27 == (wctrans_t)0x0) {
        lVar36 = *(long *)(*plVar34 + (long)((int)lVar41 + 0x1f) * 8 + 0x40);
      }
      else {
        lVar36 = local_4c0[lVar41 + 10];
      }
      lVar37 = lVar36 + uVar24;
      wVar22 = *(wchar_t *)(lVar36 + uVar24);
      local_4c0[lVar41] = lVar37;
      uVar42 = (uint)uVar43;
      if (wVar22 != wVar19) goto code_r0x00158f94;
      uVar24 = uVar43;
LAB_00159070:
      iVar39 = (int)uVar24;
      wVar19 = (int)lVar41 + L'0';
      goto LAB_0015900c;
    }
LAB_001590c0:
    uVar42 = 10;
  }
  else {
    bVar17 = true;
LAB_00157978:
    if (wVar19 != L'0' || !bVar17) goto LAB_00157ff4;
    uVar20 = uVar20 - (0 < (int)uVar20);
    if (local_418 == local_420) {
      FUN_00157058(&local_420,0x30);
    }
    else {
      *local_420 = L'0';
      local_420 = local_420 + 1;
    }
    puVar30 = *(ulong **)(param_1 + 0x28);
    if ((puVar30 == (ulong *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar30 = (ulong)(pwVar35 + 1);
    }
    if (wVar19 == L'\xffffffff') {
      puVar26 = PTR_00246e40;
      local_528 = *(int *)(puVar26 + lVar6);
    }
    else {
      lVar44 = lVar44 + 1;
    }
    if ((uVar20 == 0) || (wVar21 = towlower(wVar19), wVar21 != 0x78)) {
      if (uVar42 == 0) {
        uVar42 = 8;
        goto LAB_00157a04;
      }
      goto LAB_001579f4;
    }
    if ((uVar42 & 0xffffffef) != 0) goto LAB_001579f4;
    uVar20 = uVar20 - (0 < (int)uVar20);
    if (wVar19 == L'\xffffffff') {
      puVar26 = PTR_00246e40;
      *(int *)(puVar26 + lVar6) = local_528;
    }
    else {
      puVar31 = *(undefined8 **)(param_1 + 0x28);
      if ((puVar31 == (undefined8 *)0x0) ||
         (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
        wVar19 = __wuflow(param_1);
      }
      else {
        wVar19 = *pwVar35;
        *puVar31 = pwVar35 + 1;
      }
      if (wVar19 != L'\xffffffff') {
        lVar44 = lVar44 + 1;
        uVar42 = 0x10;
        goto LAB_00157a04;
      }
      puVar26 = PTR_00246e40;
      local_528 = *(int *)(puVar26 + lVar6);
    }
    uVar42 = 0x10;
    wVar19 = L'\xffffffff';
  }
LAB_00157ab0:
  pwVar35 = local_518;
  if (local_420 == (wchar_t *)0x0) {
    puVar8 = PTR_00246e40;
    local_52c = 0;
    local_524 = -1;
    *(undefined4 *)(puVar8 + lVar6) = 0xc;
    goto LAB_001572c0;
  }
  if (local_420 == local_410) {
    if ((!bVar15) || (wVar19 != L'(' || uVar20 < 5)) goto LAB_00158b44;
    puVar30 = *(ulong **)(param_1 + 0x28);
    if ((puVar30 == (ulong *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar30 = (ulong)(pwVar35 + 1);
    }
    if (wVar19 == L'\xffffffff') {
      wVar21 = towlower(0xffffffff);
      if (wVar21 == 0x6e) {
LAB_00158b94:
        local_52c = 2;
        pwVar35 = local_518;
      }
      else {
        local_52c = 2;
        pwVar35 = local_518;
      }
    }
    else {
      wVar21 = towlower(wVar19);
      if (wVar21 == 0x6e) {
        puVar30 = *(ulong **)(param_1 + 0x28);
        if ((puVar30 == (ulong *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar30 = (ulong)(pwVar35 + 1);
        }
        if (wVar19 == L'\xffffffff') {
          wVar21 = towlower(0xffffffff);
          local_52c = 2;
          pwVar35 = local_518;
          if (wVar21 != 0x69) goto LAB_00158b94;
          goto LAB_001572c0;
        }
        wVar21 = towlower(wVar19);
        if (wVar21 == 0x69) {
          puVar30 = *(ulong **)(param_1 + 0x28);
          if ((puVar30 == (ulong *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar30 = (ulong)(pwVar35 + 1);
          }
          if (wVar19 == L'\xffffffff') {
            local_52c = 2;
            pwVar35 = local_518;
            goto LAB_001572c0;
          }
          wVar21 = towlower(wVar19);
          if (wVar21 == 0x6c) {
            puVar31 = *(undefined8 **)(param_1 + 0x28);
            if ((puVar31 == (undefined8 *)0x0) ||
               (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
              wVar19 = __wuflow(param_1);
            }
            else {
              wVar19 = *pwVar35;
              *puVar31 = pwVar35 + 1;
            }
            if (wVar19 == L'\xffffffff') {
              local_52c = 2;
              pwVar35 = local_518;
              goto LAB_001572c0;
            }
            lVar44 = lVar44 + 4;
            if (wVar19 == L')') {
              wVar19 = L')';
              if (local_418 == local_420) {
                FUN_00157058(&local_420,0x30);
              }
              else {
                *local_420 = L'0';
                local_420 = local_420 + 1;
              }
              goto LAB_00157ae0;
            }
          }
        }
      }
LAB_00158b54:
      _IO_sputbackwc(param_1,wVar19);
      local_52c = 2;
      pwVar35 = local_518;
    }
    goto LAB_001572c0;
  }
  if (((long)local_420 - (long)local_410 == 4) && ((*local_410 + L'\xffffffd5' & 0xfffffffdU) == 0))
  {
LAB_00158b44:
    if (wVar19 != L'\xffffffff') goto LAB_00158b54;
    local_52c = 2;
    goto LAB_001572c0;
  }
  if (wVar19 == L'\xffffffff') {
  }
  else {
    _IO_sputbackwc(param_1,wVar19);
    lVar44 = lVar44 + -1;
  }
LAB_00157ae0:
  if (local_420 == local_418) {
    FUN_00157058(&local_420,0);
  }
  else {
    *local_420 = L'\0';
    local_420 = local_420 + 1;
  }
  if (local_420 == (wchar_t *)0x0) {
    puVar8 = PTR_00246e40;
    local_52c = 0;
    local_524 = -1;
    *(undefined4 *)(puVar8 + lVar6) = 0xc;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
  if (bVar14) {
    uVar25 = __wcstoll_internal();
  }
  else {
    uVar25 = __wcstoul_internal(local_410,&local_508,uVar42,(uint)bVar7 << 7);
  }
  if (local_508 == local_410) {
    local_52c = 2;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
  uVar42 = uVar45 & 8;
  if ((uVar45 >> 3 & 1) != 0) goto LAB_00157fd8;
  iVar18 = (int)local_4e8;
  if (bVar14) {
    if ((uVar45 & 1) != 0) {
      if (local_560 == 0) goto LAB_00158290;
      local_460 = param_3[2];
      local_458 = param_3[3];
      local_470 = (long *)*param_3;
      local_468 = param_3[1];
      bVar7 = false;
      bVar16 = false;
      plVar34 = local_470;
      iVar18 = (int)local_458;
      while (local_560 = local_560 - 1, local_560 != 0) {
        if (iVar18 < 0) {
          iVar18 = iVar18 + 8;
          if (iVar18 < 1) {
            bVar16 = true;
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            bVar16 = true;
          }
        }
        else {
          bVar7 = true;
          plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_0015b55c:
      iVar39 = (int)local_458;
      if (bVar16) {
        local_458 = CONCAT44(local_458._4_4_,iVar18);
        iVar39 = iVar18;
      }
      if (bVar7) {
        local_470 = plVar34;
      }
      if (iVar39 < 0) {
        local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
        if (iVar39 + 8 < 1) {
          plVar34 = (long *)(local_468 + iVar39);
          goto LAB_001582a8;
        }
      }
      plVar34 = local_470;
      local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      goto LAB_001582a8;
    }
    if (bVar9) {
      if (local_560 == 0) goto LAB_00158dd4;
      local_460 = param_3[2];
      local_458 = param_3[3];
      local_470 = (long *)*param_3;
      local_468 = param_3[1];
      bVar7 = false;
      bVar16 = false;
      plVar34 = local_470;
      iVar18 = (int)local_458;
      while (local_560 = local_560 - 1, local_560 != 0) {
        if (iVar18 < 0) {
          iVar18 = iVar18 + 8;
          if (iVar18 < 1) {
            bVar16 = true;
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            bVar16 = true;
          }
        }
        else {
          bVar7 = true;
          plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_0015bbc0:
      iVar39 = (int)local_458;
      if (bVar16) {
        local_458 = CONCAT44(local_458._4_4_,iVar18);
        iVar39 = iVar18;
      }
      if (bVar7) {
        local_470 = plVar34;
      }
      if (iVar39 < 0) {
        local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
        if (iVar39 + 8 < 1) {
          plVar34 = (long *)(local_468 + iVar39);
          goto LAB_00158dec;
        }
      }
      plVar34 = local_470;
      local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      goto LAB_00158dec;
    }
    if (bVar13) {
      if (local_560 != 0) {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_470 = (long *)*param_3;
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = local_470;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        goto LAB_0015c580;
      }
LAB_00159fe0:
      if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
        plVar34 = (long *)(local_4f8 + iVar18);
      }
      else {
        plVar34 = local_500;
        local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00159ff8;
    }
    if (local_560 != 0) {
      local_460 = param_3[2];
      local_458 = param_3[3];
      local_470 = (long *)*param_3;
      local_468 = param_3[1];
      bVar7 = false;
      bVar16 = false;
      plVar34 = local_470;
      iVar18 = (int)local_458;
      while (local_560 = local_560 - 1, local_560 != 0) {
        if (iVar18 < 0) {
          iVar18 = iVar18 + 8;
          if (iVar18 < 1) {
            bVar16 = true;
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            bVar16 = true;
          }
        }
        else {
          bVar7 = true;
          plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
        }
      }
      goto LAB_0015c0e4;
    }
LAB_0015984c:
    if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
      plVar34 = (long *)(local_4f8 + iVar18);
    }
    else {
      plVar34 = local_500;
      local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
    }
LAB_00159864:
    *(int *)*plVar34 = (int)uVar25;
  }
  else if ((uVar45 & 1) == 0) {
    if (bVar9) {
      if (local_560 != 0) {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_470 = (long *)*param_3;
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = local_470;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        goto LAB_0015bbc0;
      }
LAB_00158dd4:
      if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
        plVar34 = (long *)(local_4f8 + iVar18);
      }
      else {
        plVar34 = local_500;
        local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00158dec:
      *(short *)*plVar34 = (short)uVar25;
    }
    else {
      if (!bVar13) {
        if (local_560 == 0) goto LAB_0015984c;
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_470 = (long *)*param_3;
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = local_470;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
LAB_0015c0e4:
        iVar39 = (int)local_458;
        if (bVar16) {
          local_458 = CONCAT44(local_458._4_4_,iVar18);
          iVar39 = iVar18;
        }
        if (bVar7) {
          local_470 = plVar34;
        }
        if (iVar39 < 0) {
          local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
          if (iVar39 + 8 < 1) {
            plVar34 = (long *)(local_468 + iVar39);
            goto LAB_00159864;
          }
        }
        plVar34 = local_470;
        local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
        goto LAB_00159864;
      }
      if (local_560 == 0) goto LAB_00159fe0;
      local_460 = param_3[2];
      local_458 = param_3[3];
      local_470 = (long *)*param_3;
      local_468 = param_3[1];
      bVar7 = false;
      bVar16 = false;
      plVar34 = local_470;
      iVar18 = (int)local_458;
      while (local_560 = local_560 - 1, local_560 != 0) {
        if (iVar18 < 0) {
          iVar18 = iVar18 + 8;
          if (iVar18 < 1) {
            bVar16 = true;
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            bVar16 = true;
          }
        }
        else {
          bVar7 = true;
          plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_0015c580:
      iVar39 = (int)local_458;
      if (bVar16) {
        local_458 = CONCAT44(local_458._4_4_,iVar18);
        iVar39 = iVar18;
      }
      if (bVar7) {
        local_470 = plVar34;
      }
      if (iVar39 < 0) {
        local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
        if (iVar39 + 8 < 1) {
          plVar34 = (long *)(local_468 + iVar39);
          goto LAB_00159ff8;
        }
      }
      plVar34 = local_470;
      local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
LAB_00159ff8:
      *(char *)*plVar34 = (char)uVar25;
    }
  }
  else {
    if (local_560 != 0) {
      local_460 = param_3[2];
      local_458 = param_3[3];
      local_470 = (long *)*param_3;
      local_468 = param_3[1];
      bVar7 = false;
      bVar16 = false;
      plVar34 = local_470;
      iVar18 = (int)local_458;
      while (local_560 = local_560 - 1, local_560 != 0) {
        if (iVar18 < 0) {
          iVar18 = iVar18 + 8;
          if (iVar18 < 1) {
            bVar16 = true;
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            bVar16 = true;
          }
        }
        else {
          bVar7 = true;
          plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
        }
      }
      goto LAB_0015b55c;
    }
LAB_00158290:
    if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
      plVar34 = (long *)(local_4f8 + iVar18);
    }
    else {
      plVar34 = local_500;
      local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
    }
LAB_001582a8:
    *(undefined8 *)*plVar34 = uVar25;
  }
  local_524 = local_524 + 1;
  pwVar35 = local_518;
  goto LAB_001571dc;
code_r0x00157240:
  uVar42 = 0;
  pwVar35 = local_518;
  wVar19 = wVar22;
  goto LAB_001571dc;
switchD_00157928_caseD_53:
  uVar42 = uVar45 & 8;
LAB_00158844:
  if (uVar42 == 0) {
LAB_00158848:
    uVar42 = uVar45 & 0x2100;
    iVar18 = (int)local_4e8;
    pwVar35 = local_518;
    if ((uVar45 & 0x2100) == 0) {
      if (local_560 == 0) {
        if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
          plVar34 = (long *)(local_4f8 + iVar18);
        }
        else {
          plVar34 = local_500;
          local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = (long *)*param_3;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        iVar39 = (int)local_458;
        if (bVar16) {
          local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
          local_458 = CONCAT44(local_458._4_4_,iVar18);
          iVar39 = iVar18;
        }
        local_470 = (long *)*param_3;
        if (bVar7) {
          local_470 = plVar34;
        }
        if (iVar39 < 0) {
          local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
          if (iVar39 + 8 < 1) {
            plVar34 = (long *)(local_468 + iVar39);
            goto LAB_00159188;
          }
        }
        plVar34 = local_470;
        local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00159188:
      local_568 = (wchar_t *)*plVar34;
      if (local_568 == (wchar_t *)0x0) {
        local_52c = 2;
        goto LAB_001572c0;
      }
    }
    else {
      if (local_560 == 0) {
        if (((int)local_4e8 < 0) && (local_4e8._0_4_ = (int)local_4e8 + 8, (int)local_4e8 < 1)) {
          local_538 = (long *)(local_4f8 + iVar18);
        }
        else {
          local_538 = local_500;
          local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = (long *)*param_3;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        iVar39 = (int)local_458;
        if (bVar16) {
          local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
          local_458 = CONCAT44(local_458._4_4_,iVar18);
          iVar39 = iVar18;
        }
        local_470 = (long *)*param_3;
        if (bVar7) {
          local_470 = plVar34;
        }
        if (iVar39 < 0) {
          local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
          if (iVar39 + 8 < 1) {
            local_538 = (long *)(local_468 + iVar39);
            goto LAB_00158874;
          }
        }
        local_538 = local_470;
        local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00158874:
      local_538 = (long *)*local_538;
      if (local_538 == (long *)0x0) {
        local_52c = 2;
        goto LAB_001572c0;
      }
      local_568 = malloc(400);
      *local_538 = (long)local_568;
      if (local_568 == (wchar_t *)0x0) {
        pwVar35 = local_518;
        if (uVar45 >> 0xd == 0) {
          local_52c = 2;
        }
        else {
          local_52c = 0;
          local_524 = -1;
        }
        goto LAB_001572c0;
      }
      if (local_578 == (ulong *)0x0) {
LAB_00159824:
        puVar11 = puVar12 + -0x120;
        uVar43 = 1;
        *(undefined8 *)(puVar12 + -0x120) = 0;
        *(ulong **)(puVar12 + -0x118) = local_578;
        uVar24 = 0;
        local_578 = (ulong *)(puVar12 + -0x120);
      }
      else {
        uVar24 = *local_578;
        uVar43 = uVar24 + 1;
        puVar11 = puVar12;
        if (uVar24 == 0x20) goto LAB_00159824;
      }
      uVar42 = 0;
      *local_578 = uVar43;
      local_578[uVar24 + 2] = (ulong)local_538;
      local_558 = 100;
      puVar12 = puVar11;
    }
  }
  if (wVar19 == L'\xffffffff') {
    puVar26 = PTR_00246e40;
LAB_00158a30:
    *(int *)(puVar26 + lVar6) = local_528;
  }
  else {
LAB_001588dc:
    plVar34 = local_538;
    puVar30 = *(ulong **)(param_1 + 0x28);
    if ((puVar30 == (ulong *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar30 = (ulong)(pwVar35 + 1);
    }
    if (wVar19 != L'\xffffffff') {
      iVar18 = iswspace(wVar19);
      lVar41 = lVar44;
      while (lVar44 = lVar41 + 1, iVar18 == 0) {
        if (uVar42 == 0) {
          *local_568 = wVar19;
          local_568 = local_568 + 1;
          if ((uVar45 & 0x2100) != 0) {
            lVar41 = local_558 * 4;
            if (local_568 == (wchar_t *)(*local_538 + lVar41)) {
              pvVar28 = realloc((void *)*local_538,local_558 << 3);
              if (pvVar28 == (void *)0x0) {
                local_558 = local_558 + 1;
                pvVar28 = realloc((void *)*local_538,lVar41 + 4);
                if (pvVar28 == (void *)0x0) {
                  pwVar35 = local_518;
                  if (uVar45 >> 0xd == 0) {
                    local_538 = (long *)0x0;
                    local_524 = local_524 + 1;
                    local_52c = 2;
                    *(undefined4 *)(*plVar34 + lVar41 + -4) = 0;
                  }
                  else {
                    local_52c = 0;
                    local_524 = -1;
                  }
                  goto LAB_001572c0;
                }
                local_568 = (wchar_t *)((long)pvVar28 + lVar41);
                *local_538 = (long)pvVar28;
              }
              else {
                local_568 = (wchar_t *)((long)pvVar28 + lVar41);
                *local_538 = (long)pvVar28;
                local_558 = local_558 << 1;
              }
            }
          }
        }
        if ((0 < (int)uVar20) && (uVar20 = uVar20 - 1, uVar20 == 0)) goto LAB_001589a8;
        puVar30 = *(ulong **)(param_1 + 0x28);
        if ((puVar30 == (ulong *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar30, (wchar_t *)puVar30[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar30 = (ulong)(pwVar35 + 1);
        }
        if (wVar19 == L'\xffffffff') {
          puVar26 = PTR_00246e40;
          local_528 = *(int *)(puVar26 + lVar6);
          goto LAB_001589a8;
        }
        iVar18 = iswspace(wVar19);
        lVar41 = lVar44;
      }
      _IO_sputbackwc(param_1,wVar19);
      lVar44 = lVar41;
LAB_001589a8:
      if (uVar42 != 0) goto LAB_00157fd8;
      *local_568 = L'\0';
      if ((uVar45 & 0x2100) != 0) {
        sVar32 = (long)(local_568 + 1) - *local_538;
        if ((local_558 != (long)sVar32 >> 2) &&
           (pvVar28 = realloc((void *)*local_538,sVar32), pvVar28 != (void *)0x0)) {
          *local_538 = (long)pvVar28;
        }
      }
      local_524 = local_524 + 1;
      local_538 = (long *)0x0;
      uVar42 = 0;
      pwVar35 = local_518;
      local_568 = local_568 + 1;
      goto LAB_001571dc;
    }
  }
  pwVar35 = local_518;
  if (local_524 == 0) {
    local_524 = -1;
  }
  goto LAB_001572c0;
code_r0x00158f94:
  local_4c0[lVar41] = lVar37 + 4;
  lVar41 = lVar41 + 1;
  if (lVar41 == 10) goto joined_r0x00158fc0;
  goto LAB_00158fa8;
joined_r0x00158fc0:
  while (uVar42 = uVar42 + 1, (int)uVar42 <= iVar39) {
    lVar41 = 0;
    do {
      uVar24 = (ulong)uVar42;
      if (*(wchar_t *)local_4c0[lVar41] == wVar19) goto LAB_00159070;
      local_4c0[lVar41] = (long)((wchar_t *)local_4c0[lVar41] + 1);
      lVar41 = lVar41 + 1;
    } while (lVar41 != 10);
  }
  uVar24 = uVar43;
  if (bVar7 == false || wVar19 != wVar3) goto LAB_001590c0;
LAB_0015900c:
  if (local_418 == local_420) {
    FUN_00157058(&local_420,wVar19);
  }
  else {
    local_420 = local_420 + 1;
    *pwVar35 = wVar19;
  }
  uVar20 = uVar20 - (0 < (int)uVar20);
  uVar43 = uVar24;
  if (wVar19 == L'\xffffffff') {
    *(int *)(puVar26 + lVar6) = local_528;
  }
  else {
    puVar31 = *(undefined8 **)(param_1 + 0x28);
    if ((puVar31 == (undefined8 *)0x0) ||
       (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
      wVar19 = __wuflow(param_1);
    }
    else {
      wVar19 = *pwVar35;
      *puVar31 = pwVar35 + 1;
    }
    if (wVar19 == L'\xffffffff') {
      local_528 = *(int *)(puVar26 + lVar6);
    }
    else {
      lVar44 = lVar44 + 1;
    }
  }
  goto LAB_00158f50;
LAB_00157d58:
  local_528 = *(int *)(puVar26 + lVar6);
  goto LAB_00157a10;
LAB_00159634:
  puVar26 = PTR_00246e40;
  local_528 = *(int *)(puVar26 + lVar6);
LAB_00159648:
  pwVar35 = local_420;
  if (local_420 == (wchar_t *)0x0) {
    puVar8 = PTR_00246e40;
    local_52c = 0;
    local_524 = -1;
    *(undefined4 *)(puVar8 + lVar6) = 0xc;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
LAB_00159650:
  if ((bVar16) && (!bVar9)) {
    bVar16 = bVar17;
    if (pwVar35 == local_410) {
      bVar16 = true;
    }
    if (bVar16) {
      p_Var27 = wctrans("to_inpunct");
      if (p_Var27 == (wctrans_t)0x0) goto LAB_0015bf04;
      if (wVar19 == L'\xffffffff') {
        puVar26 = PTR_00246e40;
        *(int *)(puVar26 + lVar6) = local_528;
      }
      else {
        puVar31 = *(undefined8 **)(param_1 + 0x28);
        if ((puVar31 == (undefined8 *)0x0) ||
           (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
          wVar19 = __wuflow(param_1);
        }
        else {
          wVar19 = *pwVar35;
          *puVar31 = pwVar35 + 1;
        }
        if (wVar19 == L'\xffffffff') {
          puVar26 = PTR_00246e40;
          local_528 = *(int *)(puVar26 + lVar6);
        }
        else {
          lVar41 = lVar41 + 1;
        }
      }
      local_444 = towctrans(0x2e,p_Var27);
      if ((local_420 == local_410) ||
         (pwVar38 = local_420, (long)local_420 - (long)local_410 == 4 && wVar2 == local_444)) {
        lVar44 = 0;
        bVar16 = bVar7;
        do {
          if (lVar44 == 10) {
            local_448 = towctrans(0x2c,p_Var27);
            if (local_448 == 0) {
              bVar16 = false;
            }
          }
          else {
            wVar22 = towctrans((int)lVar44 + 0x30,p_Var27);
            local_400[lVar44 + -0x1c] = wVar22;
          }
          lVar44 = lVar44 + 1;
        } while (lVar44 != 0xb);
        do {
          pwVar38 = local_420;
          if (local_420 == (wchar_t *)0x0) {
            puVar8 = PTR_00246e40;
            local_52c = 0;
            *(undefined4 *)(puVar8 + lVar6) = 0xc;
            local_524 = -1;
            pwVar35 = local_518;
            goto LAB_001572c0;
          }
          if (bVar15) {
            if ((local_420[-1] != local_590) || ((wVar19 + L'\xffffffd5' & 0xfffffffdU) != 0))
            goto LAB_0015bdac;
            if (local_420 == local_418) {
              FUN_00157058(&local_420,wVar19);
            }
            else {
              local_420 = local_420 + 1;
              *pwVar38 = wVar19;
            }
          }
          else if ((local_420 == local_410) || (wVar22 = towlower(wVar19), wVar22 != local_590)) {
LAB_0015bdac:
            lVar44 = 0;
            while (iVar18 = (int)lVar44, local_400[lVar44 + -0x1c] != wVar19) {
              lVar44 = lVar44 + 1;
              if (lVar44 == 0xc) goto LAB_0015be9c;
            }
            if (iVar18 < 10) {
              if (pwVar38 == local_418) {
                FUN_00157058(&local_420);
              }
              else {
                local_420 = pwVar38 + 1;
                *pwVar38 = iVar18 + L'0';
              }
            }
            else {
              bVar14 = (bool)(bVar17 ^ 1U);
              if (iVar18 != 0xb) {
                bVar14 = false;
              }
              if (bVar14) {
                if (pwVar38 == local_418) {
                  bVar17 = true;
                  FUN_00157058(&local_420,wVar2);
                }
                else {
                  local_420 = pwVar38 + 1;
                  bVar17 = true;
                  *pwVar38 = wVar2;
                }
              }
              else {
                bVar14 = (bool)(bVar16 & (bVar17 ^ 1U));
                if (iVar18 != 10) {
                  bVar14 = false;
                }
                if (!bVar14) {
LAB_0015be9c:
                  if (wVar19 != L'\xffffffff') {
                    _IO_sputbackwc(param_1,wVar19);
                    lVar41 = lVar41 + -1;
                    pwVar38 = local_420;
                  }
                  break;
                }
                if (pwVar38 == local_418) {
                  bVar17 = false;
                  FUN_00157058(&local_420,wVar3);
                }
                else {
                  local_420 = pwVar38 + 1;
                  bVar17 = false;
                  *pwVar38 = wVar3;
                }
              }
            }
          }
          else if (pwVar38 == local_418) {
            bVar15 = true;
            FUN_00157058(&local_420);
            bVar17 = true;
          }
          else {
            local_420 = pwVar38 + 1;
            bVar15 = true;
            *pwVar38 = local_590;
            bVar17 = true;
          }
          pwVar38 = local_420;
          if (uVar20 == 0) break;
          if (wVar19 == L'\xffffffff') {
            puVar26 = PTR_00246e40;
            *(int *)(puVar26 + lVar6) = local_528;
            break;
          }
          puVar31 = *(undefined8 **)(param_1 + 0x28);
          if ((puVar31 == (undefined8 *)0x0) ||
             (pwVar35 = (wchar_t *)*puVar31, (wchar_t *)puVar31[1] <= pwVar35)) {
            wVar19 = __wuflow(param_1);
          }
          else {
            wVar19 = *pwVar35;
            *puVar31 = pwVar35 + 1;
          }
          if (wVar19 == L'\xffffffff') goto LAB_0015beec;
          lVar41 = lVar41 + 1;
          uVar20 = uVar20 - (0 < (int)uVar20);
        } while( true );
      }
      goto LAB_00159714;
    }
  }
  pwVar38 = local_420;
LAB_0015965c:
  pwVar35 = local_518;
  if (pwVar38 == local_410) {
    local_52c = 2;
    goto LAB_001572c0;
  }
  if (bVar9 && (long)pwVar38 - (long)local_410 == 8) {
    local_52c = 2;
    goto LAB_001572c0;
  }
  lVar44 = lVar41;
LAB_00157f40:
  if (local_420 == local_418) {
    FUN_00157058(&local_420,0);
  }
  else {
    *local_420 = L'\0';
    local_420 = local_420 + 1;
  }
  if (local_420 == (wchar_t *)0x0) {
    puVar8 = PTR_00246e40;
    local_52c = 0;
    local_524 = -1;
    *(undefined4 *)(puVar8 + lVar6) = 0xc;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
  if ((uVar45 >> 1 & 1) == 0) {
    if ((uVar45 & 3) == 0) {
      fVar46 = (float)__wcstof_internal();
      if ((uVar45 & 8) != 0) goto LAB_001597e4;
      if (local_508 == local_410) goto LAB_0015a4e0;
      fVar47 = -fVar46;
      if (!bVar13) {
        fVar47 = fVar46;
      }
      if (local_560 == 0) {
        iVar18 = (int)local_4e8;
        if ((int)local_4e8 < 0) {
          iVar39 = (int)local_4e8 + 8;
          local_4e8 = CONCAT44(local_4e8._4_4_,iVar39);
          if (iVar39 < 1) {
            plVar34 = (long *)(local_4f8 + iVar18);
            goto LAB_00159ad0;
          }
        }
        plVar34 = local_500;
        local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
      }
      else {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = (long *)*param_3;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        iVar39 = (int)local_458;
        if (bVar16) {
          local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
          local_458 = CONCAT44(local_458._4_4_,iVar18);
          iVar39 = iVar18;
        }
        local_470 = (long *)*param_3;
        if (bVar7) {
          local_470 = plVar34;
        }
        if (iVar39 < 0) {
          local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
          if (iVar39 + 8 < 1) {
            plVar34 = (long *)(local_468 + iVar39);
            goto LAB_00159ad0;
          }
        }
        plVar34 = local_470;
        local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00159ad0:
      *(float *)*plVar34 = fVar47;
    }
    else {
      dVar48 = (double)__wcstod_internal();
      if ((uVar45 & 8) != 0) {
LAB_001597e4:
        if (local_410 == local_508) {
          local_52c = 2;
          pwVar35 = local_518;
          goto LAB_001572c0;
        }
        goto LAB_00157fd8;
      }
      if (local_508 == local_410) {
LAB_0015a4e0:
        local_52c = 2;
        pwVar35 = local_518;
        goto LAB_001572c0;
      }
      dVar49 = -dVar48;
      if (!bVar13) {
        dVar49 = dVar48;
      }
      if (local_560 == 0) {
        iVar18 = (int)local_4e8;
        if ((int)local_4e8 < 0) {
          iVar39 = (int)local_4e8 + 8;
          local_4e8 = CONCAT44(local_4e8._4_4_,iVar39);
          if (iVar39 < 1) {
            plVar34 = (long *)(local_4f8 + iVar18);
            goto LAB_00157fbc;
          }
        }
        plVar34 = local_500;
        local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
      }
      else {
        local_460 = param_3[2];
        local_458 = param_3[3];
        local_468 = param_3[1];
        bVar7 = false;
        bVar16 = false;
        plVar34 = (long *)*param_3;
        iVar18 = (int)local_458;
        while (local_560 = local_560 - 1, local_560 != 0) {
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (iVar18 < 1) {
              bVar16 = true;
            }
            else {
              bVar7 = true;
              plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
              bVar16 = true;
            }
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
          }
        }
        iVar39 = (int)local_458;
        if (bVar16) {
          local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
          local_458 = CONCAT44(local_458._4_4_,iVar18);
          iVar39 = iVar18;
        }
        local_470 = (long *)*param_3;
        if (bVar7) {
          local_470 = plVar34;
        }
        if (iVar39 < 0) {
          local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
          if (iVar39 + 8 < 1) {
            plVar34 = (long *)(local_468 + iVar39);
            goto LAB_00157fbc;
          }
        }
        plVar34 = local_470;
        local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00157fbc:
      *(double *)*plVar34 = dVar49;
    }
  }
  else {
    auVar50 = __wcstold_internal(local_410,&local_508,(uint)bVar7 << 7);
    if ((uVar45 & 8) != 0) goto LAB_001597e4;
    if (local_508 == local_410) goto LAB_0015a4e0;
    uVar43 = auVar50._8_8_ ^ 0x8000000000000000;
    if (!bVar13) {
      uVar43 = auVar50._8_8_;
    }
    if (local_560 == 0) {
      iVar18 = (int)local_4e8;
      if ((int)local_4e8 < 0) {
        iVar39 = (int)local_4e8 + 8;
        local_4e8 = CONCAT44(local_4e8._4_4_,iVar39);
        if (iVar39 < 1) {
          plVar34 = (long *)(local_4f8 + iVar18);
          goto LAB_00159b98;
        }
      }
      plVar34 = local_500;
      local_500 = (long *)((long)local_500 + 0xfU & 0xfffffffffffffff8);
    }
    else {
      local_460 = param_3[2];
      local_458 = param_3[3];
      local_468 = param_3[1];
      bVar7 = false;
      bVar16 = false;
      plVar34 = (long *)*param_3;
      iVar18 = (int)local_458;
      while (local_560 = local_560 - 1, local_560 != 0) {
        if (iVar18 < 0) {
          iVar18 = iVar18 + 8;
          if (iVar18 < 1) {
            bVar16 = true;
          }
          else {
            bVar7 = true;
            plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
            bVar16 = true;
          }
        }
        else {
          bVar7 = true;
          plVar34 = (long *)((long)plVar34 + 0xfU & 0xfffffffffffffff8);
        }
      }
      iVar39 = (int)local_458;
      if (bVar16) {
        local_458._4_4_ = (undefined4)((ulong)local_458 >> 0x20);
        local_458 = CONCAT44(local_458._4_4_,iVar18);
        iVar39 = iVar18;
      }
      local_470 = (long *)*param_3;
      if (bVar7) {
        local_470 = plVar34;
      }
      if (iVar39 < 0) {
        local_458 = CONCAT44(local_458._4_4_,iVar39 + 8);
        if (iVar39 + 8 < 1) {
          plVar34 = (long *)(local_468 + iVar39);
          goto LAB_00159b98;
        }
      }
      plVar34 = local_470;
      local_470 = (long *)((long)local_470 + 0xfU & 0xfffffffffffffff8);
    }
LAB_00159b98:
    puVar31 = (undefined8 *)*plVar34;
    puVar31[1] = uVar43;
    *puVar31 = auVar50._0_8_;
  }
  if (local_508 == local_410) {
    local_52c = 2;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
  local_524 = local_524 + 1;
LAB_00157fd8:
  uVar42 = 0;
  pwVar35 = local_518;
  goto LAB_001571dc;
LAB_0015beec:
  puVar26 = PTR_00246e40;
  local_528 = *(int *)(puVar26 + lVar6);
LAB_0015bf04:
  pwVar38 = local_420;
LAB_00159714:
  if (pwVar38 == (wchar_t *)0x0) {
    puVar8 = PTR_00246e40;
    local_52c = 0;
    local_524 = -1;
    *(undefined4 *)(puVar8 + lVar6) = 0xc;
    pwVar35 = local_518;
    goto LAB_001572c0;
  }
  goto LAB_0015965c;
}

