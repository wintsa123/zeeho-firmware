// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: FUN_0034b62c
// address: 0x34b62c
// body: available
// range: 0x34b62c-0x34b62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034b62c(long *param_1,uint param_2,char *param_3,ulong param_4)

{
  size_t sVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  __int32_t **pp_Var9;
  size_t sVar10;
  char *pcVar11;
  void *__dest;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  char *pcVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  char *pcVar20;
  uint uStack_24;
  uint uStack_14;
  char *pcStack_8;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (param_3 == (char *)0x0) {
    if (param_2 == 5) {
      param_1 = param_1 + 4;
    }
    else if (param_2 < 6) {
      if (param_2 == 2) {
        param_1 = param_1 + 1;
      }
      else if (param_2 < 3) {
        if (param_2 == 0) {
          return 0;
        }
        if (param_2 != 1) {
          return 9;
        }
      }
      else if (param_2 == 3) {
        param_1 = param_1 + 2;
      }
      else {
        param_1 = param_1 + 3;
        if (param_2 != 4) {
          return 9;
        }
      }
    }
    else if (param_2 == 8) {
      param_1 = param_1 + 8;
    }
    else if (param_2 < 9) {
      if (param_2 == 6) {
        param_1[0xc] = 0;
        param_1 = param_1 + 6;
      }
      else {
        param_1 = param_1 + 7;
        if (param_2 != 7) {
          return 9;
        }
      }
    }
    else if (param_2 == 9) {
      param_1 = param_1 + 9;
    }
    else {
      param_1 = param_1 + 5;
      if (param_2 != 10) {
        return 9;
      }
    }
    if (*param_1 == 0) {
      return 0;
    }
    (*(code *)PTR_free_004f1838)();
    *param_1 = 0;
    return 0;
  }
  uVar12 = param_4 & 0xffffffff;
  uStack_14 = (uint)(uVar12 >> 7) & 1;
  if (param_2 == 5) {
    plVar14 = param_1 + 4;
    bVar2 = false;
    uStack_14 = 0;
    uVar16 = 0;
    (*(code *)PTR_free_004f1838)(param_1[5]);
    param_1[5] = 0;
  }
  else if (param_2 < 6) {
    if (param_2 == 2) {
      plVar14 = param_1 + 1;
      uVar16 = 0;
      bVar2 = false;
      uStack_14 = 0;
    }
    else {
      if (param_2 < 3) {
        if (param_2 != 0) {
          if (param_2 != 1) {
            return 9;
          }
          uVar12 = strlen(param_3);
          if (0x28 < uVar12) {
            return 3;
          }
          if (((uint)param_4 >> 3 & 1) == 0) {
            lVar18 = FUN_0033e598(param_3);
            if (lVar18 == 0) {
              return 5;
            }
            uVar12 = strlen(param_3);
          }
          lVar18 = 0;
          plVar14 = param_1;
          goto LAB_0034b6b0;
        }
        cVar4 = FUN_0034a3b0(param_3,0,0x29);
        if ((cVar4 != '\0') || (iVar6 = FUN_0034af98(param_1,0,&pcStack_8,uVar12), iVar6 != 0)) {
          lVar18 = (*(code *)PTR_calloc_004f1850)(0x68,1);
          if (lVar18 == 0) {
            return 7;
          }
          iVar6 = FUN_0034a4b0(param_3,lVar18,uVar12);
          if (iVar6 == 0) {
            FUN_00349f08(lVar18,param_1);
            return 0;
          }
          FUN_0034a340(lVar18);
          FUN_0034a380(lVar18);
          return iVar6;
        }
        pcVar7 = (char *)(*(code *)PTR_strdup_004f1848)(pcStack_8);
        if (pcVar7 != (char *)0x0) {
          pcVar11 = strstr(pcVar7,"//");
          cVar4 = *param_3;
          pcVar15 = pcVar11 + 2;
          if (pcVar11 == (char *)0x0) {
            pcVar15 = pcVar7;
          }
          if (cVar4 == '/') {
            if (param_3[1] != '/') {
              pcVar20 = strchr(pcVar15,0x2f);
              pcVar11 = strchr(pcVar15,0x3f);
              if (pcVar20 == (char *)0x0) {
                if (pcVar11 != (char *)0x0) {
                  *pcVar11 = '\0';
                }
              }
              else {
                if (pcVar11 == (char *)0x0 || pcVar20 <= pcVar11) {
                  pcVar11 = pcVar20;
                }
                *pcVar11 = '\0';
              }
              goto LAB_0034be5c;
            }
            *pcVar15 = '\0';
            param_3 = param_3 + 2;
            uVar19 = 0;
            pcVar11 = (char *)FUN_00349f50(param_3);
          }
          else {
            pcVar11 = strchr(pcVar15,0x3f);
            if (pcVar11 != (char *)0x0) {
              *pcVar11 = '\0';
              cVar4 = *param_3;
            }
            if ((cVar4 != '?') && (pcVar11 = strrchr(pcVar15,0x2f), pcVar11 != (char *)0x0)) {
              *pcVar11 = '\0';
              cVar4 = *param_3;
            }
            pcVar15 = strchr(pcVar15,0x2f);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)0x0;
              if (cVar4 != '.') goto LAB_0034be5c;
LAB_0034bfac:
              if ((param_3[1] == '/') &&
                 (pcVar11 = param_3 + 2, param_3 = param_3 + 2, *pcVar11 != '.')) {
                iVar6 = 0;
              }
              else {
                if (param_3[1] != '.') goto LAB_0034be30;
                iVar6 = 0;
                cVar4 = param_3[2];
                pcVar11 = param_3;
                while (param_3 = pcVar11, cVar4 == '/') {
                  param_3 = pcVar11 + 3;
                  iVar6 = iVar6 + 1;
                  if ((*param_3 != '.') || (pcVar11[4] != '.')) break;
                  cVar4 = pcVar11[5];
                  pcVar11 = param_3;
                }
              }
            }
            else {
              pcVar15 = pcVar15 + 1;
              if (cVar4 == '.') goto LAB_0034bfac;
LAB_0034be30:
              iVar6 = 0;
            }
            if (pcVar15 != (char *)0x0) {
              while (iVar6 = iVar6 + -1, iVar6 != -1) {
                pcVar11 = strrchr(pcVar15,0x2f);
                if (pcVar11 == (char *)0x0) {
                  *pcVar15 = '\0';
                  break;
                }
                *pcVar11 = '\0';
              }
            }
LAB_0034be5c:
            uVar19 = 1;
            pcVar11 = param_3;
          }
          cVar4 = *param_3;
          if (cVar4 == '\0') {
            lVar18 = 0;
          }
          else {
            bVar2 = true;
            lVar13 = 0;
            pcVar20 = param_3;
            do {
              if (pcVar20 < pcVar11) {
LAB_0034bea0:
                lVar18 = lVar13 + 1;
              }
              else {
                if (cVar4 != ' ') {
                  if (cVar4 == '?') {
                    bVar2 = false;
                  }
                  cVar4 = FUN_00349fd8();
                  if (cVar4 != '\0') {
                    lVar13 = lVar13 + 2;
                  }
                  goto LAB_0034bea0;
                }
                lVar18 = lVar13 + 3;
                if (!bVar2) {
                  lVar18 = lVar13 + 1;
                }
              }
              pcVar20 = pcVar20 + 1;
              cVar4 = *pcVar20;
              lVar13 = lVar18;
            } while (cVar4 != '\0');
          }
          sVar8 = strlen(pcVar7);
          __dest = (void *)(*(code *)PTR_malloc_004f1830)(lVar18 + sVar8 + 2);
          if (__dest != (void *)0x0) {
            memcpy(__dest,pcVar7,sVar8);
            if ((*param_3 != '/') &&
               (((pcVar15 == (char *)0x0 || (*pcVar15 != '\0')) && (*param_3 != '?')))) {
              *(undefined1 *)((long)__dest + sVar8) = 0x2f;
              sVar8 = sVar8 + 1;
            }
            FUN_0034a028((long)__dest + sVar8,param_3,uVar19);
            (*(code *)PTR_free_004f1838)(pcVar7);
            (*(code *)PTR_free_004f1838)(pcStack_8);
            lVar18 = (*(code *)PTR_calloc_004f1850)(0x68,1);
            if (lVar18 == 0) {
              (*(code *)PTR_free_004f1838)(__dest);
              return 7;
            }
            iVar6 = FUN_0034a4b0(__dest,lVar18,uVar12);
            if (iVar6 == 0) {
              (*(code *)PTR_free_004f1838)(__dest);
              FUN_00349f08(lVar18,param_1);
              return 0;
            }
            FUN_0034a340(lVar18);
            (*(code *)PTR_free_004f1838)(__dest);
            FUN_0034a380(lVar18);
            return iVar6;
          }
          (*(code *)PTR_free_004f1838)(pcVar7);
        }
        iVar6 = 7;
        pcVar7 = pcStack_8;
        goto LAB_0034b8f0;
      }
      if (param_2 == 3) {
        plVar14 = param_1 + 2;
        uVar16 = 0;
        bVar2 = false;
        uStack_14 = 0;
      }
      else {
        if (param_2 != 4) {
          return 9;
        }
        plVar14 = param_1 + 3;
        uVar16 = 0;
        bVar2 = false;
        uStack_14 = 0;
      }
    }
  }
  else if (param_2 == 8) {
    uVar16 = uVar12 >> 8 & 1;
    plVar14 = param_1 + 8;
    bVar2 = false;
  }
  else if (param_2 < 9) {
    if (param_2 == 6) {
      lVar18 = strtol(param_3,&pcStack_8,10);
      if (0xfffe < lVar18 - 1U) {
        return 4;
      }
      if (*pcStack_8 != '\0') {
        return 3;
      }
      plVar14 = param_1 + 6;
      uVar12 = strlen(param_3);
LAB_0034b6b0:
      iVar6 = 0;
      if (8000000 < uVar12) {
        return 3;
      }
      goto LAB_0034b6c4;
    }
    if (param_2 != 7) {
      return 9;
    }
    plVar14 = param_1 + 7;
    uVar16 = 0;
    bVar2 = true;
    uStack_14 = 0;
  }
  else if (param_2 == 9) {
    plVar14 = param_1 + 9;
    uVar16 = 0;
    bVar2 = false;
    uStack_14 = 0;
  }
  else {
    if (param_2 != 10) {
      return 9;
    }
    plVar14 = param_1 + 5;
    uVar16 = 0;
    bVar2 = false;
    uStack_14 = 0;
  }
  iVar6 = (int)uVar16;
  sVar8 = strlen(param_3);
  if (8000000 < sVar8) {
    return 3;
  }
  if ((uVar12 >> 7 & 1) == 0) {
    lVar18 = 0;
LAB_0034b6c4:
    pcVar7 = (char *)(*(code *)PTR_strdup_004f1848)(param_3);
    if (pcVar7 == (char *)0x0) {
      return 7;
    }
    cVar4 = *pcVar7;
    pcVar15 = pcVar7;
LAB_0034b6ec:
    pcVar11 = pcVar15;
    if (cVar4 != '\0') {
      do {
        bVar2 = cVar4 == '%';
        cVar4 = pcVar11[1];
        if (bVar2) {
          iVar5 = FUN_00331400();
          if ((iVar5 == 0) || (iVar5 = FUN_00331400(pcVar11[2]), iVar5 == 0)) {
            cVar4 = pcVar11[1];
          }
          else {
            iVar5 = FUN_003314a8(pcVar11[1]);
            if ((iVar5 != 0) || (iVar5 = FUN_003314a8(pcVar11[2]), iVar5 != 0)) goto LAB_0034b9ec;
            cVar4 = pcVar11[1];
          }
        }
        pcVar11 = pcVar11 + 1;
        if (cVar4 == '\0') break;
      } while( true );
    }
    goto LAB_0034b70c;
  }
  pcVar7 = (char *)(*(code *)PTR_malloc_004f1830)(sVar8 * 3 + 1);
  if (pcVar7 == (char *)0x0) {
    return 7;
  }
  cVar4 = *param_3;
  pcVar15 = pcVar7;
  if (uStack_14 == 0) {
    uStack_24 = 0;
    if (cVar4 == '\0') {
      *pcVar7 = '\0';
      lVar18 = 0;
    }
    else {
LAB_0034bab4:
      pcVar15 = param_3;
      pcVar11 = pcVar7;
      do {
        cVar3 = FUN_0031f9a0();
        cVar4 = *pcVar15;
        uVar17 = (uint)uVar16;
        if (cVar3 == '\0') {
          if (cVar4 == '/') {
            if (!bVar2) goto LAB_0034baf4;
            pcVar20 = pcVar11 + 1;
            *pcVar11 = '/';
          }
          else if (cVar4 == '=') {
            if (uVar17 == 0) goto LAB_0034baf4;
            uVar16 = 0;
            pcVar20 = pcVar11 + 1;
            *pcVar11 = '=';
          }
          else if (cVar4 == '+' && uStack_14 != 0) {
            pcVar20 = pcVar11 + 1;
            *pcVar11 = '+';
          }
          else {
LAB_0034baf4:
            pcVar20 = pcVar11 + 3;
            FUN_00320010(pcVar11,4,"%%%02x");
          }
        }
        else {
          pcVar20 = pcVar11 + 1;
          *pcVar11 = cVar4;
          if (cVar4 == '=') {
            uVar17 = 0;
          }
          uVar16 = (ulong)uVar17;
        }
        pcVar15 = pcVar15 + 1;
        pcVar11 = pcVar20;
      } while (*pcVar15 != '\0');
      *pcVar20 = '\0';
      if (uStack_24 != 0) goto LAB_0034bb50;
      lVar18 = 0;
    }
  }
  else {
    while (cVar4 != '\0') {
      if (cVar4 == ' ') {
        cVar4 = '+';
      }
      *pcVar15 = cVar4;
      param_3 = param_3 + 1;
      pcVar15 = pcVar15 + 1;
      cVar4 = *param_3;
    }
    *pcVar15 = '\0';
    param_3 = (char *)(*(code *)PTR_strdup_004f1848)(pcVar7);
    if (param_3 == (char *)0x0) {
      iVar6 = 7;
      goto LAB_0034b8f0;
    }
    uStack_24 = uStack_14;
    if (*param_3 != '\0') goto LAB_0034bab4;
    *pcVar7 = '\0';
LAB_0034bb50:
    lVar18 = 0;
    (*(code *)PTR_free_004f1838)(param_3);
  }
LAB_0034b70c:
  if (((iVar6 != 0) && (pcVar15 = (char *)param_1[8], pcVar15 != (char *)0x0)) &&
     (sVar8 = strlen(pcVar15), sVar8 != 0)) {
    sVar10 = strlen(pcVar7);
    cVar4 = pcVar15[sVar8 - 1];
    sVar1 = sVar8;
    if (cVar4 != '&') {
      sVar1 = sVar8 + 1;
    }
    pcVar15 = (char *)(*(code *)PTR_malloc_004f1830)(sVar1 + 1 + sVar10);
    if (pcVar15 == (char *)0x0) {
      (*(code *)PTR_free_004f1838)(pcVar7);
      return 7;
    }
    strcpy(pcVar15,(char *)param_1[8]);
    if (cVar4 != '&') {
      pcVar15[sVar8] = '&';
    }
    strcpy(pcVar15 + sVar1,pcVar7);
    (*(code *)PTR_free_004f1838)(pcVar7);
    (*(code *)PTR_free_004f1838)(*plVar14);
    *plVar14 = (long)pcVar15;
    return 0;
  }
  if (((param_2 != 5) || ((*pcVar7 == '\0' && (((uint)param_4 >> 10 & 1) != 0)))) ||
     (iVar6 = FUN_0034a180(param_1 + 5,pcVar7), iVar6 == 0)) {
    (*(code *)PTR_free_004f1838)(*plVar14);
    *plVar14 = (long)pcVar7;
    if (lVar18 == 0) {
      return 0;
    }
    param_1[0xc] = lVar18;
    return 0;
  }
  iVar6 = 3;
LAB_0034b8f0:
  (*(code *)PTR_free_004f1838)(pcVar7);
  return iVar6;
LAB_0034b9ec:
  pp_Var9 = __ctype_tolower_loc();
  pcVar15 = pcVar11 + 3;
  cVar4 = *pcVar15;
  pcVar11[1] = (char)(*pp_Var9)[(byte)pcVar11[1]];
  pcVar11[2] = (char)(*pp_Var9)[(byte)pcVar11[2]];
  goto LAB_0034b6ec;
}

