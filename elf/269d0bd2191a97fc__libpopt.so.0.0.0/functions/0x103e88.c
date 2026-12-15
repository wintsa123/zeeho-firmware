// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: poptGetNextOpt
// address: 0x103e88
// body: available
// range: 0x103e88-0x1049bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10478c to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int poptGetNextOpt(uint *param_1)

{
  uint uVar1;
  char cVar2;
  double dVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char **__argv;
  size_t sVar9;
  size_t sVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  int *piVar14;
  void *pvVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  double *pdVar22;
  uint *puVar23;
  long lVar24;
  char *pcVar25;
  char *pcVar26;
  char *pcVar27;
  undefined8 uVar28;
  double dVar29;
  long local_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 == (uint *)0x0) {
    return -1;
  }
  plVar19 = (long *)0x0;
LAB_00103ed0:
  do {
    local_18 = 0;
    local_10 = 0;
LAB_00103ed4:
    puVar23 = *(uint **)(param_1 + 0xa0);
    if (*(long *)(puVar23 + 10) != 0) goto LAB_00104348;
    uVar1 = puVar23[6];
    if (uVar1 == *puVar23) {
      if (param_1 < puVar23) break;
      FUN_00102650(param_1,*(undefined8 *)(param_1 + 0xa6));
      if (*(code **)(param_1 + 0xb8) != (code *)0x0) {
        (**(code **)(param_1 + 0xb8))(param_1[0xb6],*(undefined8 *)(param_1 + 0xb4));
        return -1;
      }
      lVar24 = *(long *)(param_1 + 0xba);
      if (lVar24 == 0) {
        return -1;
      }
      puVar20 = *(undefined8 **)(lVar24 + 0x38);
      if (puVar20 == (undefined8 *)0x0) {
        return -10;
      }
      iVar5 = *(int *)(lVar24 + 0x30);
      if (iVar5 < 1) {
        return -10;
      }
      if ((param_1[0xbe] == 0) && (pcVar8 = strchr((char *)*puVar20,0x2f), pcVar8 != (char *)0x0)) {
        return -10;
      }
      uVar1 = iVar5 + 6 + param_1[0xa4] + param_1[0xb6];
      __argv = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      if (__argv == (char **)0x0) {
        return -0x15;
      }
      pcVar26 = (char *)*puVar20;
      pcVar8 = strchr(pcVar26,0x2f);
      if (pcVar8 != (char *)0x0) {
        sVar9 = strlen(pcVar26);
        pcVar8 = malloc(sVar9 + 1);
        if (pcVar8 == (char *)0x0) goto LAB_001048e0;
        pcVar8 = strcpy(pcVar8,pcVar26);
        goto LAB_001040dc;
      }
      pcVar8 = *(char **)(param_1 + 0xbc);
      if (pcVar8 != (char *)0x0) {
        sVar9 = strlen(pcVar8);
        sVar10 = strlen(pcVar26);
        pcVar26 = malloc(sVar9 + sVar10 + 2);
        if (pcVar26 != (char *)0x0) {
          pcVar8 = stpcpy(pcVar26,pcVar8);
          pcVar8[0] = '/';
          pcVar8[1] = '\0';
          strcpy(pcVar8 + 1,(char *)**(undefined8 **)(lVar24 + 0x38));
        }
        *__argv = pcVar26;
        goto LAB_00103ff8;
      }
      pcVar11 = getenv("PATH");
      pcVar8 = (char *)0x0;
      if (pcVar11 == (char *)0x0) goto LAB_001040dc;
      sVar9 = strlen(pcVar11);
      pcVar8 = malloc(sVar9 + 1);
      if (pcVar8 == (char *)0x0) goto LAB_001048e0;
      pcVar11 = strcpy(pcVar8,pcVar11);
      sVar9 = strlen(pcVar11);
      sVar10 = strlen(pcVar26);
      pcVar8 = malloc(sVar9 + sVar10 + 2);
      if (pcVar8 == (char *)0x0) goto LAB_00104138;
      pcVar25 = pcVar11;
      goto LAB_001041b0;
    }
    if ((*(long *)(puVar23 + 4) != 0) &&
       ((1 << (ulong)(uVar1 & 0x1f) &
        *(uint *)(*(long *)(puVar23 + 4) + ((ulong)(long)(int)uVar1 >> 5) * 4)) != 0)) {
      puVar23[6] = uVar1 + 1;
      goto LAB_00103ed0;
    }
    if (*(long *)(puVar23 + 2) == 0) {
      return -0xb;
    }
    pcVar8 = *(char **)(*(long *)(puVar23 + 2) + (long)(int)uVar1 * 8);
    puVar23[6] = uVar1 + 1;
    if (pcVar8 == (char *)0x0) {
      return -0xb;
    }
    if (((param_1[0xa8] != 0) || (*pcVar8 != '-')) || (cVar2 = pcVar8[1], cVar2 == '\0')) {
      if ((param_1[0xaf] >> 2 & 1) != 0) {
        param_1[0xa8] = 1;
      }
      if ((param_1[0xaf] >> 4 & 1) != 0) {
        sVar9 = strlen(pcVar8);
        pcVar26 = malloc(sVar9 + 1);
        if (pcVar26 != (char *)0x0) {
          pcVar8 = strcpy(pcVar26,pcVar8);
          *(char **)(puVar23 + 8) = pcVar8;
          return 0;
        }
        goto LAB_001048e0;
      }
      if (*(long *)(param_1 + 0xa2) != 0) {
        uVar1 = param_1[0xa4];
        param_1[0xa4] = uVar1 + 1;
        *(char **)(*(long *)(param_1 + 0xa2) + (long)(int)uVar1 * 8) = pcVar8;
      }
      goto LAB_00103ed0;
    }
    if ((cVar2 == '-') && (pcVar8[2] == '\0')) {
      param_1[0xa8] = 1;
      goto LAB_00103ed0;
    }
    if (cVar2 == '-') {
      iVar5 = 0;
      pcVar26 = pcVar8 + 2;
    }
    else {
      iVar5 = -0x80000000;
      pcVar26 = pcVar8 + 1;
    }
    for (pcVar11 = pcVar26; cVar2 = *pcVar11, cVar2 != '=' && cVar2 != '\0'; pcVar11 = pcVar11 + 1)
    {
    }
    pcVar25 = (char *)0x0;
    if (cVar2 == '=') {
      pcVar25 = pcVar11 + 1;
    }
    iVar6 = FUN_00102854(param_1,pcVar26,(long)pcVar11 - (long)pcVar26,0,pcVar25);
    if ((iVar6 != 0) || (iVar6 = FUN_00102be0(param_1,pcVar26,0), iVar6 != 0)) goto LAB_00103ed0;
    plVar19 = (long *)FUN_00102a38(*(undefined8 *)(param_1 + 0xa6),pcVar26,
                                   (long)pcVar11 - (long)pcVar26,0,&local_18,&local_10,iVar5);
    if ((plVar19 == (long *)0x0 && iVar5 < 0) == (plVar19 != (long *)0x0)) {
      return -0xb;
    }
    bVar4 = false;
    if (plVar19 == (long *)0x0) {
      *(char **)(*(uint **)(param_1 + 0xa0) + 10) = pcVar8 + 1;
LAB_00104348:
      bVar4 = false;
      pcVar25 = (char *)0x0;
    }
    else if ((param_1 == *(uint **)(param_1 + 0xa0)) &&
            ((*(uint *)((long)plVar19 + 0xc) >> 0x1d & 1) != 0)) {
      bVar4 = true;
      entry(param_1,uVar1);
    }
    puVar21 = *(undefined1 **)(*(long *)(param_1 + 0xa0) + 0x28);
    if (puVar21 == (undefined1 *)0x0) {
      if (plVar19 == (long *)0x0) {
        return -0xb;
      }
      uVar28 = 0;
    }
    else {
      *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x28) = 0;
      iVar5 = FUN_00102854(param_1,0,0,*puVar21,puVar21 + 1);
      if (iVar5 != 0) goto LAB_00103ed0;
      iVar5 = FUN_00102be0(param_1,0,*puVar21);
      if (iVar5 != 0) {
        if (puVar21[1] != '\0') {
          *(undefined1 **)(*(long *)(param_1 + 0xa0) + 0x28) = puVar21 + 1;
        }
        goto LAB_00103ed0;
      }
      plVar19 = (long *)FUN_00102a38(*(undefined8 *)(param_1 + 0xa6),0,0,*puVar21,&local_18,
                                     &local_10,0);
      if (plVar19 == (long *)0x0) {
        return -0xb;
      }
      if (puVar21[1] != '\0') {
        *(undefined1 **)(*(long *)(param_1 + 0xa0) + 0x28) =
             puVar21 + (ulong)(puVar21[1] == '=') + 1;
      }
      uVar28 = 1;
    }
    lVar24 = plVar19[2];
    uVar1 = *(uint *)((long)plVar19 + 0xc) & _poptArgMask;
    if (lVar24 != 0) {
      if (uVar1 == 0) {
        uVar7 = FUN_00102e78(*(undefined8 *)(param_1 + 0xa0),plVar19);
        lVar18 = 1;
      }
      else {
        if (uVar1 != 7) goto LAB_00104974;
        uVar7 = FUN_00102e78(*(undefined8 *)(param_1 + 0xa0),plVar19);
        lVar18 = (long)(int)plVar19[3];
      }
      iVar5 = poptSaveInt(lVar24,uVar7,lVar18);
      if (iVar5 != 0) {
        return -0x13;
      }
      goto switchD_0010461c_caseD_4;
    }
    if ((uVar1 == 7) || (uVar1 == 0)) goto switchD_0010461c_caseD_4;
LAB_00104974:
    lVar24 = *(long *)(param_1 + 0xa0);
    uVar16 = FUN_0010271c(*(undefined8 *)(lVar24 + 0x20));
    *(undefined8 *)(lVar24 + 0x20) = uVar16;
    if (pcVar25 == (char *)0x0) {
      if (*(long *)(*(long *)(param_1 + 0xa0) + 0x28) == 0) {
        while (puVar23 = *(uint **)(param_1 + 0xa0), puVar23[6] == *puVar23) {
          if (puVar23 <= param_1) {
            if ((*(uint *)((long)plVar19 + 0xc) >> 0x1c & 1) == 0) {
              return -10;
            }
            goto LAB_00104960;
          }
          *(uint **)(param_1 + 0xa0) = puVar23 + -0x10;
          FUN_00102740();
        }
        if (((puVar23 == param_1) && ((*(uint *)((long)plVar19 + 0xc) >> 0x1d & 1) != 0)) && (bVar4)
           ) {
          entry(param_1);
        }
        puVar23 = *(uint **)(param_1 + 0xa0);
        if (*(long *)(puVar23 + 2) == 0) goto LAB_00104498;
        pcVar25 = *(char **)(*(long *)(puVar23 + 2) + (long)(int)puVar23[6] * 8);
        if (((*(uint *)((long)plVar19 + 0xc) >> 0x1c & 1) == 0) || (*pcVar25 != '-')) {
          puVar23[6] = puVar23[6] + 1;
          goto LAB_0010498c;
        }
LAB_00104960:
        puVar23[8] = 0;
        puVar23[9] = 0;
      }
      else {
        uVar16 = FUN_00103024(param_1);
        lVar24 = *(long *)(param_1 + 0xa0);
        *(undefined8 *)(lVar24 + 0x20) = uVar16;
        *(undefined8 *)(lVar24 + 0x28) = 0;
      }
    }
    else {
LAB_0010498c:
      uVar16 = FUN_00103024(param_1,pcVar25);
      *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x20) = uVar16;
    }
LAB_00104498:
    pdVar22 = (double *)plVar19[2];
    if (pdVar22 == (double *)0x0) goto switchD_0010461c_caseD_4;
    uVar1 = *(uint *)((long)plVar19 + 0xc);
    switch(uVar1 & _poptArgMask) {
    case 1:
      pcVar8 = *(char **)(*(long *)(param_1 + 0xa0) + 0x20);
      if (pcVar8 == (char *)0x0) {
        pcVar8 = (char *)0x0;
LAB_0010456c:
        *pdVar22 = (double)pcVar8;
        goto switchD_0010461c_caseD_4;
      }
      sVar9 = strlen(pcVar8);
      pcVar26 = malloc(sVar9 + 1);
      if (pcVar26 != (char *)0x0) {
        pcVar8 = strcpy(pcVar26,pcVar8);
        goto LAB_0010456c;
      }
      goto LAB_001048e0;
    case 2:
    case 3:
    case 10:
    case 0xd:
      lVar24 = *(long *)(param_1 + 0xa0);
      uVar7 = FUN_00102e78(lVar24,plVar19);
      if (*(char **)(lVar24 + 0x20) == (char *)0x0) {
        lVar13 = 0;
      }
      else {
        local_8 = (char *)0x0;
        lVar13 = strtoll(*(char **)(lVar24 + 0x20),&local_8,0);
        if ((local_8 == (char *)0x0) || (*local_8 != '\0')) {
          return -0x11;
        }
      }
      switch(*(uint *)((long)plVar19 + 0xc) & _poptArgMask) {
      case 2:
        if (0xffffffff < lVar13 + 0x80000000U) {
          return -0x12;
        }
        iVar5 = poptSaveInt(pdVar22,uVar7);
        break;
      case 3:
        iVar5 = poptSaveLong(pdVar22,uVar7);
        break;
      default:
        goto switchD_0010461c_caseD_4;
      case 10:
        if (0xfffffffffffffffc < lVar13 + 0x7fffffffffffffffU && lVar13 != 0x7ffffffffffffffe) {
          return -0x12;
        }
        iVar5 = poptSaveLongLong(pdVar22,uVar7);
        break;
      case 0xd:
        if (0xffff < lVar13 + 0x8000U) {
          return -0x12;
        }
        iVar5 = poptSaveShort(pdVar22,uVar7);
      }
      break;
    default:
      fprintf(_stdout,"option type (%u) not implemented in popt\n",uVar1 & _poptArgMask);
      goto LAB_00104788;
    case 8:
    case 9:
      local_8 = (char *)0x0;
      pcVar8 = *(char **)(*(long *)(param_1 + 0xa0) + 0x20);
      if (pcVar8 == (char *)0x0) {
        dVar29 = 0.0;
      }
      else {
        piVar14 = __errno_location();
        iVar5 = *piVar14;
        *piVar14 = 0;
        dVar29 = strtod(pcVar8,&local_8);
        if (*piVar14 == 0x22) {
          return -0x12;
        }
        *piVar14 = iVar5;
        if (*local_8 != '\0') {
          return -0x11;
        }
      }
      uVar1 = *(uint *)((long)plVar19 + 0xc) & _poptArgMask;
      if (uVar1 == 8) {
        if (2.220446049250313e-16 <= dVar29) {
          dVar3 = dVar29;
          if (2.220446049250313e-16 < 1.1754943508222875e-38 - dVar29) {
            return -0x12;
          }
        }
        else {
          if (2.220446049250313e-16 < dVar29 + 1.1754943508222875e-38) {
            return -0x12;
          }
          dVar3 = -dVar29;
        }
        if (2.220446049250313e-16 < dVar3 - 3.4028234663852886e+38) {
          return -0x12;
        }
        *(float *)pdVar22 = (float)dVar29;
      }
      else if (uVar1 == 9) {
        *pdVar22 = dVar29;
      }
      goto switchD_0010461c_caseD_4;
    case 0xc:
      iVar5 = poptSaveString(pdVar22,uVar1,*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x20));
      break;
    case 0x1b:
      *(double **)(param_1 + 0xb8) = pdVar22;
      goto switchD_0010461c_caseD_4;
    case 0x1e:
      iVar5 = poptSaveBits(pdVar22,uVar1,*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x20));
    }
    if (iVar5 != 0) {
      return iVar5;
    }
switchD_0010461c_caseD_4:
    if (local_18 == 0) {
      if ((int)plVar19[3] == 0) goto LAB_00104590;
      bVar4 = (*(uint *)((long)plVar19 + 0xc) & _poptArgMask) != 7;
    }
    else {
      FUN_00102d4c(param_1,*(undefined8 *)(param_1 + 0xa6),plVar19,local_10,uVar28);
LAB_00104590:
      bVar4 = false;
    }
    if ((int)param_1[0xb7] <= (int)(param_1[0xb6] + 2)) {
      uVar1 = param_1[0xb7] + 10;
      param_1[0xb7] = uVar1;
      pvVar15 = realloc(*(void **)(param_1 + 0xb4),
                        -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      *(void **)(param_1 + 0xb4) = pvVar15;
    }
    lVar24 = *(long *)(param_1 + 0xb4);
    if (lVar24 != 0) {
      if ((char *)*plVar19 == (char *)0x0) {
        sVar9 = 3;
      }
      else {
        sVar9 = strlen((char *)*plVar19);
        sVar9 = sVar9 + 3;
      }
      puVar21 = malloc(sVar9);
      uVar1 = param_1[0xb6];
      param_1[0xb6] = uVar1 + 1;
      uVar17 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      if (puVar21 == (undefined1 *)0x0) {
        *(undefined8 *)(lVar24 + uVar17) = 0;
      }
      else {
        *(undefined1 **)(lVar24 + uVar17) = puVar21;
        *puVar21 = 0x2d;
        if (*plVar19 == 0) {
          puVar21[1] = (char)plVar19[1];
          puVar21[2] = 0;
        }
        else {
          if (*(int *)((long)plVar19 + 0xc) < 0) {
            pcVar8 = puVar21 + 1;
          }
          else {
            pcVar8 = puVar21 + 2;
            puVar21[1] = 0x2d;
          }
          strcpy(pcVar8,(char *)*plVar19);
        }
      }
    }
    uVar1 = _poptArgMask & *(uint *)((long)plVar19 + 0xc);
    if (plVar19[2] == 0) {
      if ((uVar1 != 7) && (uVar1 != 0)) goto LAB_00104898;
    }
    else if ((uVar1 != 0) && (uVar1 != 7)) {
LAB_00104898:
      if ((lVar24 != 0) &&
         (pcVar8 = *(char **)(*(long *)(param_1 + 0xa0) + 0x20), pcVar8 != (char *)0x0)) {
        sVar9 = strlen(pcVar8);
        pcVar26 = malloc(sVar9 + 1);
        if (pcVar26 == (char *)0x0) {
LAB_001048e0:
          fputs("virtual memory exhausted.\n",_stderr);
LAB_00104788:
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        uVar1 = param_1[0xb6];
        param_1[0xb6] = uVar1 + 1;
        pcVar8 = strcpy(pcVar26,pcVar8);
        *(char **)(lVar24 + (long)(int)uVar1 * 8) = pcVar8;
      }
    }
    if (bVar4) {
      return (int)plVar19[3];
    }
  } while( true );
  *(uint **)(param_1 + 0xa0) = puVar23 + -0x10;
  FUN_00102740(puVar23);
  goto LAB_00103ed4;
  while( true ) {
    pcVar12 = strchr(pcVar25,0x3a);
    pcVar27 = pcVar12;
    if (pcVar12 != (char *)0x0) {
      pcVar27 = pcVar12 + 1;
      *pcVar12 = '\0';
    }
    pcVar12 = stpcpy(pcVar8,pcVar25);
    pcVar12[0] = '/';
    pcVar12[1] = '\0';
    strcpy(pcVar12 + 1,pcVar26);
    iVar5 = access(pcVar8,1);
    if (iVar5 == 0) goto LAB_001041b8;
    pcVar25 = pcVar27;
    if (pcVar27 == (char *)0x0) break;
LAB_001041b0:
    if (*pcVar25 == '\0') {
LAB_001041b8:
      if (*pcVar25 != '\0') goto LAB_00104138;
      break;
    }
  }
  pcVar8 = (char *)FUN_0010271c(pcVar8);
LAB_00104138:
  FUN_0010271c(pcVar11);
LAB_001040dc:
  *__argv = pcVar8;
LAB_00103ff8:
  if (*__argv == (char *)0x0) {
    iVar5 = -10;
  }
  else {
    if (*(int *)(lVar24 + 0x30) < 2) {
      iVar5 = 1;
    }
    else {
      uVar1 = *(int *)(lVar24 + 0x30) - 1;
      memcpy(__argv + 1,(void *)(*(long *)(lVar24 + 0x38) + 8),
             -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      iVar5 = *(int *)(lVar24 + 0x30);
    }
    lVar24 = (long)iVar5;
    if (*(void **)(param_1 + 0xb4) != (void *)0x0) {
      uVar1 = param_1[0xb6];
      if (0 < (int)uVar1) {
        iVar5 = iVar5 + uVar1;
        memcpy(__argv + lVar24,*(void **)(param_1 + 0xb4),
               -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      }
    }
    lVar24 = (long)iVar5;
    if (*(void **)(param_1 + 0xa2) != (void *)0x0) {
      uVar1 = param_1[0xa4];
      if (0 < (int)uVar1) {
        iVar5 = iVar5 + uVar1;
        memcpy(__argv + lVar24,*(void **)(param_1 + 0xa2),
               -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      }
    }
    __argv[iVar5] = (char *)0x0;
    iVar5 = -0x10;
    execvp(*__argv,__argv);
  }
  if (*__argv != (char *)0x0) {
    free(*__argv);
  }
  free(__argv);
  return iVar5;
}

