// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00410c28
// address: 0x410c28
// body: available
// range: 0x410c28-0x411af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x410fd4 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00410c28(long param_1,int param_2,long *param_3,long param_4,long param_5)

{
  long *plVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  ushort **ppuVar15;
  long lVar16;
  undefined8 uVar17;
  char *pcVar18;
  int iVar19;
  FILE *pFVar20;
  byte *pbVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined *puVar25;
  ulong uVar26;
  undefined1 *local_48;
  char acStack_38 [56];
  
  if (param_3 == (long *)0x0) {
switchD_00410c7c_default:
    return 0;
  }
  switch(*(int *)(param_1 + 0x3c)) {
  case 0:
    puVar13 = &DAT_0041c011;
    iVar10 = 5;
    for (lVar16 = 0; (int)lVar16 < param_2; lVar16 = lVar16 + 1) {
      puVar12 = *(undefined1 **)(param_4 + lVar16 * 8);
      if (puVar12 == (undefined1 *)0x0) {
        puVar12 = puVar13;
      }
      iVar11 = FUN_0040602c(puVar12);
      if (iVar10 < iVar11) {
        iVar10 = iVar11;
      }
    }
    iVar11 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar11 + 1;
    if (0 < iVar11) {
      fputs((char *)(param_1 + 0x9a),*(FILE **)(param_1 + 0x20));
    }
    for (lVar16 = 0; (int)lVar16 < param_2; lVar16 = lVar16 + 1) {
      pcVar18 = (char *)param_3[lVar16];
      if ((char *)param_3[lVar16] == (char *)0x0) {
        pcVar18 = (char *)(param_1 + 0x3f8);
      }
      fprintf(*(FILE **)(param_1 + 0x20),"%*s = %s%s",iVar10,*(char **)(param_4 + lVar16 * 8),
              pcVar18,(char *)(param_1 + 0x9a));
    }
    break;
  case 1:
  case 9:
    if (*(int *)(param_1 + 0x3c) == 1) {
      iVar10 = *(int *)(param_1 + 0x48);
      puVar25 = (undefined *)(param_1 + 0xd8);
      pcVar18 = (char *)(param_1 + 0x9a);
    }
    else {
      pcVar18 = "\n";
      iVar10 = 1;
      puVar25 = &UNK_0041ae04;
    }
    iVar11 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar11 + 1;
    if (iVar11 == 0) {
      local_48 = &DAT_0041c011;
      for (lVar16 = 0; iVar11 = (int)lVar16, iVar11 < param_2; lVar16 = lVar16 + 1) {
        if ((iVar11 < 100) && (iVar8 = *(int *)(puVar25 + lVar16 * 4), iVar8 != 0)) {
LAB_00410dec:
          *(int *)(param_1 + lVar16 * 4 + 0x268) = iVar8;
        }
        else {
          puVar13 = *(undefined1 **)(param_4 + lVar16 * 8);
          if (puVar13 == (undefined1 *)0x0) {
            puVar13 = local_48;
          }
          iVar8 = FUN_0040604c(puVar13);
          if (iVar8 < 10) {
            iVar8 = 10;
          }
          lVar14 = param_3[lVar16];
          if (lVar14 == 0) {
            lVar14 = param_1 + 0x3f8;
          }
          iVar7 = FUN_0040604c(lVar14);
          if (iVar8 < iVar7) {
            iVar8 = iVar7;
          }
          if (iVar11 < 100) goto LAB_00410dec;
        }
        if (iVar10 != 0) {
          FUN_0040a174(*(undefined8 *)(param_1 + 0x20),iVar8,*(undefined8 *)(param_4 + lVar16 * 8));
          pcVar2 = "  ";
          if (param_2 + -1 == iVar11) {
            pcVar2 = pcVar18;
          }
          fputs(pcVar2,*(FILE **)(param_1 + 0x20));
        }
      }
      if (iVar10 != 0) {
        for (lVar16 = 0; iVar10 = (int)lVar16, iVar10 < param_2; lVar16 = lVar16 + 1) {
          iVar11 = 10;
          if (iVar10 < 100) {
            iVar8 = *(int *)(param_1 + lVar16 * 4 + 0x268);
            iVar11 = -iVar8;
            if (-1 < iVar8) {
              iVar11 = iVar8;
            }
          }
          pcVar2 = "  ";
          if (param_2 + -1 == iVar10) {
            pcVar2 = pcVar18;
          }
          fprintf(*(FILE **)(param_1 + 0x20),"%-*.*s%s",iVar11,iVar11,
                  "--------------------------------------------------------------------------------------------------------------------"
                  ,pcVar2);
        }
      }
    }
    for (lVar16 = 0; iVar10 = (int)lVar16, iVar10 < param_2; lVar16 = lVar16 + 1) {
      iVar11 = 10;
      if (iVar10 < 100) {
        iVar11 = *(int *)(param_1 + lVar16 * 4 + 0x268);
      }
      pFVar20 = *(FILE **)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x3c) == 9) {
        lVar14 = param_3[lVar16];
        if (lVar14 == 0) {
          if (iVar10 == 1) goto LAB_00410f50;
          goto LAB_00410ed0;
        }
        iVar8 = FUN_0040604c(lVar14);
        if (iVar11 < iVar8) {
          iVar11 = iVar8;
        }
        if (iVar10 == 1) {
LAB_00410f50:
          if ((*(long *)(param_1 + 0x1438) != 0) && (*(long *)(param_1 + 0x1428) != 0)) {
            if (*(int *)(param_1 + 0x1444) < *(int *)(param_1 + 0x1440)) {
              fprintf(pFVar20,"%*.s",
                      (ulong)*(uint *)(*(long *)(param_1 + 0x1438) +
                                      (long)*(int *)(param_1 + 0x1444) * 4),&DAT_0041c011);
            }
            *(int *)(param_1 + 0x1444) = *(int *)(param_1 + 0x1444) + 1;
          }
          goto LAB_00410ec4;
        }
      }
      else {
        if (iVar10 == 1) goto LAB_00410f50;
LAB_00410ec4:
        lVar14 = param_3[lVar16];
        pFVar20 = *(FILE **)(param_1 + 0x20);
        if (lVar14 == 0) {
LAB_00410ed0:
          lVar14 = param_1 + 0x3f8;
        }
      }
      FUN_0040a174(pFVar20,iVar11,lVar14);
      pcVar2 = "  ";
      if (param_2 + -1 == iVar10) {
        pcVar2 = pcVar18;
      }
      fputs(pcVar2,*(FILE **)(param_1 + 0x20));
    }
    break;
  case 2:
    iVar10 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar10 + 1;
    if ((iVar10 == 0) && (*(int *)(param_1 + 0x48) != 0)) {
      for (lVar16 = 0; (int)lVar16 < param_2; lVar16 = lVar16 + 1) {
        pcVar18 = (char *)(param_1 + 0x86);
        if (param_2 + -1 == (int)lVar16) {
          pcVar18 = (char *)(param_1 + 0x9a);
        }
        fprintf(*(FILE **)(param_1 + 0x20),"%s%s",*(char **)(param_4 + lVar16 * 8),pcVar18);
      }
    }
    for (lVar16 = 0; (int)lVar16 < param_2; lVar16 = lVar16 + 1) {
      pcVar18 = (char *)param_3[lVar16];
      if ((char *)param_3[lVar16] == (char *)0x0) {
        pcVar18 = (char *)(param_1 + 0x3f8);
      }
      fputs(pcVar18,*(FILE **)(param_1 + 0x20));
      if ((int)lVar16 < param_2 + -1) {
        pcVar18 = (char *)(param_1 + 0x86);
      }
      else {
        pcVar18 = (char *)(param_1 + 0x9a);
      }
      fputs(pcVar18,*(FILE **)(param_1 + 0x20));
    }
    break;
  case 3:
    FUN_0040ed84(*(undefined8 *)(param_1 + 0x20),*param_3,&DAT_0041d104);
    break;
  case 4:
    iVar10 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar10 + 1;
    if ((iVar10 == 0) && (*(int *)(param_1 + 0x48) != 0)) {
      fputs("<TR>",*(FILE **)(param_1 + 0x20));
      for (lVar16 = 0; (int)lVar16 < param_2; lVar16 = lVar16 + 1) {
        fputs("<TH>",*(FILE **)(param_1 + 0x20));
        FUN_0040a5d4(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_4 + lVar16 * 8));
        fputs("</TH>\n",*(FILE **)(param_1 + 0x20));
      }
      fputs("</TR>\n",*(FILE **)(param_1 + 0x20));
    }
    lVar16 = 0;
    fputs("<TR>",*(FILE **)(param_1 + 0x20));
    while (pFVar20 = *(FILE **)(param_1 + 0x20), (int)lVar16 < param_2) {
      fputs("<TD>",pFVar20);
      plVar1 = param_3 + lVar16;
      lVar16 = lVar16 + 1;
      lVar14 = *plVar1;
      if (*plVar1 == 0) {
        lVar14 = param_1 + 0x3f8;
      }
      FUN_0040a5d4(*(undefined8 *)(param_1 + 0x20),lVar14);
      fputs("</TD>\n",*(FILE **)(param_1 + 0x20));
    }
    pcVar18 = "</TR>\n";
    goto LAB_00411468;
  case 5:
    fprintf(*(FILE **)(param_1 + 0x20),"INSERT INTO %s",*(char **)(param_1 + 0x58));
    if (*(int *)(param_1 + 0x48) != 0) {
      fputc(0x28,*(FILE **)(param_1 + 0x20));
      for (lVar16 = 0; (int)lVar16 < param_2; lVar16 = lVar16 + 1) {
        if (0 < (int)lVar16) {
          fputc(0x2c,*(FILE **)(param_1 + 0x20));
        }
        cVar6 = FUN_0040b3ec(*(undefined8 *)(param_4 + lVar16 * 8));
        if (cVar6 == '\0') {
          fputs(*(char **)(param_4 + lVar16 * 8),*(FILE **)(param_1 + 0x20));
        }
        else {
          pcVar18 = (char *)sqlite3_mprintf("\"%w\"",*(undefined8 *)(param_4 + lVar16 * 8));
          fputs(pcVar18,*(FILE **)(param_1 + 0x20));
          sqlite3_free(pcVar18);
        }
      }
      fputc(0x29,*(FILE **)(param_1 + 0x20));
    }
    uVar24 = 0;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    while( true ) {
      pFVar20 = *(FILE **)(param_1 + 0x20);
      if (param_2 <= (int)uVar24) break;
      pcVar18 = " VALUES(";
      if (0 < (int)uVar24) {
        pcVar18 = ",";
      }
      fprintf(pFVar20,pcVar18);
      pcVar18 = (char *)param_3[uVar24];
      if (pcVar18 == (char *)0x0) {
LAB_00411744:
        pFVar20 = *(FILE **)(param_1 + 0x20);
        pcVar18 = "NULL";
LAB_00411750:
        fputs(pcVar18,pFVar20);
      }
      else {
        if (param_5 != 0) {
          iVar10 = *(int *)(param_5 + uVar24 * 4);
          if (iVar10 == 5) goto LAB_00411744;
          if (iVar10 == 3) {
            pFVar20 = *(FILE **)(param_1 + 0x20);
            if ((*(uint *)(param_1 + 0x50) >> 4 & 1) == 0) goto LAB_00411780;
            goto LAB_00411774;
          }
          if (iVar10 == 1) {
            pFVar20 = *(FILE **)(param_1 + 0x20);
          }
          else {
            if (iVar10 != 2) {
              if ((iVar10 != 4) || (*(long *)(param_1 + 0x1428) == 0)) goto LAB_00411848;
              uVar17 = sqlite3_column_blob(*(long *)(param_1 + 0x1428),uVar24 & 0xffffffff);
              uVar9 = sqlite3_column_bytes(*(undefined8 *)(param_1 + 0x1428),uVar24 & 0xffffffff);
              FUN_0040aba8(*(undefined8 *)(param_1 + 0x20),uVar17,uVar9);
              goto LAB_00411754;
            }
            lVar16 = sqlite3_column_double(*(undefined8 *)(param_1 + 0x1428),uVar24 & 0xffffffff);
            if (lVar16 == 0x7ff0000000000000) {
              pcVar18 = "1e999";
              pFVar20 = *(FILE **)(param_1 + 0x20);
            }
            else if (lVar16 == -0x10000000000000) {
              pcVar18 = "-1e999";
              pFVar20 = *(FILE **)(param_1 + 0x20);
            }
            else {
              sqlite3_snprintf(0x32,acStack_38,"%!.20g");
              pcVar18 = acStack_38;
              pFVar20 = *(FILE **)(param_1 + 0x20);
            }
          }
          goto LAB_00411750;
        }
LAB_00411848:
        iVar10 = FUN_00410168(pcVar18);
        pFVar20 = *(FILE **)(param_1 + 0x20);
        if (iVar10 != 0) goto LAB_00411750;
        if ((*(uint *)(param_1 + 0x50) >> 4 & 1) == 0) {
LAB_00411780:
          FUN_0040ef68(pFVar20,pcVar18);
        }
        else {
LAB_00411774:
          FUN_0040ede4(pFVar20,pcVar18);
        }
      }
LAB_00411754:
      uVar24 = uVar24 + 1;
    }
    pcVar18 = ");\n";
    goto LAB_00411468;
  case 6:
    if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x48) != 0)) {
      lVar16 = 0;
      while( true ) {
        if (param_2 <= (int)lVar16) break;
        if (0 < (int)lVar16) {
          fputc(0x2c,*(FILE **)(param_1 + 0x20));
        }
        lVar14 = lVar16 * 8;
        lVar16 = lVar16 + 1;
        FUN_0040ede4(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_4 + lVar14));
      }
      fputc(10,*(FILE **)(param_1 + 0x20));
    }
    uVar24 = 0;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    while( true ) {
      uVar26 = uVar24 & 0xffffffff;
      if (param_2 <= (int)uVar24) break;
      if (0 < (int)uVar24) {
        fputc(0x2c,*(FILE **)(param_1 + 0x20));
      }
      pcVar18 = (char *)param_3[uVar24];
      if (pcVar18 == (char *)0x0) {
LAB_00411934:
        pFVar20 = *(FILE **)(param_1 + 0x20);
        pcVar18 = "NULL";
LAB_0041193c:
        fputs(pcVar18,pFVar20);
      }
      else {
        if (param_5 != 0) {
          iVar10 = *(int *)(param_5 + uVar24 * 4);
          if (iVar10 == 5) goto LAB_00411934;
          if (iVar10 == 3) {
            pFVar20 = *(FILE **)(param_1 + 0x20);
            goto LAB_00411958;
          }
          if (iVar10 == 1) {
            pFVar20 = *(FILE **)(param_1 + 0x20);
          }
          else {
            if (iVar10 != 2) {
              if ((iVar10 != 4) || (*(long *)(param_1 + 0x1428) == 0)) goto LAB_004119e0;
              uVar17 = sqlite3_column_blob(*(long *)(param_1 + 0x1428),uVar26);
              uVar9 = sqlite3_column_bytes(*(undefined8 *)(param_1 + 0x1428),uVar26);
              FUN_0040aba8(*(undefined8 *)(param_1 + 0x20),uVar17,uVar9);
              goto LAB_00411940;
            }
            sqlite3_column_double(*(undefined8 *)(param_1 + 0x1428),uVar26);
            sqlite3_snprintf(0x32,acStack_38,"%!.20g");
            pcVar18 = acStack_38;
            pFVar20 = *(FILE **)(param_1 + 0x20);
          }
          goto LAB_0041193c;
        }
LAB_004119e0:
        iVar10 = FUN_00410168(pcVar18);
        pFVar20 = *(FILE **)(param_1 + 0x20);
        if (iVar10 != 0) goto LAB_0041193c;
LAB_00411958:
        FUN_0040ede4(pFVar20,pcVar18);
      }
LAB_00411940:
      uVar24 = uVar24 + 1;
    }
    fputc(10,*(FILE **)(param_1 + 0x20));
    break;
  case 7:
    iVar10 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar10 + 1;
    if ((iVar10 == 0) && (*(int *)(param_1 + 0x48) != 0)) {
      lVar16 = 0;
      while( true ) {
        if (param_2 <= (int)lVar16) break;
        puVar13 = *(undefined1 **)(param_4 + lVar16 * 8);
        if (puVar13 == (undefined1 *)0x0) {
          puVar13 = &DAT_0041c011;
        }
        FUN_0040b870(*(FILE **)(param_1 + 0x20),puVar13);
        if ((int)lVar16 < param_2 + -1) {
          fputs((char *)(param_1 + 0x86),*(FILE **)(param_1 + 0x20));
        }
        lVar16 = lVar16 + 1;
      }
      fputs((char *)(param_1 + 0x9a),*(FILE **)(param_1 + 0x20));
    }
    lVar16 = 0;
    while( true ) {
      pFVar20 = *(FILE **)(param_1 + 0x20);
      if (param_2 <= (int)lVar16) break;
      lVar14 = param_3[lVar16];
      if (param_3[lVar16] == 0) {
        lVar14 = param_1 + 0x3f8;
      }
      FUN_0040b870(pFVar20,lVar14);
      if ((int)lVar16 < param_2 + -1) {
        fputs((char *)(param_1 + 0x86),*(FILE **)(param_1 + 0x20));
      }
      lVar16 = lVar16 + 1;
    }
    goto LAB_00411590;
  case 8:
    iVar10 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar10 + 1;
    if ((iVar10 == 0) && (*(int *)(param_1 + 0x48) != 0)) {
      lVar16 = 0;
      while (iVar10 = (int)lVar16, iVar10 < param_2) {
        puVar13 = *(undefined1 **)(param_4 + lVar16 * 8);
        lVar16 = lVar16 + 1;
        if (puVar13 == (undefined1 *)0x0) {
          puVar13 = &DAT_0041c011;
        }
        FUN_0040a724(param_1,puVar13,iVar10 < param_2 + -1);
      }
      fputs((char *)(param_1 + 0x9a),*(FILE **)(param_1 + 0x20));
    }
    if (param_2 < 1) {
      return 0;
    }
    lVar16 = 0;
    do {
      plVar1 = param_3 + lVar16;
      iVar10 = (int)lVar16;
      lVar16 = lVar16 + 1;
      FUN_0040a724(param_1,*plVar1,iVar10 < (int)(param_2 - 1U));
    } while ((ulong)(param_2 - 1U) + 1 != lVar16);
    pFVar20 = *(FILE **)(param_1 + 0x20);
    goto LAB_00411590;
  case 10:
    iVar10 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar10 + 1;
    if ((iVar10 == 0) && (*(int *)(param_1 + 0x48) != 0)) {
      lVar16 = 0;
      while( true ) {
        if (param_2 <= (int)lVar16) break;
        if (0 < (int)lVar16) {
          fputs((char *)(param_1 + 0x86),*(FILE **)(param_1 + 0x20));
        }
        pcVar18 = *(char **)(param_4 + lVar16 * 8);
        lVar16 = lVar16 + 1;
        if (pcVar18 == (char *)0x0) {
          pcVar18 = "";
        }
        fputs(pcVar18,*(FILE **)(param_1 + 0x20));
      }
      fputs((char *)(param_1 + 0x9a),*(FILE **)(param_1 + 0x20));
    }
    lVar16 = 0;
    while( true ) {
      pFVar20 = *(FILE **)(param_1 + 0x20);
      if (param_2 <= (int)lVar16) break;
      if (0 < (int)lVar16) {
        fputs((char *)(param_1 + 0x86),pFVar20);
      }
      plVar1 = param_3 + lVar16;
      lVar16 = lVar16 + 1;
      pcVar18 = (char *)*plVar1;
      if ((char *)*plVar1 == (char *)0x0) {
        pcVar18 = (char *)(param_1 + 0x3f8);
      }
      fputs(pcVar18,*(FILE **)(param_1 + 0x20));
    }
LAB_00411590:
    pcVar18 = (char *)(param_1 + 0x9a);
LAB_00411468:
    fputs(pcVar18,pFVar20);
    break;
  case 0xb:
    if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("nArg==1","shell.c",0x24a9,"shell_callback");
    }
    if (*param_3 != 0) {
      iVar10 = sqlite3_strlike("CREATE VIEW%",*param_3,0);
      if ((iVar10 == 0) || (iVar10 = sqlite3_strlike("CREATE TRIG%",*param_3,0), iVar10 == 0)) {
        fprintf(*(FILE **)(param_1 + 0x20),"%s;\n",(char *)*param_3);
      }
      else {
        lVar14 = sqlite3_mprintf(FUN_00420cb4,*param_3);
        ppuVar15 = __ctype_b_loc();
        lVar16 = 0;
        do {
          pbVar21 = (byte *)(lVar14 + lVar16);
          iVar10 = (int)lVar16;
          lVar16 = lVar16 + 1;
        } while (((*ppuVar15)[*pbVar21] >> 0xd & 1) != 0);
        pbVar21 = (byte *)(lVar14 + iVar10);
        iVar10 = 0;
        while( true ) {
          bVar3 = *pbVar21;
          lVar16 = (long)iVar10;
          if (bVar3 == 0) break;
          if (((*ppuVar15)[bVar3] >> 0xd & 1) == 0) {
            if (((byte)(bVar3 - 0x28) < 2) && (iVar10 != 0)) {
              iVar10 = iVar10 - ((*ppuVar15)[*(byte *)(lVar14 + lVar16 + -1)] >> 0xd & 1);
            }
LAB_00411138:
            *(byte *)(lVar14 + iVar10) = bVar3;
            iVar10 = iVar10 + 1;
          }
          else {
            lVar16 = lVar16 + -1;
            if (*(char *)(lVar14 + lVar16) == '\r') {
              *(undefined1 *)(lVar14 + lVar16) = 10;
            }
            if ((((*ppuVar15)[*(byte *)(lVar14 + lVar16)] >> 0xd & 1) == 0) &&
               (*(byte *)(lVar14 + lVar16) != 0x28)) goto LAB_00411138;
          }
          pbVar21 = pbVar21 + 1;
        }
        do {
          iVar10 = (int)lVar16;
          if (iVar10 == 0) break;
          lVar23 = lVar14 + lVar16;
          lVar16 = lVar16 + -1;
        } while (((*ppuVar15)[*(byte *)(lVar23 + -1)] >> 0xd & 1) != 0);
        *(undefined1 *)(lVar14 + iVar10) = 0;
        iVar10 = FUN_0040602c(lVar14);
        if (0x4e < iVar10) {
          cVar6 = '\0';
          iVar8 = 0;
          iVar11 = 0;
          iVar10 = 0;
          iVar7 = 0;
          while( true ) {
            lVar16 = (long)iVar10;
            lVar23 = (long)iVar7;
            cVar4 = *(char *)(lVar14 + lVar16);
            if (cVar4 == '\0') break;
            if (cVar6 == cVar4) {
              cVar6 = '\0';
            }
            else if ((cVar4 == '\"' || cVar4 == '\'') || (cVar4 == '`')) {
              cVar6 = cVar4;
            }
            else if (cVar4 == '[') {
              cVar6 = ']';
            }
            else if (cVar4 == '-') {
              if (*(char *)(lVar14 + lVar16 + 1) == '-') {
                cVar6 = '\n';
              }
            }
            else if (cVar4 == '(') {
              iVar11 = iVar11 + 1;
            }
            else if (cVar4 == ')') {
              iVar11 = iVar11 + -1;
              if (0 < iVar8 && iVar11 == 0) {
                if (iVar7 == 0) {
                  iVar11 = 0;
                }
                else {
                  uVar17 = *(undefined8 *)(param_1 + 0x20);
                  uVar5 = *(undefined1 *)(lVar14 + lVar23);
                  *(undefined1 *)(lVar14 + lVar23) = 0;
                  FUN_0040ed84(uVar17,lVar14,&DAT_0041db0e);
                  iVar7 = 0;
                  *(undefined1 *)(lVar14 + lVar23) = uVar5;
                  iVar11 = 0;
                }
              }
            }
            *(char *)(lVar14 + iVar7) = cVar4;
            iVar19 = iVar7 + 1;
            if (cVar6 == '\0' && iVar11 == 1) {
              if (cVar4 == '(' || cVar4 == '\n') {
                if (cVar4 == '\n') {
                  iVar19 = iVar7;
                }
LAB_004112ac:
                lVar23 = (long)iVar19;
                uVar17 = *(undefined8 *)(param_1 + 0x20);
                iVar8 = iVar8 + 1;
                uVar5 = *(undefined1 *)(lVar14 + lVar23);
                *(undefined1 *)(lVar14 + lVar23) = 0;
                FUN_0040ed84(uVar17,lVar14,&DAT_0041d3b0);
                *(undefined1 *)(lVar14 + lVar23) = uVar5;
                do {
                  lVar23 = lVar14 + lVar16;
                  iVar10 = (int)lVar16;
                  lVar16 = lVar16 + 1;
                } while (((*ppuVar15)[*(byte *)(lVar23 + 1)] >> 0xd & 1) != 0);
                iVar19 = 0;
              }
              else if (cVar4 == ',') {
                lVar23 = lVar14 + lVar16 + 1;
                lVar22 = 0;
                while( true ) {
                  bVar3 = *(byte *)(lVar23 + lVar22);
                  if ((bVar3 == 0) || (bVar3 == 10)) goto LAB_004111f8;
                  if (((*ppuVar15)[bVar3] >> 0xd & 1) == 0) break;
                  lVar22 = lVar22 + 1;
                }
                if ((bVar3 != 0x2d) || (*(char *)(lVar23 + lVar22 + 1) != '-')) goto LAB_004112ac;
              }
            }
LAB_004111f8:
            iVar10 = iVar10 + 1;
            iVar7 = iVar19;
          }
          *(undefined1 *)(lVar14 + lVar23) = 0;
        }
        FUN_0040ed84(*(undefined8 *)(param_1 + 0x20),lVar14,&DAT_0041d104);
        sqlite3_free(lVar14);
      }
    }
    break;
  case 0xc:
    iVar10 = atoi((char *)*param_3);
    iVar11 = atoi((char *)param_3[1]);
    FUN_0040aa94(param_1,iVar10,iVar11,param_3[3]);
    break;
  default:
    goto switchD_00410c7c_default;
  }
  return 0;
}

