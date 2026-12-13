// 功能：功能未能确认；可见对 curl_url_get、strstr 的调用。
// rea decompile_all
// name: curl_url_set
// address: 0x13f488
// body: available
// range: 0x13f488-0x13fd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int curl_url_set(long *param_1,undefined4 param_2,char *param_3,ulong param_4)

{
  size_t sVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  size_t sVar9;
  char *pcVar10;
  size_t sVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  uint uVar17;
  long *plVar18;
  uint uVar19;
  char *pcVar20;
  uint local_14;
  undefined8 local_8;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (param_3 == (char *)0x0) {
    switch(param_2) {
    case 0:
      goto switchD_0013f4d0_caseD_0;
    case 1:
      lVar8 = *param_1;
      break;
    case 2:
      lVar8 = param_1[1];
      param_1 = param_1 + 1;
      break;
    case 3:
      lVar8 = param_1[2];
      param_1 = param_1 + 2;
      break;
    case 4:
      lVar8 = param_1[3];
      param_1 = param_1 + 3;
      break;
    case 5:
      lVar8 = param_1[4];
      param_1 = param_1 + 4;
      break;
    case 6:
      lVar8 = param_1[5];
      param_1 = param_1 + 5;
      break;
    case 7:
      lVar8 = param_1[6];
      param_1 = param_1 + 6;
      break;
    case 8:
      lVar8 = param_1[7];
      param_1 = param_1 + 7;
      break;
    case 9:
      lVar8 = param_1[8];
      param_1 = param_1 + 8;
      break;
    default:
      goto LAB_0013f4e4;
    }
    if (lVar8 != 0) {
      (*(code *)PTR_free_00161b20)();
      *param_1 = 0;
    }
    goto switchD_0013f4d0_caseD_0;
  }
  uVar15 = param_4 & 0xffffffff;
  uVar17 = (uint)(uVar15 >> 7) & 1;
  switch(param_2) {
  case 0:
    cVar5 = FUN_0013e580(param_3,0,8);
    if ((cVar5 == '\0') && (iVar7 = curl_url_get(param_1,0,&local_8,uVar15), iVar7 == 0)) {
      pcVar16 = (char *)(*(code *)PTR_strdup_00161b30)(local_8);
      if (pcVar16 == (char *)0x0) {
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar10 = strstr(pcVar16,"//");
        pcVar12 = pcVar10 + 2;
        if (pcVar10 == (char *)0x0) {
          pcVar12 = pcVar16;
        }
        if (*param_3 == '/') {
          if (param_3[1] != '/') {
            pcVar20 = strchr(pcVar12,0x2f);
            pcVar10 = strchr(pcVar12,0x3f);
            if (pcVar20 == (char *)0x0) {
              if (pcVar10 == (char *)0x0) goto LAB_0013f88c;
            }
            else if (pcVar10 == (char *)0x0 || pcVar20 <= pcVar10) {
              pcVar10 = pcVar20;
            }
            *pcVar10 = '\0';
            goto LAB_0013f88c;
          }
          param_3 = param_3 + 2;
          *pcVar12 = '\0';
          bVar2 = 1;
        }
        else {
          pcVar10 = strchr(pcVar12,0x3f);
          if (pcVar10 != (char *)0x0) {
            *pcVar10 = '\0';
          }
          if ((*param_3 != '?') && (pcVar10 = strrchr(pcVar12,0x2f), pcVar10 != (char *)0x0)) {
            *pcVar10 = '\0';
          }
          pcVar12 = strchr(pcVar12,0x2f);
          if (pcVar12 != (char *)0x0) {
            pcVar12 = pcVar12 + 1;
          }
          if ((*param_3 == '.') && (param_3[1] == '/')) {
            param_3 = param_3 + 2;
          }
          iVar7 = 0;
          for (; ((*param_3 == '.' && (param_3[1] == '.')) && (param_3[2] == '/'));
              param_3 = param_3 + 3) {
            iVar7 = iVar7 + 1;
          }
          if (pcVar12 != (char *)0x0) {
            while (iVar7 = iVar7 + -1, iVar7 != -1) {
              pcVar10 = strrchr(pcVar12,0x2f);
              if (pcVar10 == (char *)0x0) {
                *pcVar12 = '\0';
                break;
              }
              *pcVar10 = '\0';
            }
          }
LAB_0013f88c:
          bVar2 = 0;
        }
        if ((bool)(bVar2 ^ 1)) {
          pcVar10 = param_3;
        }
        else {
          pcVar10 = (char *)FUN_0013e464(param_3);
        }
        bVar3 = true;
        lVar8 = 0;
        for (pcVar20 = param_3; cVar5 = *pcVar20, cVar5 != '\0'; pcVar20 = pcVar20 + 1) {
          if (pcVar20 < pcVar10) {
LAB_0013f9c0:
            lVar13 = lVar8 + 1;
          }
          else {
            if (cVar5 != ' ') {
              if (cVar5 == '?') {
                bVar3 = false;
              }
              cVar5 = FUN_0013e4ec();
              if (cVar5 != '\0') {
                lVar8 = lVar8 + 2;
              }
              goto LAB_0013f9c0;
            }
            lVar13 = lVar8 + 3;
            if (!bVar3) {
              lVar13 = lVar8 + 1;
            }
          }
          lVar8 = lVar13;
        }
        sVar9 = strlen(pcVar16);
        pcVar10 = (char *)(*(code *)PTR_malloc_00161b18)(sVar9 + lVar8 + 2);
        if (pcVar10 != (char *)0x0) {
          memcpy(pcVar10,pcVar16,sVar9);
          if (((*param_3 != '/') && ((pcVar12 == (char *)0x0 || (*pcVar12 != '\0')))) &&
             (*param_3 != '?')) {
            pcVar10[sVar9] = '/';
            sVar9 = sVar9 + 1;
          }
          pcVar12 = pcVar10 + sVar9;
          if ((bool)(bVar2 ^ 1)) {
            pcVar20 = param_3;
          }
          else {
            pcVar20 = (char *)FUN_0013e464(param_3);
          }
          bVar3 = true;
          for (; cVar5 = *param_3, cVar5 != '\0'; param_3 = param_3 + 1) {
            if (param_3 < pcVar20) {
LAB_0013fa7c:
              *pcVar12 = cVar5;
LAB_0013fac4:
              pcVar12 = pcVar12 + 1;
            }
            else {
              if (cVar5 == ' ') {
                if (!bVar3) {
                  cVar5 = '+';
                  goto LAB_0013fa7c;
                }
                pcVar12[0] = '%';
                pcVar12[1] = '2';
                pcVar12[2] = '0';
              }
              else {
                if (cVar5 == '?') {
                  bVar3 = false;
                }
                cVar5 = FUN_0013e4ec();
                if (cVar5 == '\0') {
                  *pcVar12 = *param_3;
                  goto LAB_0013fac4;
                }
                curl_msnprintf(pcVar12,4,&DAT_0014df73);
              }
              pcVar12 = pcVar12 + 3;
            }
          }
          *pcVar12 = '\0';
        }
        (*(code *)PTR_free_00161b20)(pcVar16);
      }
      (*(code *)PTR_free_00161b20)(local_8);
      if (pcVar10 == (char *)0x0) goto LAB_0013f970;
      lVar8 = curl_url();
      if (lVar8 != 0) {
        iVar7 = FUN_0013e62c(pcVar10,lVar8,uVar15);
        (*(code *)PTR_free_00161b20)(pcVar10);
        if (iVar7 != 0) {
LAB_0013f854:
          curl_url_cleanup(lVar8);
          return iVar7;
        }
LAB_0013f780:
        FUN_0013e41c(lVar8,param_1);
        return 0;
      }
      goto LAB_0013f968;
    }
    lVar8 = curl_url();
    if (lVar8 != 0) {
      iVar7 = FUN_0013e62c(param_3,lVar8,uVar15);
      if (iVar7 != 0) goto LAB_0013f854;
      goto LAB_0013f780;
    }
    goto LAB_0013f970;
  case 1:
    if ((((uint)param_4 >> 3 & 1) == 0) && (lVar8 = FUN_00119310(param_3), lVar8 == 0)) {
      return 5;
    }
    uVar15 = 0;
    bVar3 = false;
    uVar19 = 0;
    uVar17 = 0;
    plVar18 = param_1;
    goto LAB_0013f5bc;
  case 2:
    plVar18 = param_1 + 1;
    break;
  case 3:
    plVar18 = param_1 + 2;
    break;
  case 4:
    plVar18 = param_1 + 3;
    break;
  case 5:
    plVar18 = param_1 + 4;
    break;
  case 6:
    lVar8 = strtol(param_3,(char **)0x0,10);
    if (0xfffe < lVar8 - 1U) {
      return 4;
    }
    plVar18 = param_1 + 5;
    uVar15 = 0;
    bVar3 = false;
    uVar19 = 0;
    uVar17 = 0;
    goto LAB_0013f638;
  case 7:
    plVar18 = param_1 + 6;
    bVar3 = true;
    goto LAB_0013f718;
  case 8:
    uVar15 = uVar15 >> 8 & 1;
    bVar3 = false;
    plVar18 = param_1 + 7;
    uVar19 = uVar17;
    goto LAB_0013f5bc;
  case 9:
    plVar18 = param_1 + 8;
    break;
  default:
LAB_0013f4e4:
    return 9;
  }
  bVar3 = false;
LAB_0013f718:
  uVar15 = 0;
  uVar19 = 0;
LAB_0013f5bc:
  lVar8 = 0;
LAB_0013f638:
  sVar9 = strlen(param_3);
  if (uVar17 == 0) {
    pcVar10 = (char *)(*(code *)PTR_strdup_00161b30)(param_3);
    if (pcVar10 == (char *)0x0) goto LAB_0013f970;
    pcVar16 = pcVar10;
    while (*pcVar16 != '\0') {
      if ((((*pcVar16 == '%') && (iVar7 = FUN_0013d0fc(pcVar16[1]), iVar7 != 0)) &&
          (iVar7 = FUN_0013d0fc(pcVar16[2]), iVar7 != 0)) &&
         ((iVar7 = FUN_0013d1a0(pcVar16[1]), iVar7 != 0 ||
          (iVar7 = FUN_0013d1a0(pcVar16[2]), iVar7 != 0)))) {
        iVar7 = tolower((uint)(byte)pcVar16[1]);
        pcVar16[1] = (char)iVar7;
        iVar7 = tolower((uint)(byte)pcVar16[2]);
        pcVar16[2] = (char)iVar7;
        pcVar16 = pcVar16 + 3;
      }
      else {
        pcVar16 = pcVar16 + 1;
      }
    }
LAB_0013f6a8:
    if ((((int)uVar15 == 0) || (pcVar16 = (char *)param_1[7], pcVar16 == (char *)0x0)) ||
       (sVar9 = strlen(pcVar16), sVar9 == 0)) {
      (*(code *)PTR_free_00161b20)(*plVar18);
      *plVar18 = (long)pcVar10;
      if (lVar8 != 0) {
        param_1[10] = lVar8;
      }
    }
    else {
      sVar11 = strlen(pcVar10);
      cVar5 = pcVar16[sVar9 - 1];
      sVar1 = sVar9;
      if (cVar5 != '&') {
        sVar1 = sVar9 + 1;
      }
      pcVar16 = (char *)(*(code *)PTR_malloc_00161b18)(sVar1 + 1 + sVar11);
      if (pcVar16 == (char *)0x0) goto LAB_0013f968;
      strcpy(pcVar16,(char *)param_1[7]);
      if (cVar5 != '&') {
        pcVar16[sVar9] = '&';
      }
      strcpy(pcVar16 + sVar1,pcVar10);
      (*(code *)PTR_free_00161b20)(pcVar10);
      (*(code *)PTR_free_00161b20)(*plVar18);
      *plVar18 = (long)pcVar16;
    }
switchD_0013f4d0_caseD_0:
    iVar7 = 0;
  }
  else {
    pcVar10 = (char *)(*(code *)PTR_malloc_00161b18)(sVar9 * 3 + 1);
    if (pcVar10 != (char *)0x0) {
      if (uVar19 == 0) {
        local_14 = 0;
LAB_0013f66c:
        uVar14 = uVar15;
        pcVar12 = pcVar10;
        for (pcVar16 = param_3; *pcVar16 != '\0'; pcVar16 = pcVar16 + 1) {
          uVar17 = (uint)uVar14;
          cVar6 = FUN_0011ccc8();
          cVar5 = *pcVar16;
          if (cVar6 == '\0') {
            if (cVar5 == '/') {
              if (!bVar3) goto LAB_0013fbb4;
              goto LAB_0013fbe8;
            }
            uVar4 = uVar17;
            if (((cVar5 == '=') || (uVar4 = uVar19, cVar5 == '+')) && (uVar4 != 0))
            goto LAB_0013fbe8;
LAB_0013fbb4:
            curl_msnprintf(pcVar12,4,&DAT_0014df73);
            pcVar20 = pcVar12 + 3;
          }
          else {
LAB_0013fbe8:
            pcVar20 = pcVar12 + 1;
            *pcVar12 = cVar5;
            if (cVar5 == '=') {
              uVar17 = 0;
            }
          }
          uVar14 = (ulong)uVar17;
          pcVar12 = pcVar20;
        }
        *pcVar12 = '\0';
        if (local_14 != 0) {
          (*(code *)PTR_free_00161b20)(param_3);
        }
        goto LAB_0013f6a8;
      }
      lVar13 = 0;
      while( true ) {
        cVar5 = param_3[lVar13];
        if (cVar5 == '\0') break;
        if (cVar5 == ' ') {
          cVar5 = '+';
        }
        pcVar10[lVar13] = cVar5;
        lVar13 = lVar13 + 1;
      }
      pcVar10[lVar13] = '\0';
      param_3 = (char *)(*(code *)PTR_strdup_00161b30)(pcVar10);
      if (param_3 != (char *)0x0) {
        local_14 = uVar19;
        goto LAB_0013f66c;
      }
LAB_0013f968:
      (*(code *)PTR_free_00161b20)(pcVar10);
    }
LAB_0013f970:
    iVar7 = 7;
  }
  return iVar7;
}

