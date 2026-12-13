// 功能：功能未能确认；可见对 regexec、strlen 的调用。
// rea decompile_all
// name: FUN_0046f3b4
// address: 0x46f3b4
// body: available
// range: 0x46f3b4-0x46fd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46f574 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46fba4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046f3b4(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 uVar14;
  FILE *pFVar15;
  size_t sVar16;
  char *pcVar17;
  byte bVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  undefined1 *puVar22;
  undefined1 uVar23;
  long *plVar24;
  int param2;
  undefined1 uVar25;
  regex_t *local_50;
  int local_40;
  undefined1 local_2;
  undefined1 local_1;
  
  param2 = 0;
  local_2 = 10;
  pcVar12 = (char *)FUN_0046f29c(&local_1,&local_2);
LAB_0046f3f8:
  uVar25 = local_1;
  if (pcVar12 == (char *)0x0) {
    return;
  }
  param2 = param2 + 1;
  pcVar13 = (char *)FUN_0046f29c(&local_1,&local_2);
  bVar5 = false;
  pcVar17 = pcVar12;
  pcVar12 = pcVar13;
LAB_0046f418:
  plVar24 = DAT_004be100;
  do {
    if (plVar24 == (long *)0x0) goto LAB_0046faf8;
    bVar9 = *(byte *)((long)plVar24 + 0x44);
    iVar10 = *(int *)(plVar24 + 4);
    bVar18 = bVar9 >> 1;
    if ((bVar9 >> 1 & 1) == 0) {
      if (iVar10 == 0) {
        if (((*(int *)(plVar24 + 5) != 0) || (plVar24[1] != 0)) || (plVar24[2] != 0))
        goto LAB_0046f458;
        goto LAB_0046f4b0;
      }
      if (0 < iVar10) {
        if ((*(int *)(plVar24 + 5) == 0) && (plVar24[2] == 0)) {
          if (iVar10 == param2) goto LAB_0046f4b0;
          goto LAB_0046f458;
        }
        if (param2 < iVar10) goto LAB_0046f458;
LAB_0046f4a4:
        bVar9 = *(byte *)((long)plVar24 + 0x44);
        goto LAB_0046f4b0;
      }
LAB_0046f458:
      if (((regex_t *)plVar24[1] != (regex_t *)0x0) &&
         (iVar10 = regexec((regex_t *)plVar24[1],pcVar17,0,(regmatch_t *)0x0,0), iVar10 == 0)) {
        DAT_004be0f8 = (regex_t *)plVar24[1];
        goto LAB_0046f4a4;
      }
      bVar9 = *(byte *)((long)plVar24 + 0x44);
      if ((*(int *)(plVar24 + 4) == -1) && (pcVar12 == (char *)0x0)) goto LAB_0046f4b0;
      bVar18 = 0;
      *(byte *)((long)plVar24 + 0x44) = bVar9 & 0xfd;
    }
    else {
LAB_0046f4b0:
      *(byte *)((long)plVar24 + 0x44) = bVar9 | 2;
      if (*(int *)(plVar24 + 5) < -1) {
        *(int *)(plVar24 + 5) = (param2 - *(int *)(plVar24 + 5)) + -2;
      }
      if (0 < *(int *)(plVar24 + 4)) {
        *(undefined4 *)(plVar24 + 4) = 0xfffffffe;
      }
      iVar10 = *(int *)(plVar24 + 5);
      if (iVar10 == 0) {
        bVar7 = false;
        if (plVar24[2] != 0) goto LAB_0046f580;
      }
      else {
        if (iVar10 == -1) {
          if (pcVar12 != (char *)0x0) goto LAB_0046f580;
        }
        else if (param2 < iVar10) {
LAB_0046f580:
          if (((regex_t *)plVar24[2] == (regex_t *)0x0) || ((bVar18 & 1) == 0)) {
            bVar7 = true;
          }
          else {
            iVar10 = regexec((regex_t *)plVar24[2],pcVar17,0,(regmatch_t *)0x0,0);
            bVar7 = iVar10 != 0;
          }
          goto LAB_0046f4fc;
        }
        bVar7 = false;
      }
LAB_0046f4fc:
      *(byte *)((long)plVar24 + 0x44) =
           *(byte *)((long)plVar24 + 0x44) & 0xfc | *(byte *)((long)plVar24 + 0x44) & 1 | bVar7 << 1
      ;
      bVar18 = 1;
    }
    pcVar13 = _DAT_004be080;
    if (*(char *)((long)plVar24 + 0x46) == '{') {
      if ((*(byte *)((long)plVar24 + 0x44) & 1 ^ 1) != bVar18) {
        iVar10 = 0;
        do {
          if (*(char *)((long)plVar24 + 0x46) == '{') {
            iVar10 = iVar10 + 1;
          }
          else if (*(char *)((long)plVar24 + 0x46) == '}') {
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) break;
          }
          plVar24 = (long *)*plVar24;
          if (plVar24 == (long *)0x0) {
            pcVar12 = "unterminated {";
            goto LAB_0046f574;
          }
        } while( true );
      }
      goto switchD_0046f620_caseD_3e;
    }
    bVar9 = bVar18 ^ 1;
    if ((*(byte *)((long)plVar24 + 0x44) & 1) != 0) {
      bVar9 = bVar18;
    }
    if (bVar9 != 0) goto switchD_0046f620_caseD_3e;
    if ((regex_t *)plVar24[1] != (regex_t *)0x0) {
      DAT_004be0f8 = (regex_t *)plVar24[1];
    }
    puVar22 = &local_2;
    switch(*(undefined1 *)((long)plVar24 + 0x46)) {
    case 0x3d:
      fprintf(DAT_004be070,"%d\n",param2);
      break;
    case 0x44:
      goto switchD_0046f620_caseD_44;
    case 0x47:
      if (pcVar17 == (char *)0x0) {
        iVar10 = 2;
      }
      else {
        sVar16 = strlen(pcVar17);
        iVar10 = (int)sVar16 + 2;
      }
      if (_DAT_004be080 == (char *)0x0) {
        iVar11 = 0;
      }
      else {
        sVar16 = strlen(_DAT_004be080);
        iVar11 = (int)sVar16;
      }
      pcVar13 = (char *)FUN_00408b70(pcVar17,(long)(iVar10 + iVar11));
      if (iVar10 == 2) {
        *pcVar13 = '\0';
      }
      strcat(pcVar13,"\n");
      if (_DAT_004be080 != (char *)0x0) {
        strcat(pcVar13,_DAT_004be080);
      }
      goto LAB_0046fc94;
    case 0x48:
      if (_DAT_004be080 == (char *)0x0) {
        iVar10 = 2;
      }
      else {
        sVar16 = strlen(_DAT_004be080);
        iVar10 = (int)sVar16 + 2;
      }
      if (pcVar17 == (char *)0x0) {
        iVar11 = 0;
      }
      else {
        sVar16 = strlen(pcVar17);
        iVar11 = (int)sVar16;
      }
      _DAT_004be080 = (char *)FUN_00408b70(pcVar13,(long)(iVar10 + iVar11));
      if (iVar10 == 2) {
        *_DAT_004be080 = '\0';
      }
      strcat(_DAT_004be080,"\n");
      if (pcVar17 != (char *)0x0) {
        strcat(_DAT_004be080,pcVar17);
      }
      break;
    case 0x4e:
      if (pcVar12 == (char *)0x0) goto LAB_0046faf8;
      sVar16 = strlen(pcVar17);
      lVar20 = (long)(int)sVar16;
      sVar16 = strlen(pcVar12);
      pcVar17 = (char *)FUN_00408b70(pcVar17,sVar16 + 2 + lVar20);
      param2 = param2 + 1;
      pcVar17[lVar20] = '\n';
      strcpy(pcVar17 + lVar20 + 1,pcVar12);
      uVar25 = local_1;
      pcVar12 = (char *)FUN_0046f29c(&local_1,&local_2);
      break;
    case 0x50:
      pcVar13 = strchr(pcVar17,10);
      if (pcVar13 == (char *)0x0) goto switchD_0046f620_caseD_70;
      *pcVar13 = '\0';
      FUN_0046f180(pcVar17,DAT_004be070,&local_2,10);
      *pcVar13 = '\n';
      break;
    case 0x54:
      if (!bVar5) goto switchD_0046f620_caseD_62;
      break;
    case 0x61:
      uVar14 = FUN_00408bb4(plVar24[7]);
      FUN_004809d0(&DAT_004be110,uVar14);
      break;
    case 0x62:
switchD_0046f620_caseD_62:
      pcVar13 = (char *)plVar24[7];
      if (pcVar13 != (char *)0x0) {
        plVar24 = DAT_004be100;
        do {
          if (plVar24 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004083a8("can\'t find label for jump to \'%s\'",pcVar13);
          }
          if ((*(char *)((long)plVar24 + 0x46) == ':') && ((char *)plVar24[7] != (char *)0x0)) {
            iVar10 = strcmp((char *)plVar24[7],pcVar13);
            if (iVar10 == 0) goto switchD_0046f620_caseD_3e;
          }
          plVar24 = (long *)*plVar24;
        } while( true );
      }
      goto LAB_0046faf8;
    case 99:
      if ((*(byte *)((long)plVar24 + 0x44) >> 1 & 1) == 0) {
        pcVar13 = (char *)plVar24[7];
        uVar25 = 10;
        goto LAB_0046fa30;
      }
    case 100:
      goto switchD_0046f620_caseD_64;
    case 0x67:
      free(pcVar17);
      pcVar17 = _DAT_004be080;
      if (_DAT_004be080 == (char *)0x0) {
        pcVar17 = "";
      }
      pcVar17 = (char *)FUN_00408bb4(pcVar17);
      break;
    case 0x68:
      free(_DAT_004be080);
      _DAT_004be080 = (char *)FUN_00408bb4(pcVar17);
      break;
    case 0x69:
      uVar23 = 10;
      pcVar13 = (char *)plVar24[7];
      pFVar15 = DAT_004be070;
      goto LAB_0046fa0c;
    case 0x6e:
      if ((int)DAT_004be068 == 0) {
        FUN_0046f180(pcVar17,DAT_004be070,&local_2,uVar25);
      }
      if (pcVar12 == (char *)0x0) goto switchD_0046f620_caseD_64;
      free(pcVar17);
      uVar25 = local_1;
      pcVar13 = (char *)FUN_0046f29c(&local_1,&local_2);
      param2 = param2 + 1;
      bVar5 = false;
      pcVar17 = pcVar12;
      pcVar12 = pcVar13;
      break;
    case 0x70:
switchD_0046f620_caseD_70:
      uVar23 = 10;
      pFVar15 = DAT_004be070;
      goto LAB_0046f6a4;
    case 0x71:
      free(pcVar12);
      pcVar12 = (char *)0x0;
LAB_0046faf8:
      if ((int)DAT_004be068 == 0) {
        pcVar13 = pcVar17;
LAB_0046fa30:
        FUN_0046f180(pcVar13,DAT_004be070,&local_2,uVar25);
      }
      goto switchD_0046f620_caseD_64;
    case 0x72:
      pFVar15 = (FILE *)FUN_004860d0(plVar24[7]);
      if (pFVar15 != (FILE *)0x0) {
        while (lVar20 = FUN_0047bedc(pFVar15), lVar20 != 0) {
          FUN_004809d0(&DAT_004be110,lVar20);
        }
        fclose(pFVar15);
      }
      break;
    case 0x73:
      local_50 = (regex_t *)plVar24[3];
      if ((local_50 == (regex_t *)0x0) && (local_50 = DAT_004be0f8, DAT_004be0f8 == (regex_t *)0x0))
      {
        pcVar12 = "no previous regexp";
LAB_0046f574:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar12);
      }
      DAT_004be0f8 = local_50;
      iVar10 = regexec(local_50,pcVar17,10,(regmatch_t *)&DAT_004be0a8,0);
      if (iVar10 != 1) {
        _DAT_004be120 = (char *)FUN_00408b4c(0x40);
        _DAT_004be128 = 0x4000000000;
        local_40 = 0;
        bVar7 = false;
        bVar8 = true;
        bVar6 = false;
        pcVar13 = pcVar17;
        do {
          iVar10 = DAT_004be0ac;
          iVar11 = _DAT_004be0a8;
          local_40 = local_40 + 1;
          if (*(int *)(plVar24 + 8) == 0) {
            lVar20 = 0;
LAB_0046f778:
            for (; (int)lVar20 < iVar11; lVar20 = lVar20 + 1) {
              FUN_0046f118(pcVar13[lVar20]);
            }
            if ((iVar11 != 0 || bVar8) || (iVar10 != 0)) {
              lVar20 = plVar24[7];
              for (iVar19 = 0; cVar3 = *(char *)(lVar20 + iVar19), cVar3 != '\0';
                  iVar19 = iVar19 + 1) {
                iVar2 = iVar19 + 1;
                if (cVar3 == '\\') {
                  uVar4 = *(byte *)(lVar20 + iVar2) - 0x30;
                  iVar19 = iVar2;
                  if (uVar4 < 10) {
                    if (*(int *)(&DAT_004be0a8 + (ulong)uVar4 * 4) != -1) {
                      for (lVar21 = (long)*(int *)(&DAT_004be0a8 + (ulong)uVar4 * 4);
                          (int)lVar21 < (&DAT_004be0ac)[(ulong)uVar4 * 2]; lVar21 = lVar21 + 1) {
                        FUN_0046f118(pcVar13[lVar21]);
                      }
                    }
                  }
                  else {
                    FUN_0046f118();
                  }
                }
                else if (cVar3 == '&') {
                  for (lVar21 = (long)_DAT_004be0a8; (int)lVar21 < DAT_004be0ac; lVar21 = lVar21 + 1
                      ) {
                    FUN_0046f118(pcVar13[lVar21]);
                  }
                }
                else {
                  FUN_0046f118();
                }
              }
              bVar6 = true;
            }
            bVar8 = iVar11 == iVar10;
            if (iVar11 == iVar10) {
              if (pcVar13[iVar10] == '\0') {
                bVar7 = true;
              }
              else {
                iVar10 = iVar10 + 1;
                FUN_0046f118();
              }
            }
            pcVar13 = pcVar13 + iVar10;
            if (*(int *)(plVar24 + 8) != 0) break;
          }
          else {
            lVar20 = 0;
            if (local_40 == *(int *)(plVar24 + 8)) goto LAB_0046f778;
            for (; pcVar1 = pcVar13 + lVar20, (int)lVar20 < iVar10; lVar20 = lVar20 + 1) {
              FUN_0046f118();
            }
            iVar19 = iVar10;
            if (iVar10 < 0) {
              iVar19 = 0;
            }
            pcVar13 = pcVar13 + iVar19;
            if ((iVar11 == iVar10) && (*pcVar1 != '\0')) {
              pcVar13 = pcVar13 + 1;
              FUN_0046f118();
            }
          }
          if (*pcVar13 == '\0') {
            if (bVar7) {
              FUN_0046f118(0);
              goto LAB_0046f800;
            }
            bVar7 = true;
          }
          iVar10 = regexec(local_50,pcVar13,10,(regmatch_t *)&DAT_004be0a8,1);
        } while (iVar10 != 1);
        do {
          cVar3 = *pcVar13;
          FUN_0046f118(cVar3);
          pcVar13 = pcVar13 + 1;
        } while (cVar3 != '\0');
LAB_0046f800:
        free(pcVar17);
        pcVar17 = _DAT_004be120;
        if (bVar6) {
          if ((*(byte *)((long)plVar24 + 0x44) >> 2 & 1) != 0) {
            FUN_0046f180(_DAT_004be120,DAT_004be070,&local_2,uVar25);
          }
          if (plVar24[6] != 0) {
            FUN_0046f180(pcVar17,plVar24[6],(long)plVar24 + 0x45,uVar25);
          }
          bVar5 = true;
        }
      }
      break;
    case 0x74:
      if (bVar5) {
        bVar5 = false;
        goto switchD_0046f620_caseD_62;
      }
      break;
    case 0x77:
      pFVar15 = (FILE *)plVar24[6];
      puVar22 = (undefined1 *)((long)plVar24 + 0x45);
      uVar23 = uVar25;
LAB_0046f6a4:
      pcVar13 = pcVar17;
LAB_0046fa0c:
      FUN_0046f180(pcVar13,pFVar15,puVar22,uVar23);
      break;
    case 0x78:
      if (_DAT_004be080 == (char *)0x0) {
        _DAT_004be080 = (char *)FUN_00408b94(1);
      }
      pcVar13 = _DAT_004be080;
      _DAT_004be080 = pcVar17;
LAB_0046fc94:
      uVar25 = 10;
      pcVar17 = pcVar13;
      break;
    case 0x79:
      pcVar13 = pcVar17;
      while( true ) {
        if (*pcVar13 == '\0') break;
        for (lVar20 = 0; cVar3 = *(char *)(plVar24[7] + lVar20), cVar3 != '\0'; lVar20 = lVar20 + 2)
        {
          if (cVar3 == *pcVar13) {
            *pcVar13 = *(char *)(plVar24[7] + lVar20 + 1);
            break;
          }
        }
        pcVar13 = pcVar13 + 1;
      }
    }
switchD_0046f620_caseD_3e:
    plVar24 = (long *)*plVar24;
  } while( true );
switchD_0046f620_caseD_44:
  pcVar13 = strchr(pcVar17,10);
  if (pcVar13 == (char *)0x0) goto switchD_0046f620_caseD_64;
  FUN_00484bcc(pcVar17,pcVar13 + 1);
  goto LAB_0046f418;
switchD_0046f620_caseD_64:
  FUN_0046f240(&local_2);
  free(pcVar17);
  goto LAB_0046f3f8;
}

