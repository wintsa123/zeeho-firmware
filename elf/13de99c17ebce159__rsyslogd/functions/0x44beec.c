// 功能：功能未能确认；可见对 fputs、memcpy 的调用。
// rea decompile_all
// name: yyparse
// address: 0x44beec
// body: available
// range: 0x44beec-0x44caaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x0048bcf8 : 0x0044c2e8 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 yyparse(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  short *psVar7;
  undefined1 uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  short *psVar13;
  short *psVar14;
  ulong uVar15;
  int param2;
  long lVar16;
  int iVar17;
  long *local_7e8;
  short local_7d0 [200];
  long alStack_640 [200];
  
  if (yydebug != 0) {
    fputs("Starting parse\n",stderr);
  }
  plVar11 = alStack_640;
  uVar15 = 200;
  yynerrs = 0;
  iVar17 = 0;
  param2 = 0;
  yychar = 0xfffffffe;
  psVar13 = local_7d0;
  psVar14 = local_7d0;
  local_7e8 = plVar11;
  do {
    uVar6 = uVar15 * 2;
    *psVar13 = (short)param2;
    psVar7 = psVar14;
    if (psVar14 + (uVar15 - 1) <= psVar13) {
      lVar10 = (long)psVar13 - (long)psVar14 >> 1;
      lVar16 = lVar10 + 1;
      if (uVar15 < 10000) {
        if (10000 < uVar6) {
          uVar6 = 10000;
        }
        psVar7 = malloc(uVar6 * 10 + 7);
        if (psVar7 != (short *)0x0) {
          memcpy(psVar7,psVar14,lVar16 * 2);
          memcpy(psVar7 + uVar6,local_7e8,lVar16 * 8);
          if (psVar14 != local_7d0) {
            free(psVar14);
          }
          plVar11 = (long *)(psVar7 + uVar6 + lVar16 * 4 + -4);
          psVar13 = psVar7 + lVar10;
          if (yydebug != 0) {
            fprintf(stderr,"Stack size increased to %lu\n",uVar6);
          }
          if (psVar13 < psVar7 + (uVar6 - 1)) {
            local_7e8 = (long *)(psVar7 + uVar6);
            uVar15 = uVar6;
            goto LAB_0044c070;
          }
LAB_0044c92c:
          uVar12 = 1;
          psVar14 = psVar7;
LAB_0044c9cc:
          if (yychar != 0xfffffffe) {
            if (yychar < 0x12f) {
              uVar8 = (&DAT_00468972)[(int)yychar];
            }
            else {
              uVar8 = 2;
            }
            FUN_0044be8c("Cleanup: discarding lookahead",uVar8);
          }
          if (yydebug != 0) {
            FUN_0044bdcc(psVar14,psVar13);
          }
          for (psVar7 = psVar13; psVar14 != psVar7; psVar7 = psVar7 + -1) {
            FUN_0044be8c("Cleanup: popping",(&DAT_00469240)[*psVar7]);
          }
          if (psVar13 + -((ulong)((long)psVar13 - (long)psVar14) >> 1) != local_7d0) {
            free(psVar13 + -((ulong)((long)psVar13 - (long)psVar14) >> 1));
          }
          return uVar12;
        }
      }
      uVar12 = 2;
      yyerror("memory exhausted");
      goto LAB_0044c9cc;
    }
LAB_0044c070:
    if (yydebug != 0) {
      fprintf(stderr,"Entering state %d\n",param2);
    }
    psVar14 = psVar7;
    if (param2 == 2) {
      uVar12 = 0;
      goto LAB_0044c9cc;
    }
    sVar2 = (&DAT_0046883e)[param2];
    if (sVar2 != -0x2d) {
      if (yychar == 0xfffffffe) {
        iVar3 = 0;
        if (yydebug != 0) {
          iVar3 = fputs("Reading a token: ",stderr);
        }
        yychar = yylex(iVar3);
      }
      if ((int)yychar < 1) {
        yychar = 0;
        if (yydebug != 0) {
          fputs("Now at end of input.\n",stderr);
        }
        uVar9 = 0;
      }
      else {
        if ((int)yychar < 0x12f) {
          uVar9 = (uint)(byte)(&DAT_00468972)[(int)yychar];
        }
        else {
          uVar9 = 2;
        }
        if (yydebug != 0) {
          fprintf(stderr,"%s ","Next token is");
          FUN_0044be38(stderr,uVar9);
          fputc(10,stderr);
        }
      }
      uVar4 = uVar9 + (int)sVar2;
      if ((0x199 < uVar4) || ((int)*(short *)(&DAT_00468aa2 + (long)(int)uVar4 * 2) != uVar9))
      goto LAB_0044c2ac;
      param2 = (int)*(short *)(&DAT_00468dd6 + (long)(int)uVar4 * 2);
      if (param2 < 1) {
        uVar9 = -param2;
        goto LAB_0044c1d4;
      }
      iVar17 = iVar17 - (uint)(iVar17 != 0);
      if (yydebug != 0) {
        fprintf(stderr,"%s ","Shifting");
        FUN_0044be38(stderr,uVar9);
        fputc(10,stderr);
      }
      yychar = 0xfffffffe;
      plVar11[1] = yylval;
      plVar11 = plVar11 + 1;
      goto LAB_0044c9b0;
    }
LAB_0044c2ac:
    uVar9 = (uint)(byte)(&DAT_0046910a)[param2];
    if ((&DAT_0046910a)[param2] == 0) {
      if (yychar == 0xfffffffe) {
        uVar6 = 0xfffffffe;
      }
      else if (yychar < 0x12f) {
        uVar6 = (ulong)(byte)(&DAT_00468972)[(int)yychar];
      }
      else {
        uVar6 = 2;
      }
      if (iVar17 == 0) {
        yynerrs = yynerrs + 1;
        yyerror("syntax error");
      }
      else if (iVar17 == 3) {
        if ((int)yychar < 1) {
          if (yychar == 0) goto LAB_0044c92c;
        }
        else {
          FUN_0044be8c("Error: discarding",uVar6);
          yychar = 0xfffffffe;
        }
      }
      while (((((short)(&DAT_0046883e)[param2] == -0x2d ||
               (uVar9 = (int)(short)(&DAT_0046883e)[param2] + 1, 0x199 < uVar9)) ||
              (*(short *)(&DAT_00468aa2 + (long)(int)uVar9 * 2) != 1)) ||
             (iVar3 = (int)*(short *)(&DAT_00468dd6 + (long)(int)uVar9 * 2), iVar3 < 1))) {
        if (psVar7 == psVar13) {
          psVar13 = psVar7;
          goto LAB_0044c92c;
        }
        plVar11 = plVar11 + -1;
        FUN_0044be8c("Error: popping",(&DAT_00469240)[param2]);
        psVar13 = psVar13 + -1;
        param2 = (int)*psVar13;
        if (yydebug != 0) {
          FUN_0044bdcc(psVar7,psVar13);
        }
      }
      plVar11[1] = yylval;
      if (yydebug != 0) {
        fprintf(stderr,"%s ","Shifting");
        FUN_0044be38(stderr,(&DAT_00469240)[iVar3]);
        fputc(10,stderr);
      }
      iVar17 = 3;
      plVar11 = plVar11 + 1;
      param2 = iVar3;
      goto LAB_0044c9b0;
    }
LAB_0044c1d4:
    uVar4 = (uint)(byte)(&DAT_004691a4)[(int)uVar9];
    lVar16 = plVar11[(int)(1 - uVar4)];
    if (yydebug != 0) {
      fprintf(stderr,"Reducing stack by rule %d (line %lu):\n",uVar9 - 1,
              (ulong)(byte)(&DAT_004691f2)[(int)uVar9]);
      lVar10 = 0;
      while (lVar10 = lVar10 + 1, (ulong)uVar4 + 1 != lVar10) {
        fprintf(stderr,"   $%d = ",(int)lVar10);
        FUN_0044be38(stderr,(&DAT_00469240)[psVar13[lVar10 - (ulong)uVar4]]);
        fputc(10,stderr);
      }
    }
    switch(uVar9) {
    case 3:
      cnfDoObj(*plVar11);
      break;
    case 4:
      cnfDoScript(*plVar11);
      break;
    case 5:
      cnfDoCfsysline(*plVar11);
      break;
    case 6:
      cnfDoBSDTag(*plVar11);
      break;
    case 7:
      cnfDoBSDHost(*plVar11);
      break;
    case 8:
      uVar5 = (undefined4)plVar11[-2];
      lVar16 = plVar11[-1];
      goto LAB_0044c540;
    case 9:
      uVar5 = 5;
      lVar16 = plVar11[-1];
      goto LAB_0044c540;
    case 10:
      lVar16 = cnfobjNew(5,plVar11[-4]);
      *(long *)(lVar16 + 0x10) = plVar11[-1];
      break;
    case 0xb:
      lVar16 = cnfobjNew(1,plVar11[-4]);
      *(long *)(lVar16 + 0x18) = plVar11[-1];
      break;
    case 0xc:
      lVar16 = cnfobjNew(1,plVar11[-3]);
      *(undefined8 *)(lVar16 + 0x18) = 0;
      break;
    case 0xe:
    case 0xf:
      lVar16 = objlstAdd(plVar11[-1],*plVar11);
      break;
    case 0x10:
      uVar5 = 6;
      lVar16 = plVar11[-1];
      goto LAB_0044c540;
    case 0x11:
      uVar5 = 7;
      lVar16 = plVar11[-1];
LAB_0044c540:
      lVar16 = cnfobjNew(uVar5,lVar16);
      break;
    case 0x13:
      *(long *)*plVar11 = plVar11[-1];
    case 0x17:
    case 0x19:
    case 0x24:
    case 0x26:
    case 0x47:
      lVar16 = *plVar11;
      break;
    case 0x14:
      lVar16 = nvlstSetName(*plVar11,plVar11[-2]);
      break;
    case 0x15:
      lVar16 = nvlstNewStr(*plVar11);
      break;
    case 0x16:
      lVar16 = nvlstNewArray(*plVar11);
      break;
    case 0x18:
      lVar16 = plVar11[-1];
      lVar10 = *plVar11;
      goto LAB_0044c608;
    case 0x1a:
      lVar16 = cnfstmtNew(0xfa3);
      *(long *)(lVar16 + 0x18) = plVar11[-2];
      *(long *)(lVar16 + 0x20) = *plVar11;
      *(undefined8 *)(lVar16 + 0x28) = 0;
      break;
    case 0x1b:
      lVar16 = cnfstmtNew(0xfa3);
      *(long *)(lVar16 + 0x18) = plVar11[-4];
      *(long *)(lVar16 + 0x20) = plVar11[-2];
      *(long *)(lVar16 + 0x28) = *plVar11;
      break;
    case 0x1c:
      lVar16 = cnfstmtNew(0xfa9);
      *(long *)(lVar16 + 0x18) = plVar11[-2];
      *(long *)(lVar16 + 0x20) = *plVar11;
      break;
    case 0x1d:
      uVar12 = 1;
      goto LAB_0044c67c;
    case 0x1e:
      uVar12 = 0;
LAB_0044c67c:
      lVar16 = cnfstmtNewSet(plVar11[-3],plVar11[-1],uVar12);
      break;
    case 0x1f:
      lVar16 = cnfstmtNewUnset(plVar11[-1]);
      break;
    case 0x20:
      lVar16 = cnfstmtNewPRIFILT(plVar11[-1],*plVar11);
      break;
    case 0x21:
      lVar16 = cnfstmtNewPROPFILT(plVar11[-1],*plVar11);
      break;
    case 0x22:
      lVar16 = cnfstmtNewReloadLookupTable(plVar11[-1]);
      break;
    case 0x23:
      parser_errmsg("declarative object \'%s\' not permitted in action block [stmt]",yytext);
    case 0xd:
    case 0x12:
      lVar16 = 0;
      break;
    case 0x25:
    case 0x40:
    case 0x4a:
      lVar16 = plVar11[-1];
      break;
    case 0x27:
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
LAB_0044c608:
      lVar16 = scriptAddStmt(lVar16,lVar10);
      break;
    case 0x28:
      lVar16 = cnfstmtNewAct(plVar11[-1]);
      break;
    case 0x29:
      lVar16 = cnfstmtNewLegaAct(*plVar11);
      break;
    case 0x2a:
      lVar16 = cnfstmtNew(4000);
      break;
    case 0x2b:
      lVar16 = cnfstmtNewCall(*plVar11);
      break;
    case 0x2c:
      lVar16 = cnfstmtNewContinue();
      break;
    case 0x2d:
      lVar16 = plVar11[-2];
      uVar12 = 0x11f;
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x2e:
      uVar12 = 0x11e;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x2f:
      lVar16 = 0;
      uVar12 = 0x120;
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x30:
      uVar12 = 0x124;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x31:
      uVar12 = 0x125;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x32:
      uVar12 = 0x126;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x33:
      uVar12 = 0x127;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x34:
      uVar12 = 0x128;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x35:
      uVar12 = 0x129;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x36:
      uVar12 = 0x12a;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x37:
      uVar12 = 299;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x38:
      uVar12 = 300;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x39:
      uVar12 = 0x12d;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x3a:
      uVar12 = 0x26;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x3b:
      uVar12 = 0x2b;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x3c:
      uVar12 = 0x2d;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x3d:
      uVar12 = 0x2a;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x3e:
      uVar12 = 0x2f;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x3f:
      uVar12 = 0x25;
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
      goto LAB_0044c734;
    case 0x41:
      lVar16 = 0;
      uVar12 = 0x4d;
      lVar10 = *plVar11;
LAB_0044c734:
      lVar16 = cnfexprNew(uVar12,lVar16,lVar10);
      break;
    case 0x42:
      lVar16 = plVar11[-2];
      lVar10 = 0;
      goto LAB_0044c874;
    case 0x43:
      lVar16 = plVar11[-3];
      lVar10 = plVar11[-1];
LAB_0044c874:
      lVar16 = cnffuncNew(lVar16,lVar10);
      break;
    case 0x44:
      lVar16 = cnfnumvalNew(*plVar11);
      break;
    case 0x45:
      lVar16 = cnfstringvalNew(*plVar11);
      break;
    case 0x46:
      lVar16 = cnfvarNew(*plVar11);
      break;
    case 0x48:
      lVar16 = *plVar11;
      lVar10 = 0;
      goto LAB_0044c8b4;
    case 0x49:
      lVar16 = plVar11[-2];
      lVar10 = *plVar11;
LAB_0044c8b4:
      lVar16 = cnffparamlstNew(lVar16,lVar10);
      break;
    case 0x4b:
      lVar16 = cnfNewIterator(plVar11[-3],plVar11[-1]);
      break;
    case 0x4c:
      lVar16 = cnfarrayNew(*plVar11);
      break;
    case 0x4d:
      lVar16 = cnfarrayAdd(plVar11[-2],*plVar11);
    }
    bVar1 = (&DAT_004692da)[(int)uVar9];
    if (yydebug != 0) {
      fprintf(stderr,"%s ","-> $$ =");
      FUN_0044be38(stderr,(uint)bVar1);
      fputc(10,stderr);
    }
    uVar6 = (ulong)uVar4;
    psVar13 = psVar13 + -uVar6;
    if (yydebug != 0) {
      FUN_0044bdcc(psVar7,psVar13);
    }
    plVar11[1 - uVar6] = lVar16;
    lVar16 = (long)(int)(bVar1 - 0x3f);
    uVar9 = (int)(char)(&DAT_00469328)[lVar16] + (int)*psVar13;
    if ((uVar9 < 0x19a) && ((int)*(short *)(&DAT_00468aa2 + (long)(int)uVar9 * 2) == (int)*psVar13))
    {
      plVar11 = plVar11 + (1 - uVar6);
      param2 = (int)*(short *)(&DAT_00468dd6 + (long)(int)uVar9 * 2);
    }
    else {
      plVar11 = plVar11 + (1 - uVar6);
      param2 = (int)*(short *)(&DAT_0046933c + lVar16 * 2);
    }
LAB_0044c9b0:
    psVar13 = psVar13 + 1;
  } while( true );
}

