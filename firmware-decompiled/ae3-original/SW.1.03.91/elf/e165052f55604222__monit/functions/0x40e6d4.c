// 功能：功能未能确认；可见对 fputs、memcpy 的调用。
// rea decompile_all
// name: yyparse
// address: 0x40e6d4
// body: available
// range: 0x40e6d4-0x412c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40f114 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 yyparse(void)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  short *psVar8;
  int *piVar9;
  size_t sVar10;
  ulong uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  long *plVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  undefined8 uVar23;
  short *psVar24;
  short *psVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  char *pcVar29;
  float *pfVar30;
  float *local_8f8;
  undefined8 local_8d8;
  char acStack_8d0 [256];
  short local_7d0 [200];
  float afStack_640 [400];
  
  if (yydebug != 0) {
    fputs("Starting parse\n",stderr);
  }
  psVar24 = local_7d0;
  local_8f8 = afStack_640;
  yynerrs = 0;
  yychar = 0xfffffffe;
  uVar26 = 200;
  iVar27 = 0;
  iVar22 = 0;
  psVar25 = psVar24;
  pfVar30 = local_8f8;
  do {
    uVar7 = uVar26 * 2;
    *psVar24 = (short)iVar22;
    psVar8 = psVar25;
    if (psVar25 + (uVar26 - 1) <= psVar24) {
      lVar18 = (long)psVar24 - (long)psVar25 >> 1;
      lVar28 = lVar18 + 1;
      if (uVar26 < 10000) {
        if (10000 < uVar7) {
          uVar7 = 10000;
        }
        psVar8 = malloc(uVar7 * 10 + 7);
        if (psVar8 != (short *)0x0) {
          memcpy(psVar8,psVar25,lVar28 * 2);
          pfVar20 = (float *)(psVar8 + uVar7);
          memcpy(pfVar20,local_8f8,lVar28 * 8);
          if (psVar25 != local_7d0) {
            free(psVar25);
          }
          psVar24 = psVar8 + lVar18;
          pfVar30 = pfVar20 + lVar28 * 2 + -2;
          if (yydebug != 0) {
            fprintf(stderr,"Stack size increased to %lu\n",uVar7);
          }
          if (psVar24 < psVar8 + (uVar7 - 1)) {
            uVar26 = uVar7;
            local_8f8 = pfVar20;
            goto LAB_0040e838;
          }
LAB_00412afc:
          uVar23 = 1;
          psVar25 = psVar8;
          goto LAB_00412b94;
        }
      }
      uVar23 = 2;
      yyerror("memory exhausted");
LAB_00412b94:
      if (yychar != 0xfffffffe) {
        if (yychar < 0x217) {
          uVar16 = (&DAT_0044b11a)[(int)yychar];
        }
        else {
          uVar16 = 2;
        }
        FUN_0040bf8c("Cleanup: discarding lookahead",uVar16);
      }
      if (yydebug != 0) {
        FUN_0040bb7c(psVar25,psVar24);
      }
      for (psVar8 = psVar24; psVar25 != psVar8; psVar8 = psVar8 + -1) {
        FUN_0040bf8c("Cleanup: popping",*(undefined2 *)(&DAT_0044e45e + (long)*psVar8 * 2));
      }
      if (psVar24 + -((ulong)((long)psVar24 - (long)psVar25) >> 1) != local_7d0) {
        free(psVar24 + -((ulong)((long)psVar24 - (long)psVar25) >> 1));
      }
      return uVar23;
    }
LAB_0040e838:
    if (yydebug != 0) {
      fprintf(stderr,"Entering state %d\n",iVar22);
    }
    psVar25 = psVar8;
    if (iVar22 == 0x45) {
      uVar23 = 0;
      goto LAB_00412b94;
    }
    sVar4 = (&DAT_0044a5c0)[iVar22];
    if (sVar4 == -0x30f) {
LAB_0040ea60:
      uVar21 = (uint)*(ushort *)(&DAT_0044cfe8 + (long)iVar22 * 2);
      if (*(ushort *)(&DAT_0044cfe8 + (long)iVar22 * 2) == 0) {
        if (yychar == 0xfffffffe) {
          uVar7 = 0xfffffffe;
        }
        else if (yychar < 0x217) {
          uVar7 = (ulong)(ushort)(&DAT_0044b11a)[(int)yychar];
        }
        else {
          uVar7 = 2;
        }
        if (iVar27 == 0) {
          yynerrs = yynerrs + 1;
          yyerror("syntax error");
        }
        else if (iVar27 == 3) {
          if ((int)yychar < 1) {
            if (yychar == 0) goto LAB_00412afc;
          }
          else {
            FUN_0040bf8c("Error: discarding",uVar7);
            yychar = 0xfffffffe;
          }
        }
        while( true ) {
          lVar28 = (long)iVar22;
          if (((((short)(&DAT_0044a5c0)[lVar28] != -0x30f) &&
               (uVar21 = (int)(short)(&DAT_0044a5c0)[lVar28] + 1, uVar21 < 0x6a8)) &&
              (*(short *)(&DAT_0044b548 + (long)(int)uVar21 * 2) == 1)) &&
             (iVar22 = (int)*(short *)(&DAT_0044c298 + (long)(int)uVar21 * 2), 0 < iVar22)) break;
          if (psVar8 == psVar24) {
            psVar24 = psVar8;
            goto LAB_00412afc;
          }
          pfVar30 = pfVar30 + -2;
          FUN_0040bf8c("Error: popping",*(undefined2 *)(&DAT_0044e45e + lVar28 * 2));
          psVar24 = psVar24 + -1;
          iVar22 = (int)*psVar24;
          if (yydebug != 0) {
            FUN_0040bb7c(psVar8,psVar24);
          }
        }
        *(undefined8 *)(pfVar30 + 2) = yylval;
        pfVar20 = pfVar30 + 2;
        if (yydebug == 0) {
          iVar27 = 3;
        }
        else {
          fprintf(stderr,"%s ","Shifting");
          FUN_0040bf38(stderr,*(undefined2 *)(&DAT_0044e45e + (long)iVar22 * 2));
          iVar27 = 3;
          fputc(10,stderr);
        }
      }
      else {
LAB_0040e994:
        uVar17 = (uint)(byte)(&DAT_0044db42)[(int)uVar21];
        uVar7 = *(ulong *)(pfVar30 + (long)(int)(1 - uVar17) * 2);
        if (yydebug != 0) {
          fprintf(stderr,"Reducing stack by rule %d (line %lu):\n",uVar21 - 1,
                  (ulong)*(ushort *)(&DAT_0044de4c + (long)(int)uVar21 * 2));
          lVar28 = 0;
          while (lVar28 = lVar28 + 1, (ulong)uVar17 + 1 != lVar28) {
            fprintf(stderr,"   $%d = ",(int)lVar28);
            FUN_0040bf38(stderr,*(undefined2 *)
                                 (&DAT_0044e45e + (long)psVar24[lVar28 - (ulong)uVar17] * 2));
            fputc(10,stderr);
          }
        }
        puVar12 = DAT_004a2760;
        lVar28 = DAT_004a23e8;
        pcVar13 = _DAT_004a25d8;
        switch(uVar21) {
        case 0xc0:
          DAT_004a24b8 = 0x7fffffff;
          FUN_0040c214(*(undefined8 *)(pfVar30 + -4),&DAT_004a5e48);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xc1:
          FUN_0040c214(*(undefined8 *)(pfVar30 + -10),&DAT_004a5e48);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xc2:
          DAT_004a24b8 = ~DAT_004a24b8;
          FUN_0040c214(*(undefined8 *)(pfVar30 + -0xc),&DAT_004a5e48);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xc3:
          if (((DAT_004a5c92 >> 2 & 1) == 0) || (DAT_004a2788 != '\0')) {
            DAT_004a2788 = '\x01';
            DAT_004a5c92 = DAT_004a5c92 | 4;
            DAT_004a5d70 = pfVar30[-2];
            DAT_004a5d74 = *pfVar30;
          }
          break;
        case 0xc4:
          DAT_004a5c92 = DAT_004a5c92 | 0x2000;
          break;
        case 0xc5:
        case 0x153:
          uVar7 = uVar7 & 0xffffffff00000000;
          break;
        case 0xc6:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          break;
        case 199:
          DAT_004a5c92 = DAT_004a5c92 | 2;
          break;
        case 200:
          DAT_004a5c95 = 0;
          break;
        case 0xc9:
          DAT_004a5c95 = 1;
          break;
        case 0xca:
          DAT_004a5c95 = 2;
          break;
        case 0xcb:
          DAT_004a5d0c = (int)pfVar30[-2] * (int)*pfVar30;
          break;
        case 0xcf:
          DAT_004a5d0c = (int)pfVar30[-2] * (int)*pfVar30;
          break;
        case 0xd0:
          DAT_004a5d10 = (int)pfVar30[-2] * (int)*pfVar30;
          break;
        case 0xd1:
          DAT_004a5d14 = (int)pfVar30[-2] * (int)*pfVar30;
          break;
        case 0xd2:
          DAT_004a5d18 = (int)pfVar30[-2] * (int)*pfVar30;
          break;
        case 0xd3:
          DAT_004a5d1c = pfVar30[-2];
          break;
        case 0xd4:
          DAT_004a5d1c = (float)((int)pfVar30[-2] * 1000);
          break;
        case 0xd5:
          DAT_004a5d20 = pfVar30[-2];
          break;
        case 0xd6:
          DAT_004a5d20 = (float)((int)pfVar30[-2] * 1000);
          break;
        case 0xd7:
          DAT_004a5d24 = pfVar30[-2];
          break;
        case 0xd8:
          DAT_004a5d24 = (float)((int)pfVar30[-2] * 1000);
          break;
        case 0xd9:
          DAT_004a5d28 = pfVar30[-2];
          break;
        case 0xda:
          DAT_004a5d28 = (float)((int)pfVar30[-2] * 1000);
          break;
        case 0xdb:
          DAT_004a5d2c = pfVar30[-2];
          break;
        case 0xdc:
          DAT_004a5d2c = (float)((int)pfVar30[-2] * 1000);
          break;
        case 0xdd:
          DAT_004a5c92 = DAT_004a5c92 | 0x20;
          break;
        case 0xde:
          if ((DAT_004a5ca0 == 0) || (DAT_004a2789 != '\0')) {
            DAT_004a2789 = '\x01';
            FUN_0040bfe4(*(undefined8 *)pfVar30);
            DAT_004a5c92 = DAT_004a5c92 & 0xffef | 8;
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0xdf:
          FUN_0040cec0(0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xe0:
          FUN_0040cec0(*(undefined8 *)pfVar30);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x2cf);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xe1:
          DAT_004a5da8 = *(undefined8 *)pfVar30;
          break;
        case 0xe2:
          DAT_004a5da8 = *(undefined8 *)(pfVar30 + -4);
          DAT_004a5d7c = *pfVar30;
          break;
        case 0xe3:
          DAT_004a5da8 = Str_dup("/var/monit");
          DAT_004a5d7c = *pfVar30;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xe4:
          DAT_004a5cb0 = *(undefined8 *)pfVar30;
          break;
        case 0xe5:
          DAT_004a5cb8 = *(undefined8 *)pfVar30;
          break;
        case 0xe6:
          if ((DAT_004a5ca8 == 0) || (DAT_004a278a != '\0')) {
            lVar28 = *(long *)pfVar30;
            DAT_004a278a = '\x01';
            if (DAT_004a5ca8 != 0) {
              if ((lVar28 != 0) && (iVar22 = Str_isEqual(DAT_004a5ca8,lVar28), iVar22 != 0)) {
                Mem_free(lVar28,"setpidfile","src/p.y",0x10cd);
                pcVar13 = _DAT_004a25d8;
                break;
              }
              Mem_free(DAT_004a5ca8,"setpidfile","src/p.y",0x10d0);
            }
            pcVar13 = _DAT_004a25d8;
            DAT_004a5ca8 = lVar28;
          }
          break;
        case 0xea:
          DAT_004a2430 = *(long *)(pfVar30 + -2);
          if (DAT_004a2430 == 0) {
            pcVar13 = "AssertException: mmonit->url at %s:%d\naborting..\n";
            uVar23 = 0x1029;
            goto LAB_0040f110;
          }
          plVar14 = (long *)Mem_calloc(1,0x58,"addmmonit","src/p.y",0x102c);
          *(undefined1 *)((long)plVar14 + 0x4c) = 0;
          *plVar14 = DAT_004a2430;
          FUN_0040be14(plVar14 + 1);
          if ((*(long *)(*plVar14 + 8) != 0) &&
             (iVar22 = Str_isEqual(*(long *)(*plVar14 + 8),"https"), iVar22 != 0)) {
            yyerror("SSL check cannot be activated -- SSL disabled");
          }
          plVar14[10] = 0;
          *(int *)(plVar14 + 9) = DAT_004a2478;
          plVar19 = DAT_004a5e58;
          if (DAT_004a5e58 == (long *)0x0) {
            DAT_004a5e58 = plVar14;
          }
          else {
            for (; (long *)plVar19[10] != (long *)0x0; plVar19 = (long *)plVar19[10]) {
            }
            plVar19[10] = (long)plVar14;
          }
          FUN_0040bde8();
          FUN_0040be78();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xed:
          DAT_004a2478 = (int)pfVar30[-2] * 1000;
          break;
        case 0xf3:
          DAT_004a5c92 = DAT_004a5c92 & 0xfdff;
          break;
        case 0xf4:
          FUN_0040be14(&DAT_004a5d30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xf5:
        case 0xfd:
          DAT_004a23f0 = 1;
          break;
        case 0xf9:
          DAT_004a23f0 = 1;
          DAT_004a23f2 = 1;
          break;
        case 0xfa:
          DAT_004a23f0 = 1;
          DAT_004a23f2 = 0;
          break;
        case 0xfb:
        case 0x130:
          DAT_004a23f0 = 1;
          DAT_004a23f4 = 1;
          break;
        case 0xfc:
          DAT_004a23f0 = 1;
          DAT_004a23f4 = 0;
          break;
        case 0xfe:
          Mem_free(DAT_004a2418,"yyparse","src/p.y",0x335);
          DAT_004a2418 = *(undefined8 *)pfVar30;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0xff:
          FUN_0040d080(&DAT_004a2408,*(undefined8 *)pfVar30,"SSL server PEM file",1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x100:
          FUN_0040d080(&DAT_004a2410,*(undefined8 *)pfVar30,"SSL client PEM file",1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x101:
          FUN_0040d080(&DAT_004a2420,*(undefined8 *)pfVar30,"SSL CA certificates file",1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x102:
          FUN_0040d080(&DAT_004a2428,*(undefined8 *)pfVar30,"SSL CA certificates directory",0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x103:
          DAT_004a23f0 = 1;
          DAT_004a251c = pfVar30[-2];
          break;
        case 0x106:
          DAT_004a23f0 = 1;
          DAT_004a2400 = *(undefined8 *)pfVar30;
          iVar22 = FUN_0040c078();
          pcVar13 = _DAT_004a25d8;
          if (iVar22 == 0x20) {
            DAT_004a23f8 = 1;
          }
          else if (iVar22 == 0x28) {
            DAT_004a23f8 = 2;
          }
          else {
            yyerror2("Unknown checksum type: [%s] is not MD5 nor SHA1",DAT_004a2400);
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0x107:
        case 0x113:
          DAT_004a23f0 = 1;
          DAT_004a2400 = *(undefined8 *)pfVar30;
          iVar22 = FUN_0040c078();
          if (iVar22 != 0x20) {
            yyerror2("Unknown checksum type: [%s] is not MD5",DAT_004a2400);
          }
          DAT_004a23f8 = 1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x108:
          DAT_004a23f0 = 1;
          DAT_004a2400 = *(undefined8 *)pfVar30;
          iVar22 = FUN_0040c078();
          if (iVar22 != 0x28) {
            yyerror2("Unknown checksum type: [%s] is not SHA1",DAT_004a2400);
          }
          DAT_004a23f8 = 2;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x10b:
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 1;
          break;
        case 0x10c:
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 2;
          break;
        case 0x10d:
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 3;
          break;
        case 0x10e:
          yyerror("Your SSL Library does not support TLS version 1.1");
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 4;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x10f:
          yyerror("Your SSL Library does not support TLS version 1.2");
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 5;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x110:
          yyerror("Your SSL Library does not support TLS version 1.3");
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 6;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x111:
        case 0x112:
          DAT_004a23f0 = 1;
          DAT_004a23f6 = 0;
          break;
        case 0x114:
          if (30000 < (int)pfVar30[-2]) {
            DAT_004a5d80 = pfVar30[-2];
          }
          DAT_004a5e40 = *(undefined8 *)pfVar30;
          break;
        case 0x115:
          if (DAT_004a2490 == 0) {
            lVar28 = Address_new();
            DAT_004a5e68 = lVar28;
            uVar23 = Str_dup("monit@$HOST");
            *(undefined8 *)(lVar28 + 8) = uVar23;
          }
          else {
            DAT_004a5e68 = DAT_004a2490;
          }
          if (DAT_004a2498 != 0) {
            DAT_004a5e70 = DAT_004a2498;
          }
          lVar28 = DAT_004a24a0;
          if (DAT_004a24a0 == 0) {
            lVar28 = Str_dup("monit alert --  $EVENT $SERVICE");
          }
          lVar18 = DAT_004a24a8;
          DAT_004a5e78 = lVar28;
          if (DAT_004a24a8 == 0) {
            lVar18 = Str_dup(
                            "$EVENT Service $SERVICE \r\n\r\n\tDate:        $DATE\r\n\tAction:      $ACTION\r\n\tHost:        $HOST\r\n\tDescription: $DESCRIPTION\r\n\r\nYour faithful employee,\r\nMonit\r\n"
                            );
          }
          DAT_004a5e80 = lVar18;
          FUN_0040beac();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x118:
          Mem_free(argyytext,"yyparse","src/p.y",0x3c6);
          argyytext = 0;
          argyytext = Str_dup(*(undefined8 *)(pfVar30 + -2));
          DAT_004a26f0 = *(undefined8 *)(pfVar30 + -2);
          DAT_004a26f8 = 3.50325e-44;
          FUN_0040c908();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x119:
          Mem_free(argyytext,"yyparse","src/p.y",0x3cf);
          argyytext = 0;
          argyytext = Str_dup(*(undefined8 *)(pfVar30 + -6));
          DAT_004a26f0 = *(undefined8 *)(pfVar30 + -6);
          DAT_004a26f8 = pfVar30[-2];
          FUN_0040c908();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x11c:
          DAT_004a2700 = *(undefined8 *)pfVar30;
          break;
        case 0x11d:
          DAT_004a2708 = *(undefined8 *)pfVar30;
          break;
        case 0x122:
          if ((DAT_004a23f0 & 1) != 0) {
            yyerror("SSL is not supported");
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0x12e:
          FUN_0040d080(&DAT_004a2408,*(undefined8 *)pfVar30,"SSL server PEM file",1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x12f:
          FUN_0040d080(&DAT_004a2410,*(undefined8 *)pfVar30,"SSL client PEM file",1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x131:
          DAT_004a5db0 = DAT_004a5db0 | 1;
          DAT_004a5db8 = *pfVar30;
          break;
        case 0x132:
          DAT_004a5db0 = DAT_004a5db0 | 2;
          DAT_004a5e18 = *(undefined8 *)(pfVar30 + -2);
          break;
        case 0x135:
          DAT_004a5db0 = DAT_004a5db0 | 4;
          DAT_004a5e08 = FUN_0040d520(*(undefined8 *)pfVar30,0);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x42e);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x136:
          DAT_004a5db0 = DAT_004a5db0 | 8;
          DAT_004a5e0c = FUN_0040d5b4(*(undefined8 *)pfVar30,0);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x433);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x137:
          DAT_004a5db0 = DAT_004a5db0 | 4;
          DAT_004a5e08 = FUN_0040d520(0,*pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x138:
          DAT_004a5db0 = DAT_004a5db0 | 8;
          DAT_004a5e0c = FUN_0040d5b4(0,*pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x139:
          DAT_004a5db0 = DAT_004a5db0 | 0x10;
          DAT_004a5e10 = FUN_0040d4b8(*pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x13e:
          DAT_004a5db0 = DAT_004a5db0 | 0x20;
          break;
        case 0x13f:
          DAT_004a5db0 = DAT_004a5db0 & 0xdf;
          break;
        case 0x140:
          DAT_004a5dc0 = *(undefined8 *)pfVar30;
          break;
        case 0x141:
          FUN_0040e068(*(undefined8 *)(pfVar30 + -6),*(undefined8 *)(pfVar30 + -2),1,
                       *(undefined1 *)pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x142:
          yyerror("PAM is not supported");
          Mem_free(*(undefined8 *)(pfVar30 + -2),"yyparse","src/p.y",0x460);
          pfVar30[-2] = 0.0;
          pfVar30[-1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x143:
          FUN_0040e230(*(undefined8 *)pfVar30,0,1);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x465);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x144:
          FUN_0040e230(*(undefined8 *)pfVar30,0,1);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x469);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x145:
          FUN_0040e230(*(undefined8 *)pfVar30,0,3);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x46d);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x146:
          FUN_0040e230(*(undefined8 *)pfVar30,0,2);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x471);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x147:
          DAT_004a2818 = *(undefined8 *)pfVar30;
          DAT_004a1650 = 1;
          break;
        case 0x148:
          Mem_free(DAT_004a2818,"yyparse","src/p.y",0x478);
          DAT_004a2818 = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x149:
          DAT_004a2818 = *(undefined8 *)pfVar30;
          DAT_004a1650 = 1;
          break;
        case 0x14a:
          Mem_free(DAT_004a2818,"yyparse","src/p.y",0x47f);
          DAT_004a2818 = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x14b:
          DAT_004a2818 = *(undefined8 *)pfVar30;
          DAT_004a1650 = 3;
          break;
        case 0x14c:
          Mem_free(DAT_004a2818,"yyparse","src/p.y",0x486);
          DAT_004a2818 = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x14d:
          DAT_004a2818 = *(undefined8 *)pfVar30;
          DAT_004a1650 = 2;
          break;
        case 0x14e:
          Mem_free(DAT_004a2818,"yyparse","src/p.y",0x48d);
          DAT_004a2818 = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x14f:
          cVar5 = Engine_addAllow(*(undefined8 *)pfVar30);
          if (cVar5 == '\0') {
            yywarning2("invalid allow option",*(undefined8 *)pfVar30);
          }
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x492);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x152:
          FUN_0040e230(DAT_004a2818,*(undefined8 *)pfVar30,DAT_004a1650);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x49c);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x154:
          uVar7 = uVar7 & 0xffffffff00000000 | 1;
          break;
        case 0x155:
          FUN_0040d164(3,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_process);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x156:
          FUN_0040d164(3,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_process);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x157:
          FUN_0040d164(3,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_process);
          DAT_004a27b8 = 0;
          DAT_004a27c8 = 0;
          DAT_004a27c0 = Str_dup(*(undefined8 *)pfVar30);
          FUN_0040dadc(0,0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x158:
          FUN_0040d164(3,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_process);
          DAT_004a27b8 = 0;
          DAT_004a27c8 = 0;
          DAT_004a27c0 = Str_dup(*(undefined8 *)pfVar30);
          FUN_0040dadc(0,0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x159:
          FUN_0040d164(2,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_file);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x15a:
          FUN_0040d164(0,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_filesystem);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x15b:
          FUN_0040d164(0,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_filesystem);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x15c:
          FUN_0040d164(1,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_directory);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x15d:
          FUN_0040d164(4,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_remote_host);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x15e:
          iVar22 = Link_isGetByAddressSupported();
          if (iVar22 == 0) {
            yyerror(
                   "Network monitoring by IP address is not supported on this platform, please use \'check network <foo> with interface <bar>\' instead"
                   );
            pcVar13 = _DAT_004a25d8;
          }
          else {
            FUN_0040d164(8,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_net);
            puVar12 = *(undefined8 **)(DAT_004a23e8 + 400);
            uVar23 = Link_createForAddress(*(undefined8 *)pfVar30);
            *puVar12 = uVar23;
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0x15f:
          FUN_0040d164(8,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_net);
          puVar12 = *(undefined8 **)(DAT_004a23e8 + 400);
          uVar23 = Link_createForInterface(*(undefined8 *)pfVar30);
          *puVar12 = uVar23;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x160:
          local_8d8 = *(undefined8 *)pfVar30;
          lVar28 = Str_sub(local_8d8,"$HOST");
          if (lVar28 != 0) {
            iVar22 = gethostname(acStack_8d0,0x100);
            if (iVar22 == 0) {
              Util_replaceString(&local_8d8,"$HOST",acStack_8d0);
            }
            else {
              piVar9 = __errno_location();
              pcVar13 = strerror(*piVar9);
              LogError("System hostname error -- %s\n",pcVar13);
              DAT_004a2660 = DAT_004a2660 + 1;
            }
          }
          DAT_004a5da0 = FUN_0040d164(5,local_8d8,0,check_system);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x161:
          FUN_0040d164(6,*(undefined8 *)(pfVar30 + -4),*(undefined8 *)pfVar30,check_fifo);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x162:
          FUN_0040e40c(*DAT_004a2760);
          FUN_0040d164(7,*(undefined8 *)(pfVar30 + -6),0,check_program);
          lVar28 = *(long *)(DAT_004a23e8 + 0x50);
          *(float *)(lVar28 + 0x20) = *pfVar30;
          uVar23 = StringBuffer_create(0x40);
          *(undefined8 *)(lVar28 + 0x28) = uVar23;
          lVar28 = *(long *)(DAT_004a23e8 + 0x50);
          uVar23 = StringBuffer_create(0x40);
          *(undefined8 *)(lVar28 + 0x30) = uVar23;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x163:
          FUN_0040e40c(*DAT_004a2760);
          FUN_0040d164(7,*(undefined8 *)(pfVar30 + -8),0,check_program);
          lVar28 = *(long *)(DAT_004a23e8 + 0x50);
          *(float *)(lVar28 + 0x20) = *pfVar30;
          uVar23 = StringBuffer_create(0x40);
          *(undefined8 *)(lVar28 + 0x28) = uVar23;
          lVar28 = *(long *)(DAT_004a23e8 + 0x50);
          uVar23 = StringBuffer_create(0x40);
          *(undefined8 *)(lVar28 + 0x30) = uVar23;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x164:
          fVar1 = *pfVar30;
          DAT_004a2760 = (undefined8 *)0x0;
          *(undefined8 **)(DAT_004a23e8 + 0x38) = puVar12;
          *(float *)((long)puVar12 + 0x20c) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x165:
          fVar1 = *pfVar30;
          DAT_004a2760 = (undefined8 *)0x0;
          *(undefined8 **)(DAT_004a23e8 + 0x38) = puVar12;
          *(float *)((long)puVar12 + 0x20c) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x166:
          fVar1 = *pfVar30;
          DAT_004a2760 = (undefined8 *)0x0;
          *(undefined8 **)(DAT_004a23e8 + 0x40) = puVar12;
          *(float *)((long)puVar12 + 0x20c) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x167:
          fVar1 = *pfVar30;
          DAT_004a2760 = (undefined8 *)0x0;
          *(undefined8 **)(DAT_004a23e8 + 0x40) = puVar12;
          *(float *)((long)puVar12 + 0x20c) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x168:
          fVar1 = *pfVar30;
          DAT_004a2760 = (undefined8 *)0x0;
          *(undefined8 **)(DAT_004a23e8 + 0x48) = puVar12;
          *(float *)((long)puVar12 + 0x20c) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x169:
          fVar1 = *pfVar30;
          DAT_004a2760 = (undefined8 *)0x0;
          *(undefined8 **)(DAT_004a23e8 + 0x48) = puVar12;
          *(float *)((long)puVar12 + 0x20c) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x16e:
          FUN_0040e45c(*(undefined8 *)pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x16f:
          FUN_0040e45c(*(undefined8 *)pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x170:
          FUN_0040d520(*(undefined8 *)pfVar30,0);
          FUN_0040cb18();
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x534);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x171:
          FUN_0040d5b4(*(undefined8 *)pfVar30,0);
          FUN_0040cb64();
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x538);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x172:
          FUN_0040d520(0,*pfVar30);
          FUN_0040cb18();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x173:
          FUN_0040d5b4(0,*pfVar30);
          FUN_0040cb64();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x174:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x175:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x176:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x177:
          uVar7 = 0;
          break;
        case 0x178:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x179:
          DAT_004a2618 = DAT_004a2628;
          FUN_0040bbe4(&DAT_004a25d0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040d600(DAT_004a23e8 + 0x90);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x187:
          lVar28 = *(long *)(pfVar30 + -10);
          if (lVar28 == 0) {
            pcVar13 = "AssertException: U at %s:%d\naborting..\n";
            uVar23 = 0xffe;
            goto LAB_0040f110;
          }
          DAT_004a2610 = (undefined8 *)Protocol_get(1);
          if (DAT_004a2628 == (long *)0x0) {
            DAT_004a2628 = (long *)Mem_calloc(1,0x18,"prepare_urlrequest","src/p.y",0x1004);
          }
          *DAT_004a2628 = lVar28;
          DAT_004a24c8 = Str_dup(*(undefined8 *)(lVar28 + 0x20));
          pcVar13 = *(char **)(lVar28 + 0x30);
          _DAT_004a24d0 = CONCAT44(DAT_004a24d0_4,*(undefined4 *)(lVar28 + 0x38));
          DAT_004a2618 = DAT_004a2628;
          DAT_004a25c8 = 1;
          if (pcVar13 == (char *)0x0) {
            pcVar29 = "";
            pcVar13 = "";
          }
          else {
            pcVar29 = "?";
          }
          DAT_004a25f0 = Str_cat("%s%s%s",*(undefined8 *)(lVar28 + 0x28),pcVar29,pcVar13);
          if ((*(long *)(lVar28 + 8) != 0) &&
             (iVar22 = Str_isEqual(*(long *)(lVar28 + 8),"https"), iVar22 != 0)) {
            DAT_004a23f0 = 1;
          }
          FUN_0040bbe4(&DAT_004a25d0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040d600(DAT_004a23e8 + 0x90);
          pcVar13 = _DAT_004a25d8;
          break;
        case 400:
          FUN_0040bbe4(&DAT_004a25d0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040d600(DAT_004a23e8 + 0x98);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x198:
          DAT_004a2311 = 1;
          DAT_004a2300 = pfVar30[-10];
          FUN_0040bbe4(&DAT_004a23b0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c110();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x199:
          DAT_004a2311 = 1;
          FUN_0040bbe4(&DAT_004a23b0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c110();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x19a:
          DAT_004a2311 = 2;
          FUN_0040bbe4(&DAT_004a23b0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c110();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x19b:
          DAT_004a2311 = 3;
          FUN_0040bbe4(&DAT_004a23b0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c110();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1a2:
          if (*(char *)(DAT_004a23e8 + 0x11) == '\x04') {
            pcVar13 = *(char **)(DAT_004a23e8 + 0x1b8);
          }
          else {
            pcVar13 = "localhost";
          }
          DAT_004a24c8 = Str_dup(pcVar13);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1a3:
          DAT_004a24c8 = *(undefined8 *)pfVar30;
          break;
        case 0x1a4:
          _DAT_004a24d0 = CONCAT44(DAT_004a24d0_4,*pfVar30);
          break;
        case 0x1a5:
          _DAT_004a24d0 = *(undefined8 *)pfVar30;
          DAT_004a25c9 = 0;
          break;
        case 0x1a6:
          DAT_004a25c9 = 2;
          break;
        case 0x1a7:
          DAT_004a25c9 = 3;
          break;
        case 0x1a8:
          DAT_004a25c8 = 1;
          break;
        case 0x1a9:
          DAT_004a23f0 = 1;
          DAT_004a25c8 = 1;
          break;
        case 0x1aa:
          DAT_004a25c8 = 2;
          break;
        case 0x1af:
          FUN_0040d400(*(undefined8 *)pfVar30,&DAT_004a2520);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b0:
          DAT_004a2610 = (undefined8 *)Protocol_get(0xe);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b1:
          DAT_004a2610 = (undefined8 *)Protocol_get(0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b2:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x11);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b3:
          DAT_004a2610 = (undefined8 *)Protocol_get(8);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b4:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x20);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b5:
          DAT_004a2610 = (undefined8 *)Protocol_get(2);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b6:
          DAT_004a2610 = (undefined8 *)Protocol_get(1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b7:
          DAT_004a23f0 = 1;
          DAT_004a25c8 = 1;
          DAT_004a2610 = (undefined8 *)Protocol_get(1);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b8:
          DAT_004a2610 = (undefined8 *)Protocol_get(5);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1b9:
          DAT_004a23f0 = 1;
          DAT_004a25c8 = 1;
          DAT_004a2610 = (undefined8 *)Protocol_get(5);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1ba:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x15);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1bb:
          DAT_004a2610 = (undefined8 *)Protocol_get(9);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1bc:
          DAT_004a2610 = (undefined8 *)Protocol_get(10);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1bd:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x1d);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1be:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x10);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1bf:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x16);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c0:
          DAT_004a2610 = (undefined8 *)Protocol_get(6);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c1:
          DAT_004a2610 = (undefined8 *)Protocol_get(0xf);
          DAT_004a25c8 = 2;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c2:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x12);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c3:
          DAT_004a2610 = (undefined8 *)Protocol_get(4);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c4:
          DAT_004a23f0 = 1;
          DAT_004a25c8 = 1;
          DAT_004a2610 = (undefined8 *)Protocol_get(4);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c5:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x1e);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c6:
          DAT_004a2610 = (undefined8 *)Protocol_get(3);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c7:
          DAT_004a23f0 = 1;
          DAT_004a25c8 = 1;
          DAT_004a2610 = (undefined8 *)Protocol_get(3);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c8:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x1f);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1c9:
          DAT_004a2610 = (undefined8 *)Protocol_get(7);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1ca:
          DAT_004a2610 = (undefined8 *)Protocol_get(0xb);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1cb:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x1c);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1cc:
          DAT_004a2610 = (undefined8 *)Protocol_get(0xc);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1cd:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x13);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1ce:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x14);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1cf:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x17);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1d0:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x18);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1d1:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x19);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1d2:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x1a);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1d3:
          DAT_004a2610 = (undefined8 *)Protocol_get(0x1b);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1d4:
          if (((code *)DAT_004a2610[1] == check_default) ||
             ((code *)DAT_004a2610[1] == check_generic)) {
            DAT_004a2610 = (undefined8 *)Protocol_get(0xd);
            FUN_0040d7f4(*(undefined8 *)pfVar30,0);
            pcVar13 = _DAT_004a25d8;
          }
          else {
            yyerror("The SEND statement is not allowed in the %s protocol context",*DAT_004a2610);
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0x1d5:
          if (((code *)DAT_004a2610[1] == check_default) ||
             ((code *)DAT_004a2610[1] == check_generic)) {
            DAT_004a2610 = (undefined8 *)Protocol_get(0xd);
            FUN_0040d7f4(0,*(undefined8 *)pfVar30);
            pcVar13 = _DAT_004a25d8;
          }
          else {
            yyerror("The EXPECT statement is not allowed in the %s protocol context",*DAT_004a2610);
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0x1d8:
          DAT_004a25e8 = *(undefined8 *)pfVar30;
          break;
        case 0x1d9:
          DAT_004a25f0 = *(undefined8 *)pfVar30;
          break;
        case 0x1da:
          DAT_004a25e0 = *(undefined8 *)pfVar30;
          break;
        case 0x1db:
          _DAT_004a25d8 = (char *)CONCAT44(_DAT_004a25dc,*pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1de:
          pcVar13 = *(char **)pfVar30;
          break;
        case 0x1df:
          DAT_004a25e0 = *(undefined8 *)pfVar30;
          break;
        case 0x1e2:
          pcVar29 = *(char **)pfVar30;
          if (pcVar29 != (char *)0x0) {
            sVar10 = strlen(pcVar29);
            if (sVar10 < 0x11) {
              pcVar13 = pcVar29;
            }
            else {
              yyerror2("Username too long -- Maximum MySQL username length is 16 characters");
              pcVar13 = _DAT_004a25d8;
            }
          }
          break;
        case 0x1e3:
          DAT_004a25e0 = *(undefined8 *)pfVar30;
          break;
        case 0x1e4:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x1e5:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x1e6:
          fVar1 = *pfVar30;
          uVar11 = (ulong)(uint)fVar1;
          if (fVar1 == 0.0) {
            uVar11 = 0x7fffffff;
          }
          else if (0xfe < (int)fVar1 - 1U) {
            yywarning2("SIP max forward is outside the range [0..255]. Setting max forward to 70");
            uVar11 = 0x46;
          }
          uVar7 = uVar7 & 0xffffffff00000000 | uVar11;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1e9:
          DAT_004a25e0 = *(undefined8 *)pfVar30;
          break;
        case 0x1ea:
          _DAT_004a25d8 = (char *)CONCAT44(_DAT_004a25dc,*pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1ed:
          DAT_004a25e0 = *(undefined8 *)pfVar30;
          break;
        case 0x1ee:
          DAT_004a25e8 = *(undefined8 *)pfVar30;
          break;
        case 0x1f5:
          if ((int)*pfVar30 < 0) {
            yyerror2("The status value must be greater or equal to 0");
          }
          pcVar13 = _DAT_004a25d8;
          DAT_004a25d8 = (int)CONCAT51(ram0x004a25db,SUB41(pfVar30[-2],0)) << 0x10;
          _DAT_004a25d8 = (char *)CONCAT44(*pfVar30,DAT_004a25d8);
          DAT_004a25d8._0_2_ = CONCAT11(1,(char)pcVar13);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1f6:
          DAT_004a25d8 = CONCAT13(2,(undefined3)DAT_004a25d8);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1f7:
          DAT_004a25d8 = CONCAT13(1,(undefined3)DAT_004a25d8);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1f8:
          DAT_004a25f0 = Util_urlEncode(*(undefined8 *)pfVar30,0);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x6e1);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1f9:
          DAT_004a25f0 = Util_urlEncode(*(undefined8 *)pfVar30,0);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x6e5);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1fa:
          DAT_004a25f8 = *(undefined8 *)pfVar30;
          break;
        case 0x1fb:
          Str_cat("Host:%s",*(undefined8 *)pfVar30);
          FUN_0040cc98();
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x6f0);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1fd:
          FUN_0040cc98(*(undefined8 *)pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x1fe:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x201:
          pcVar13 = *(char **)pfVar30;
          break;
        case 0x204:
          pcVar13 = *(char **)pfVar30;
          break;
        case 0x205:
          DAT_004a25e0 = *(undefined8 *)pfVar30;
          break;
        case 0x206:
          DAT_004a25e8 = *(undefined8 *)pfVar30;
          break;
        case 0x207:
          DAT_004a2604 = SUB41(pfVar30[-4],0);
          DAT_004a25f0 = CONCAT62(DAT_004a25f0._2_6_,SUB42(pfVar30[-2],0));
          break;
        case 0x208:
          DAT_004a2605 = SUB41(pfVar30[-4],0);
          DAT_004a25f0._0_4_ = CONCAT22(SUB42(pfVar30[-2],0),(undefined2)DAT_004a25f0);
          break;
        case 0x209:
          DAT_004a2606 = SUB41(pfVar30[-4],0);
          DAT_004a25f0._0_6_ = CONCAT24(SUB42(pfVar30[-2],0),(undefined4)DAT_004a25f0);
          break;
        case 0x20a:
          DAT_004a2607 = SUB41(pfVar30[-4],0);
          DAT_004a25f0 = CONCAT26(SUB42(pfVar30[-2],0),(undefined6)DAT_004a25f0);
          break;
        case 0x20b:
          DAT_004a2608 = SUB41(pfVar30[-4],0);
          DAT_004a25f8 = CONCAT62(DAT_004a25f8._2_6_,SUB42(pfVar30[-2],0));
          break;
        case 0x20c:
          DAT_004a2609 = SUB41(pfVar30[-4],0);
          DAT_004a25f8._0_4_ = CONCAT22(SUB42(pfVar30[-2],0),(undefined2)DAT_004a25f8);
          break;
        case 0x20d:
          DAT_004a260a = SUB41(pfVar30[-4],0);
          DAT_004a25f8._0_6_ = CONCAT24(SUB42(pfVar30[-2],0),(undefined4)DAT_004a25f8);
          break;
        case 0x20e:
          DAT_004a260b = SUB41(pfVar30[-4],0);
          DAT_004a25f8 = CONCAT26(SUB42(pfVar30[-2],0),(undefined6)DAT_004a25f8);
          break;
        case 0x20f:
          DAT_004a260c = SUB41(pfVar30[-4],0);
          DAT_004a2600 = SUB42(pfVar30[-2],0);
          break;
        case 0x210:
          DAT_004a260d = SUB41(pfVar30[-4],0);
          _DAT_004a2602 = SUB42(pfVar30[-2],0);
          break;
        case 0x211:
          FUN_0040bbe4(&DAT_004a2630,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c1b8();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x212:
          FUN_0040bbe4(&DAT_004a2820,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          puVar12 = (undefined8 *)Mem_calloc(1,0x10,"addexist","src/p.y",0xe2a);
          *puVar12 = DAT_004a2820;
          lVar28 = DAT_004a23e8;
          DAT_004a2820 = 0;
          puVar12[1] = *(undefined8 *)(DAT_004a23e8 + 0xf8);
          *(undefined8 **)(lVar28 + 0xf8) = puVar12;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x213:
          FUN_0040bbe4(&DAT_004a2830,*(undefined1 *)pfVar30,0);
          puVar12 = (undefined8 *)Mem_calloc(1,0x10,"addpid","src/p.y",0xdea);
          *puVar12 = DAT_004a2830;
          lVar28 = DAT_004a23e8;
          DAT_004a2830 = 0;
          puVar12[1] = *(undefined8 *)(DAT_004a23e8 + 0xd0);
          *(undefined8 **)(lVar28 + 0xd0) = puVar12;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x214:
          FUN_0040bbe4(&DAT_004a2840,*(undefined1 *)pfVar30,0);
          puVar12 = (undefined8 *)Mem_calloc(1,0x10,"addppid","src/p.y",0xdfb);
          *puVar12 = DAT_004a2840;
          lVar28 = DAT_004a23e8;
          DAT_004a2840 = 0;
          puVar12[1] = *(undefined8 *)(DAT_004a23e8 + 0xd8);
          *(undefined8 **)(lVar28 + 0xd8) = puVar12;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x215:
          DAT_004a2850 = SUB41(pfVar30[-0xc],0);
          DAT_004a2858 = (long)(int)pfVar30[-10] * (long)(int)pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2860,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          puVar15 = (undefined1 *)Mem_calloc(1,0x20,"adduptime","src/p.y",0xdd7);
          *puVar15 = DAT_004a2850;
          *(long *)(puVar15 + 8) = DAT_004a2858;
          *(undefined8 *)(puVar15 + 0x10) = DAT_004a2860;
          lVar28 = DAT_004a23e8;
          DAT_004a2858 = 0;
          DAT_004a2860 = 0;
          *(undefined8 *)(puVar15 + 0x18) = *(undefined8 *)(DAT_004a23e8 + 0xb0);
          *(undefined1 **)(lVar28 + 0xb0) = puVar15;
          DAT_004a2850 = 4;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x216:
          DAT_004a2308 = *pfVar30;
          break;
        case 0x217:
          _DAT_004a2304 = *pfVar30;
          if ((int)_DAT_004a2304 < 8) {
            yyerror2("The minimum ping size is 8 bytes");
            pcVar13 = _DAT_004a25d8;
          }
          else if (0x5d4 < (int)_DAT_004a2304) {
            yyerror2("The maximum ping size is 1492 bytes");
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 0x218:
          DAT_004a230c = (int)pfVar30[-2] * 1000;
          break;
        case 0x219:
          FUN_0040d400(*(undefined8 *)pfVar30,&DAT_004a2320);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x21a:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)DAT_004a5d24;
          break;
        case 0x21b:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)((int)pfVar30[-2] * 1000);
          break;
        case 0x21c:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)DAT_004a5d28;
          break;
        case 0x21d:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)((int)pfVar30[-2] * 1000);
          break;
        case 0x21e:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)DAT_004a5d2c;
          break;
        case 0x21f:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)((int)pfVar30[-2] * 1000);
          break;
        case 0x220:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)DAT_004a5d20;
          break;
        case 0x221:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)((int)pfVar30[-2] * 1000);
          break;
        case 0x222:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)DAT_004a5d1c;
          break;
        case 0x223:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)((int)pfVar30[-2] * 1000);
          break;
        case 0x224:
          DAT_004a25b0 = (int)pfVar30[-2] * 1000;
          break;
        case 0x225:
          DAT_004a25b4 = *pfVar30;
          break;
        case 0x226:
          DAT_004a2790 = pfVar30[-10];
          DAT_004a2794 = pfVar30[-6];
          FUN_0040bbe4(&DAT_004a2798,*(undefined1 *)pfVar30,1);
          FUN_0040d930();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x227:
          DAT_004a2790 = pfVar30[-10];
          DAT_004a2794 = pfVar30[-6];
          FUN_0040bbe4(&DAT_004a2798,5,1);
          FUN_0040d930();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x228:
          pcVar13 = *(char **)pfVar30;
          fVar1 = pfVar30[-2];
          if (pcVar13 == (char *)0x0) {
            pcVar13 = "AssertException: regex at %s:%d\naborting..\n";
            uVar23 = 0x1015;
            goto LAB_0040f110;
          }
          if (DAT_004a2628 == (long *)0x0) {
            DAT_004a2628 = (long *)Mem_calloc(1,0x18,"seturlrequest","src/p.y",0x1018);
          }
          plVar14 = DAT_004a2628;
          *(char *)(DAT_004a2628 + 1) = SUB41(fVar1,0);
          lVar28 = Mem_calloc(1,0x40,"seturlrequest","src/p.y",0x101b);
          plVar14[2] = lVar28;
          iVar22 = regcomp((regex_t *)DAT_004a2628[2],pcVar13,9);
          if (iVar22 != 0) {
            regerror(iVar22,(regex_t *)DAT_004a2628[2],acStack_8d0,0x100);
            yyerror2("Regex parsing error: %s",acStack_8d0);
          }
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x7b8);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x229:
        case 0x28c:
        case 0x29b:
        case 0x2a0:
          uVar7 = uVar7 & 0xffffffff00000000 | 4;
          break;
        case 0x22a:
        case 0x28d:
          uVar7 = uVar7 & 0xffffffff00000000 | 5;
          break;
        case 0x22b:
          DAT_004a24b8 = 0x7fffffff;
          FUN_0040c214(*(undefined8 *)(pfVar30 + -4),DAT_004a23e8 + 0x60);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x22c:
          FUN_0040c214(*(undefined8 *)(pfVar30 + -10),DAT_004a23e8 + 0x60);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x22d:
          DAT_004a24b8 = ~DAT_004a24b8;
          FUN_0040c214(*(undefined8 *)(pfVar30 + -0xc),DAT_004a23e8 + 0x60);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x22e:
          FUN_0040c214(*(undefined8 *)pfVar30,DAT_004a23e8 + 0x60);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x22f:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x230:
          uVar7 = *(ulong *)pfVar30;
          break;
        case 0x233:
          DAT_004a24b8 = DAT_004a24b8 | 0x20000;
          break;
        case 0x234:
          DAT_004a24b8 = DAT_004a24b8 | 0x4000000;
          break;
        case 0x235:
          DAT_004a24b8 = DAT_004a24b8 | 0x8000000;
          break;
        case 0x236:
          DAT_004a24b8 = DAT_004a24b8 | 1;
          break;
        case 0x237:
          DAT_004a24b8 = DAT_004a24b8 | 0x20;
          break;
        case 0x238:
          DAT_004a24b8 = DAT_004a24b8 | 0x8000;
          break;
        case 0x239:
          DAT_004a24b8 = DAT_004a24b8 | 0x800;
          break;
        case 0x23a:
          DAT_004a24b8 = DAT_004a24b8 | 0x1000;
          break;
        case 0x23b:
          DAT_004a24b8 = DAT_004a24b8 | 0x40000000;
          break;
        case 0x23c:
          DAT_004a24b8 = DAT_004a24b8 | 0x2000;
          break;
        case 0x23d:
          DAT_004a24b8 = DAT_004a24b8 | 0x100;
          break;
        case 0x23e:
          DAT_004a24b8 = DAT_004a24b8 | 0x4000;
          break;
        case 0x23f:
          DAT_004a24b8 = DAT_004a24b8 | 0x10000;
          break;
        case 0x240:
          DAT_004a24b8 = DAT_004a24b8 | 0x400;
          break;
        case 0x241:
          DAT_004a24b8 = DAT_004a24b8 | 0x800000;
          break;
        case 0x242:
          DAT_004a24b8 = DAT_004a24b8 | 0x200;
          break;
        case 0x243:
          DAT_004a24b8 = DAT_004a24b8 | 0x10000000;
          break;
        case 0x244:
          DAT_004a24b8 = DAT_004a24b8 | 0x20000000;
          break;
        case 0x245:
          DAT_004a24b8 = DAT_004a24b8 | 0x40;
          break;
        case 0x246:
          DAT_004a24b8 = DAT_004a24b8 | 0x40000;
          break;
        case 0x247:
          DAT_004a24b8 = DAT_004a24b8 | 0x80000;
          break;
        case 0x248:
          DAT_004a24b8 = DAT_004a24b8 | 2;
          break;
        case 0x249:
          DAT_004a24b8 = DAT_004a24b8 | 0x2000000;
          break;
        case 0x24a:
          DAT_004a24b8 = DAT_004a24b8 | 0x10;
          break;
        case 0x24b:
          DAT_004a24b8 = DAT_004a24b8 | 0x1000000;
          break;
        case 0x24c:
          DAT_004a24b8 = DAT_004a24b8 | 0x200000;
          break;
        case 0x24d:
          DAT_004a24b8 = DAT_004a24b8 | 4;
          break;
        case 0x24e:
          DAT_004a24b8 = DAT_004a24b8 | 8;
          break;
        case 0x24f:
          DAT_004a24b8 = DAT_004a24b8 | 0x80;
          break;
        case 0x250:
          DAT_004a24b8 = DAT_004a24b8 | 0x400000;
          break;
        case 0x255:
          DAT_004a2490 = *(long *)(pfVar30 + -2);
          break;
        case 0x256:
          DAT_004a2498 = *(long *)(pfVar30 + -2);
          break;
        case 599:
          DAT_004a24a0 = *(long *)pfVar30;
          break;
        case 600:
          DAT_004a24a8 = *(long *)pfVar30;
          break;
        case 0x259:
          *(undefined1 *)(DAT_004a23e8 + 0x20) = 1;
          fVar1 = pfVar30[-2];
          *(float *)(lVar28 + 0x30) = fVar1;
          *(float *)(lVar28 + 0x34) = fVar1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x25a:
          *(undefined1 *)(DAT_004a23e8 + 0x20) = 2;
          *(undefined8 *)(lVar28 + 0x30) = *(undefined8 *)pfVar30;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x25b:
          *(undefined1 *)(DAT_004a23e8 + 0x20) = 3;
          *(undefined8 *)(lVar28 + 0x30) = *(undefined8 *)pfVar30;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x25c:
          *(undefined1 *)(DAT_004a23e8 + 0x13) = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x25d:
          *(undefined1 *)(DAT_004a23e8 + 0x13) = 1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x25e:
          *(undefined1 *)(DAT_004a23e8 + 0x14) = 2;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x25f:
          *(undefined1 *)(DAT_004a23e8 + 0x14) = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x260:
          *(undefined1 *)(DAT_004a23e8 + 0x12) = 0;
          *(undefined1 *)(lVar28 + 0x14) = 1;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x261:
          *(undefined1 *)(DAT_004a23e8 + 0x14) = 2;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x262:
          lVar28 = *(long *)pfVar30;
          if (lVar28 == 0) {
            pcVar13 = "AssertException: name at %s:%d\naborting..\n";
            uVar23 = 0xcde;
            goto LAB_0040f110;
          }
          for (plVar14 = servicegrouplist; plVar14 != (long *)0x0; plVar14 = (long *)plVar14[2]) {
            if ((*plVar14 != 0) && (iVar22 = Str_isEqual(*plVar14,lVar28), iVar22 != 0))
            goto LAB_004114e8;
          }
          plVar14 = (long *)Mem_calloc(1,0x18,"addservicegroup","src/p.y",0xce6);
          lVar28 = Str_dup(lVar28);
          *plVar14 = lVar28;
          lVar28 = List_new();
          plVar14[1] = lVar28;
          plVar14[2] = (long)servicegrouplist;
          servicegrouplist = plVar14;
LAB_004114e8:
          List_append(plVar14[1],DAT_004a23e8);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0x830);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x266:
          lVar28 = *(long *)pfVar30;
          if (lVar28 == 0) {
            pcVar13 = "AssertException: dependant at %s:%d\naborting..\n";
            uVar23 = 0xcf8;
LAB_0040f110:
            LogCritical(pcVar13,"src/p.y",uVar23);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          plVar14 = (long *)Mem_calloc(1,0x10,"adddependant","src/p.y",0xcfa);
          lVar18 = DAT_004a23e8;
          if (*(long *)(DAT_004a23e8 + 0x58) != 0) {
            plVar14[1] = *(long *)(DAT_004a23e8 + 0x58);
          }
          *plVar14 = lVar28;
          *(long **)(lVar18 + 0x58) = plVar14;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x267:
          DAT_004a2690 = 1;
          DAT_004a2691 = SUB41(pfVar30[-10],0);
          DAT_004a2694 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2698,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c734();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x268:
          DAT_004a2690 = 0;
          DAT_004a2691 = 6;
          DAT_004a2694 = 0.0;
          FUN_0040bbe4(&DAT_004a2698,*(undefined1 *)pfVar30,0);
          FUN_0040c734();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x269:
          FUN_0040bbe4(&DAT_004a2778,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040cd1c();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x273:
          FUN_0040bbe4(&DAT_004a2778,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040cd1c();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x27a:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = 1;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x27b:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = 0x11;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x27c:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = SUB41(pfVar30[-6],0);
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x27d:
          uVar7 = uVar7 & 0xffffffff00000000 | 0xe;
          break;
        case 0x27e:
          uVar7 = uVar7 & 0xffffffff00000000 | 0xf;
          break;
        case 0x27f:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x10;
          break;
        case 0x280:
        case 0x296:
        case 0x29f:
        case 0x2a3:
        case 0x2a4:
        case 0x2ac:
        case 0x2ad:
        case 0x2b1:
        case 0x2c2:
        case 0x2db:
        case 0x2dc:
          uVar7 = uVar7 & 0xffffffff00000000 | 1;
          break;
        case 0x281:
          DAT_004a2768 = 3;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          DAT_004a2770 = (double)((float)(int)*pfVar30 * pfVar30[-2]);
          break;
        case 0x282:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = 2;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x283:
          DAT_004a2768 = 3;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          DAT_004a2770 = (double)((float)(int)*pfVar30 * pfVar30[-2]);
          break;
        case 0x284:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = 2;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x285:
          DAT_004a2768 = 8;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          DAT_004a2770 = (double)((float)(int)*pfVar30 * pfVar30[-2]);
          break;
        case 0x286:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = 9;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x287:
          DAT_004a2768 = 0x13;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          DAT_004a2770 = (double)((float)(int)*pfVar30 * pfVar30[-2]);
          break;
        case 0x288:
          DAT_004a2770 = (double)pfVar30[-2];
          DAT_004a2768 = 0x12;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          break;
        case 0x289:
          DAT_004a2768 = 0x14;
          DAT_004a2769 = SUB41(pfVar30[-2],0);
          DAT_004a2770 = (double)(int)*pfVar30;
          break;
        case 0x28a:
          DAT_004a2768 = 7;
          DAT_004a2769 = SUB41(pfVar30[-2],0);
          DAT_004a2770 = (double)(int)*pfVar30;
          break;
        case 0x28b:
          DAT_004a2770 = (double)*pfVar30;
          DAT_004a2768 = SUB41(pfVar30[-4],0);
          DAT_004a2769 = SUB41(pfVar30[-2],0);
          break;
        case 0x28e:
          uVar7 = uVar7 & 0xffffffff00000000 | 6;
          break;
        case 0x28f:
          DAT_004a2768 = 0x15;
          DAT_004a2769 = SUB41(pfVar30[-6],0);
          DAT_004a2770 = (double)((float)(int)pfVar30[-2] * pfVar30[-4]);
          break;
        case 0x290:
          DAT_004a2768 = 0x16;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          DAT_004a2770 = (double)(int)pfVar30[-2];
          break;
        case 0x291:
          DAT_004a2768 = 0x17;
          DAT_004a2769 = SUB41(pfVar30[-6],0);
          DAT_004a2770 = (double)((float)(int)pfVar30[-2] * pfVar30[-4]);
          break;
        case 0x292:
          DAT_004a2768 = 0x18;
          DAT_004a2769 = SUB41(pfVar30[-4],0);
          DAT_004a2770 = (double)(int)pfVar30[-2];
          break;
        case 0x293:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          break;
        case 0x294:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)(float)(int)*pfVar30;
          break;
        case 0x295:
        case 0x29e:
          uVar7 = uVar7 & 0xffffffff00000000;
          break;
        case 0x297:
        case 0x29c:
          uVar7 = uVar7 & 0xffffffff00000000 | 2;
          break;
        case 0x298:
        case 0x29d:
          uVar7 = uVar7 & 0xffffffff00000000 | 3;
          break;
        case 0x299:
          DAT_004a2282 = SUB41(pfVar30[-0xe],0);
          DAT_004a2283 = SUB41(pfVar30[-0xc],0);
          DAT_004a2288 = (long)((int)pfVar30[-10] * (int)pfVar30[-8]);
          FUN_0040bbe4(&DAT_004a2298,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c2b8();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x29a:
          DAT_004a2282 = SUB41(pfVar30[-6],0);
          DAT_004a2281 = 1;
          FUN_0040bbe4(&DAT_004a2298,*(undefined1 *)pfVar30,0);
          FUN_0040c2b8();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2a1:
          uVar7 = uVar7 & 0xffffffff00000000 | 5;
          break;
        case 0x2a2:
          uVar7 = uVar7 & 0xffffffff00000000 | 6;
          break;
        case 0x2a5:
        case 0x2a9:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x3c;
          break;
        case 0x2a6:
        case 0x2aa:
          uVar7 = uVar7 & 0xffffffff00000000 | 0xe10;
          break;
        case 0x2a7:
        case 0x2ab:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x15180;
          break;
        case 0x2a8:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x28de80;
          break;
        case 0x2ae:
          DAT_004a23e0 = 0.0;
          break;
        case 0x2af:
          DAT_004a23e0 = 1.4013e-45;
          break;
        case 0x2b0:
          if ((int)pfVar30[-2] < 0) {
            yyerror2("The number of repeat cycles must be greater or equal to 0");
          }
          DAT_004a23e0 = pfVar30[-2];
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2b2:
        case 0x2b3:
          uVar7 = uVar7 & 0xffffffff00000000 | 4;
          break;
        case 0x2b4:
          uVar7 = uVar7 & 0xffffffff00000000 | 2;
          break;
        case 0x2b5:
          uVar7 = uVar7 & 0xffffffff00000000 | 6;
          break;
        case 0x2b6:
          uVar7 = uVar7 & 0xffffffff00000000 | 3;
          break;
        case 0x2b7:
          uVar7 = uVar7 & 0xffffffff00000000 | 5;
          break;
        case 0x2b8:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          if ((*pfVar30 == 5.60519e-45) && (DAT_004a2760 != (undefined8 *)0x0)) {
            DAT_004a23c0 = DAT_004a23e0;
            DAT_004a23c8 = DAT_004a2760;
            DAT_004a23e0 = 0.0;
            DAT_004a2760 = (undefined8 *)0x0;
          }
          break;
        case 0x2b9:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          if ((*pfVar30 == 5.60519e-45) && (DAT_004a2760 != (undefined8 *)0x0)) {
            DAT_004a23d0 = DAT_004a23e0;
            DAT_004a23d8 = DAT_004a2760;
            DAT_004a23e0 = 0.0;
            DAT_004a2760 = (undefined8 *)0x0;
          }
          break;
        case 0x2ba:
          fVar1 = pfVar30[-2];
          if ((int)fVar1 - 1U < 0x40) {
            _DAT_004a1648 = CONCAT44(fVar1,fVar1);
          }
          else {
LAB_00411bc4:
            yyerror2("The number of cycles must be between 1 and %d",0x40);
            pcVar13 = _DAT_004a25d8;
          }
          break;
        case 699:
          fVar1 = pfVar30[-2];
          if (0x3f < (int)fVar1 - 1U) goto LAB_00411bc4;
          fVar2 = pfVar30[-4];
          if (((int)fVar2 < 1) || ((int)fVar1 < (int)fVar2)) {
            yyerror2("The number of events must be between 1 and less then poll cycles");
            pcVar13 = _DAT_004a25d8;
          }
          else {
            _DAT_004a1648 = CONCAT44(fVar1,fVar2);
          }
          break;
        case 0x2bd:
        case 0x2be:
          DAT_004a1638 = DAT_004a1648;
          DAT_004a163c = DAT_004a164c;
          _DAT_004a1648 = 0x100000001;
          break;
        case 0x2c0:
        case 0x2c1:
          DAT_004a1640 = DAT_004a1648;
          DAT_004a1644 = DAT_004a164c;
          _DAT_004a1648 = 0x100000001;
          break;
        case 0x2c3:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          break;
        case 0x2c4:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          break;
        case 0x2c5:
          uVar7 = uVar7 & 0xffffffff00000000 | (ulong)(uint)*pfVar30;
          break;
        case 0x2c6:
          FUN_0040bbe4(&DAT_004a22f8,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040e524();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2c7:
          snprintf(&DAT_004a22b0,0x41,"%s",*(char **)(pfVar30 + -8));
          Mem_free(*(undefined8 *)(pfVar30 + -8),"yyparse","src/p.y",0x99e);
          pfVar30[-8] = 0.0;
          pfVar30[-7] = 0.0;
          FUN_0040bbe4(&DAT_004a22f8,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040e524();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2c8:
          DAT_004a22a9 = 1;
          FUN_0040bbe4(&DAT_004a22f8,*(undefined1 *)pfVar30,0);
          FUN_0040e524();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2c9:
          DAT_004a22aa = 0;
          break;
        case 0x2ca:
          DAT_004a22aa = 1;
          break;
        case 0x2cb:
          DAT_004a22aa = 2;
          break;
        case 0x2cc:
          DAT_004a26a8 = 10;
          DAT_004a26a9 = SUB41(pfVar30[-10],0);
          DAT_004a26b0 = (long)(int)pfVar30[-8];
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2cd:
          DAT_004a26b8 = pfVar30[-10];
          DAT_004a26a8 = 10;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2ce:
          DAT_004a26a8 = 0xb;
          DAT_004a26a9 = SUB41(pfVar30[-10],0);
          DAT_004a26b0 = (long)(int)pfVar30[-8];
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2cf:
          DAT_004a26b8 = pfVar30[-10];
          DAT_004a26a8 = 0xb;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d0:
          DAT_004a26a8 = 0xc;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          DAT_004a26b0 = (long)((float)(int)pfVar30[-8] * pfVar30[-10]);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d1:
          DAT_004a26b8 = pfVar30[-10];
          DAT_004a26a8 = 0xc;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d2:
          DAT_004a26a8 = 0xd;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          DAT_004a26b0 = (long)((float)(int)pfVar30[-8] * pfVar30[-10]);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d3:
          DAT_004a26b8 = pfVar30[-10];
          DAT_004a26a8 = 0xd;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d4:
          DAT_004a26a8 = 0x15;
          DAT_004a26a9 = SUB41(pfVar30[-0xe],0);
          DAT_004a26b0 = (long)((float)(int)pfVar30[-10] * pfVar30[-0xc]);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d5:
          DAT_004a26a8 = 0x16;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          DAT_004a26b0 = (long)(int)pfVar30[-10];
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d6:
          DAT_004a26a8 = 0x17;
          DAT_004a26a9 = SUB41(pfVar30[-0xe],0);
          DAT_004a26b0 = (long)((float)(int)pfVar30[-10] * pfVar30[-0xc]);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d7:
          DAT_004a26a8 = 0x18;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          DAT_004a26b0 = (long)(int)pfVar30[-10];
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d8:
          DAT_004a26a8 = 0x19;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          DAT_004a26b0 = (long)(int)pfVar30[-10];
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2d9:
          DAT_004a26a8 = 0x19;
          DAT_004a26a9 = SUB41(pfVar30[-0xc],0);
          DAT_004a26b0 = (long)(pfVar30[-10] * 1000.0);
          FUN_0040bbe4(&DAT_004a26c0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c7b4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2da:
          FUN_0040bbe4(&DAT_004a2640,*(undefined1 *)pfVar30,0);
          FUN_0040c32c();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2dd:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x400;
          break;
        case 0x2de:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x100000;
          break;
        case 0x2df:
          uVar7 = uVar7 & 0xffffffff00000000 | 0x40000000;
          break;
        case 0x2e0:
          DAT_004a27ac = FUN_0040d4b8(pfVar30[-8]);
          FUN_0040bbe4(&DAT_004a27b0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040d9f4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e1:
          DAT_004a27a8 = 1;
          FUN_0040bbe4(&DAT_004a27b0,*(undefined1 *)(pfVar30 + -2),0);
          FUN_0040d9f4();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e2:
          DAT_004a27b9 = pfVar30[-8] != 5.60519e-45;
          DAT_004a27b8 = 0;
          DAT_004a27c8 = *(undefined8 *)(pfVar30 + -6);
          DAT_004a27c0 = 0;
          FUN_0040dc44(*(undefined1 *)pfVar30);
          Mem_free(*(undefined8 *)(pfVar30 + -6),"yyparse","src/p.y",0xa38);
          pfVar30[-6] = 0.0;
          pfVar30[-5] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e3:
          DAT_004a27b9 = pfVar30[-8] != 5.60519e-45;
          DAT_004a27b8 = 0;
          DAT_004a27c8 = 0;
          DAT_004a27c0 = *(undefined8 *)(pfVar30 + -6);
          FUN_0040dadc(*pfVar30,0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e4:
          DAT_004a27b9 = pfVar30[-2] != 5.60519e-45;
          DAT_004a27b8 = 1;
          DAT_004a27c8 = *(undefined8 *)pfVar30;
          DAT_004a27c0 = 0;
          FUN_0040dc44(0);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0xa47);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e5:
          DAT_004a27b9 = pfVar30[-2] != 5.60519e-45;
          DAT_004a27b8 = 1;
          DAT_004a27c8 = 0;
          DAT_004a27c0 = *(undefined8 *)pfVar30;
          FUN_0040dadc(0,0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e6:
          DAT_004a27b8 = 0;
          DAT_004a27c8 = *(undefined8 *)(pfVar30 + -6);
          DAT_004a27c0 = 0;
          FUN_0040dc44(*(undefined1 *)pfVar30);
          Mem_free(*(undefined8 *)(pfVar30 + -6),"yyparse","src/p.y",0xa56);
          pfVar30[-6] = 0.0;
          pfVar30[-5] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e7:
          DAT_004a27b8 = 0;
          DAT_004a27c8 = 0;
          DAT_004a27c0 = *(undefined8 *)(pfVar30 + -6);
          FUN_0040dadc(*pfVar30,0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e8:
          DAT_004a27b8 = 1;
          DAT_004a27c8 = *(undefined8 *)pfVar30;
          DAT_004a27c0 = 0;
          FUN_0040dc44(0);
          Mem_free(*(undefined8 *)pfVar30,"yyparse","src/p.y",0xa63);
          pfVar30[0] = 0.0;
          pfVar30[1] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2e9:
          DAT_004a27b8 = 1;
          DAT_004a27c8 = 0;
          DAT_004a27c0 = *(undefined8 *)pfVar30;
          FUN_0040dadc(0,0);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2ea:
          DAT_004a27b9 = 0;
          break;
        case 0x2eb:
          DAT_004a27b9 = 1;
          break;
        case 0x2ec:
          DAT_004a26d2 = SUB41(pfVar30[-0xc],0);
          DAT_004a26d8 = (long)(int)pfVar30[-10] * (long)(int)pfVar30[-8];
          FUN_0040bbe4(&DAT_004a26e0,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c848();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2ed:
          DAT_004a26d1 = 1;
          FUN_0040bbe4(&DAT_004a26e0,*(undefined1 *)pfVar30,0);
          FUN_0040c848();
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2ee:
          DAT_004a2680 = FUN_0040d520(*(undefined8 *)(pfVar30 + -8),0);
          FUN_0040bbe4(&DAT_004a2688,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          uVar23 = FUN_0040c6e0();
          *(undefined8 *)(lVar28 + 0x100) = uVar23;
          Mem_free(*(undefined8 *)(pfVar30 + -8),"yyparse","src/p.y",0xa87);
          pfVar30[-8] = 0.0;
          pfVar30[-7] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2ef:
          DAT_004a2680 = FUN_0040d520(0,pfVar30[-8]);
          FUN_0040bbe4(&DAT_004a2688,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          uVar23 = FUN_0040c6e0();
          *(undefined8 *)(lVar28 + 0x100) = uVar23;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f0:
          DAT_004a2680 = FUN_0040d520(*(undefined8 *)(pfVar30 + -8),0);
          FUN_0040bbe4(&DAT_004a2688,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          uVar23 = FUN_0040c6e0();
          *(undefined8 *)(lVar28 + 0x108) = uVar23;
          Mem_free(*(undefined8 *)(pfVar30 + -8),"yyparse","src/p.y",0xa94);
          pfVar30[-8] = 0.0;
          pfVar30[-7] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f1:
          DAT_004a2680 = FUN_0040d520(0,pfVar30[-8]);
          FUN_0040bbe4(&DAT_004a2688,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          uVar23 = FUN_0040c6e0();
          *(undefined8 *)(lVar28 + 0x108) = uVar23;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f2:
          FUN_0040bd6c(*(undefined8 *)(pfVar30 + -8),*(undefined1 *)(pfVar30 + -2),
                       *(undefined1 *)pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f3:
          FUN_0040bd6c(*(undefined8 *)(pfVar30 + -8),*(undefined1 *)(pfVar30 + -2),
                       *(undefined1 *)pfVar30);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f4:
          DAT_004a2670 = FUN_0040d5b4(*(undefined8 *)(pfVar30 + -8),0);
          FUN_0040bbe4(&DAT_004a2678,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          uVar23 = FUN_0040c690();
          *(undefined8 *)(lVar28 + 0x110) = uVar23;
          Mem_free(*(undefined8 *)(pfVar30 + -8),"yyparse","src/p.y",0xaa9);
          pfVar30[-8] = 0.0;
          pfVar30[-7] = 0.0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f5:
          DAT_004a2670 = FUN_0040d5b4(0,pfVar30[-8]);
          FUN_0040bbe4(&DAT_004a2678,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          uVar23 = FUN_0040c690();
          *(undefined8 *)(lVar28 + 0x110) = uVar23;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f6:
          FUN_0040bbe4(&DAT_004a2650,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040c388(DAT_004a23e8 + 0x120);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f7:
          FUN_0040bbe4(&DAT_004a2880,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          lVar18 = Mem_calloc(1,0x20,"addlinkspeed","src/p.y",0xe90);
          *(undefined8 *)(lVar18 + 0x10) = DAT_004a2880;
          *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(lVar28 + 0x128);
          *(long *)(lVar28 + 0x128) = lVar18;
          DAT_004a2880 = 0;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f8:
          DAT_004a2890 = SUB41(pfVar30[-0xc],0);
          DAT_004a2894 = (float)(ulong)(long)(int)pfVar30[-10];
          FUN_0040bbe4(&DAT_004a2898,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          lVar28 = DAT_004a23e8;
          puVar15 = (undefined1 *)Mem_calloc(1,0x18,"addlinksaturation","src/p.y",0xe9e);
          *puVar15 = DAT_004a2890;
          *(undefined8 *)(puVar15 + 8) = DAT_004a2898;
          uVar23 = *(undefined8 *)(lVar28 + 0x130);
          *(float *)(puVar15 + 4) = DAT_004a2894;
          *(undefined8 *)(puVar15 + 0x10) = uVar23;
          *(undefined1 **)(lVar28 + 0x130) = puVar15;
          DAT_004a2894 = 0.0;
          DAT_004a2898 = 0;
          DAT_004a2890 = 4;
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2f9:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc] * (long)(int)pfVar30[-10];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x138);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2fa:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc] * (long)(int)pfVar30[-10];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x138);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2fb:
          DAT_004a27f0 = SUB41(pfVar30[-0x10],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xe] * (long)(int)pfVar30[-0xc];
          DAT_004a27f8 = pfVar30[-10];
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x138);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2fc:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x140);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2fd:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x140);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2fe:
          DAT_004a27f0 = SUB41(pfVar30[-0x10],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xe];
          DAT_004a27f8 = pfVar30[-10];
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x140);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x2ff:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc] * (long)(int)pfVar30[-10];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x148);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x300:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc] * (long)(int)pfVar30[-10];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x148);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x301:
          DAT_004a27f0 = SUB41(pfVar30[-0x10],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xe] * (long)(int)pfVar30[-0xc];
          DAT_004a27f8 = pfVar30[-10];
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x148);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x302:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x150);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x303:
          DAT_004a27f0 = SUB41(pfVar30[-0xe],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xc];
          DAT_004a27f8 = 1.4013e-45;
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x150);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x304:
          DAT_004a27f0 = SUB41(pfVar30[-0x10],0);
          DAT_004a2800 = (long)(int)pfVar30[-0xe];
          DAT_004a27f8 = pfVar30[-10];
          DAT_004a27f4 = pfVar30[-8];
          FUN_0040bbe4(&DAT_004a2808,*(undefined1 *)(pfVar30 + -2),*(undefined1 *)pfVar30);
          FUN_0040de38(DAT_004a23e8 + 0x150);
          pcVar13 = _DAT_004a25d8;
          break;
        case 0x305:
          uVar7 = uVar7 & 0xffffffff00000000 | 8;
          break;
        case 0x306:
          _DAT_004a24bc = 0.0;
          break;
        case 0x307:
          _DAT_004a24bc = *pfVar30;
          break;
        case 0x308:
          _DAT_004a24bc = pfVar30[-2];
        }
        _DAT_004a25d8 = pcVar13;
        uVar3 = *(ushort *)(&DAT_0044f044 + (long)(int)uVar21 * 2);
        if (yydebug != 0) {
          fprintf(stderr,"%s ","-> $$ =");
          FUN_0040bf38(stderr,(uint)uVar3);
          fputc(10,stderr);
        }
        uVar11 = (ulong)uVar17;
        psVar24 = psVar24 + -uVar11;
        if (yydebug != 0) {
          FUN_0040bb7c(psVar8,psVar24);
        }
        pfVar20 = pfVar30 + uVar11 * -2 + 2;
        sVar4 = *psVar24;
        *(ulong *)(pfVar30 + uVar11 * -2 + 2) = uVar7;
        lVar28 = (long)(int)(uVar3 - 0x11e);
        uVar21 = (int)*(short *)(&DAT_0044f656 + lVar28 * 2) + (int)sVar4;
        if ((uVar21 < 0x6a8) &&
           ((int)*(short *)(&DAT_0044b548 + (long)(int)uVar21 * 2) == (int)sVar4)) {
          iVar22 = (int)*(short *)(&DAT_0044c298 + (long)(int)uVar21 * 2);
        }
        else {
          iVar22 = (int)*(short *)(&DAT_0044f832 + lVar28 * 2);
        }
      }
    }
    else {
      if (yychar == 0xfffffffe) {
        iVar6 = 0;
        if (yydebug != 0) {
          iVar6 = fputs("Reading a token: ",stderr);
        }
        yychar = yylex(iVar6);
      }
      if ((int)yychar < 1) {
        yychar = 0;
        if (yydebug != 0) {
          fputs("Now at end of input.\n",stderr);
        }
        uVar21 = 0;
      }
      else {
        if ((int)yychar < 0x217) {
          uVar21 = (uint)(ushort)(&DAT_0044b11a)[(int)yychar];
        }
        else {
          uVar21 = 2;
        }
        if (yydebug != 0) {
          fprintf(stderr,"%s ","Next token is");
          FUN_0040bf38(stderr,uVar21);
          fputc(10,stderr);
        }
      }
      uVar17 = uVar21 + (int)sVar4;
      if ((0x6a7 < uVar17) || ((int)*(short *)(&DAT_0044b548 + (long)(int)uVar17 * 2) != uVar21))
      goto LAB_0040ea60;
      iVar22 = (int)*(short *)(&DAT_0044c298 + (long)(int)uVar17 * 2);
      if (iVar22 < 1) {
        uVar21 = -iVar22;
        goto LAB_0040e994;
      }
      iVar27 = iVar27 - (uint)(iVar27 != 0);
      if (yydebug != 0) {
        fprintf(stderr,"%s ","Shifting");
        FUN_0040bf38(stderr,uVar21);
        fputc(10,stderr);
      }
      yychar = 0xfffffffe;
      pfVar20 = pfVar30 + 2;
      *(undefined8 *)(pfVar30 + 2) = yylval;
    }
    psVar24 = psVar24 + 1;
    pfVar30 = pfVar20;
  } while( true );
}

