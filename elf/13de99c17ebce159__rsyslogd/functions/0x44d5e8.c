// 功能：功能未能确认；可见对 yy_create_buffer、unescapeStr 的调用。
// rea decompile_all
// name: yylex
// address: 0x44d5e8
// body: available
// range: 0x44d5e8-0x44f2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong yylex(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  long *plVar10;
  void *pvVar11;
  void *pvVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  byte *pbVar19;
  long lVar20;
  undefined8 *extraout_x18;
  size_t sVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  byte *pbVar25;
  byte *pbVar26;
  
  if (DAT_0048b8c0 == 0) {
    DAT_0048b8c0 = 1;
    if (DAT_0048b878 == 0) {
      DAT_0048b878 = 1;
    }
    if (yyin == (FILE *)0x0) {
      yyin = _stdin;
    }
    if (yyout == 0) {
      yyout = _stdout;
    }
    if ((DAT_0048b880 == 0) || (*(long *)(DAT_0048b880 + DAT_0048b888 * 8) == 0)) {
      FUN_0044ce10();
      lVar20 = DAT_0048b880;
      lVar22 = DAT_0048b888 * 8;
      uVar9 = yy_create_buffer(yyin,0x4000);
      *(undefined8 *)(lVar20 + lVar22) = uVar9;
    }
    FUN_0044cb8c();
  }
LAB_0044d6c4:
  lVar20 = DAT_0048b888;
  iVar6 = DAT_0048b878;
  *DAT_0048b890 = DAT_0048b8b0;
  uVar5 = iVar6 + *(int *)(*(long *)(DAT_0048b880 + lVar20 * 8) + 0x30);
  pbVar25 = DAT_0048b890;
  pbVar26 = DAT_0048b890;
LAB_0044d6ec:
  bVar4 = false;
  pbVar19 = DAT_0048b8a0;
  uVar17 = DAT_0048b898;
  do {
    uVar16 = (ulong)(byte)(&DAT_00469824)[*pbVar26];
    if (*(short *)(&DAT_00469924 + (long)(int)uVar5 * 2) != 0) {
      bVar4 = true;
      pbVar19 = pbVar26;
      uVar17 = uVar5;
    }
    while( true ) {
      lVar20 = (long)(int)uVar5;
      uVar7 = (uint)*(ushort *)(&DAT_0046a36c + lVar20 * 2) + (int)uVar16;
      if ((int)*(short *)(&DAT_0046aa90 + (long)(int)uVar7 * 2) == uVar5) break;
      uVar5 = (uint)*(short *)(&DAT_00469dc2 + lVar20 * 2);
      if (0x24e < *(short *)(&DAT_00469dc2 + lVar20 * 2)) {
        uVar16 = (ulong)(byte)(&DAT_0046a314)[uVar16];
      }
    }
    uVar5 = (uint)*(ushort *)(&DAT_0046cbf0 + (ulong)uVar7 * 2);
    pbVar26 = pbVar26 + 1;
  } while (*(short *)(&DAT_0046a36c +
                     (long)(int)(uint)*(ushort *)(&DAT_0046cbf0 + (ulong)uVar7 * 2) * 2) != 0x1058);
  uVar7 = uVar5;
  if (bVar4) {
    DAT_0048b898 = uVar17;
    DAT_0048b8a0 = pbVar19;
  }
LAB_0044d794:
  sVar2 = *(short *)(&DAT_00469924 + (long)(int)uVar7 * 2);
  if (sVar2 == 0) {
    sVar2 = *(short *)(&DAT_00469924 + (long)(int)DAT_0048b898 * 2);
    pbVar26 = DAT_0048b8a0;
  }
  iVar6 = (int)sVar2;
  yyleng = (long)pbVar26 - (long)pbVar25;
  DAT_0048b8b0 = *pbVar26;
  DAT_0048b890 = pbVar26;
  yytext = pbVar25;
  *pbVar26 = 0;
  if ((sVar2 != 0x74) && (*(int *)(&DAT_0046a8c0 + (long)(int)sVar2 * 4) != 0)) {
    for (lVar20 = 0; yyleng != lVar20; lVar20 = lVar20 + 1) {
      if (yytext[lVar20] == 10) {
        yylineno = yylineno + 1;
      }
    }
  }
LAB_0044d834:
  pbVar19 = yytext;
  switch(iVar6) {
  case 0:
    goto switchD_0044d84c_caseD_0;
  case 1:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xf;
    return 0x118;
  case 2:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xf;
    return 0x11b;
  case 3:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xd;
    return 0x117;
  case 4:
  case 7:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    goto LAB_0044d9dc;
  case 5:
  case 6:
  case 0x2e:
  case 0x2f:
  case 0x62:
    lVar20 = yyleng + -1;
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) = (uint)(yytext[lVar20] == 10);
    }
    pbVar19[lVar20] = 0;
    unescapeStr(yytext + 1,(int)yyleng + -2);
    pbVar26 = yytext;
    sVar21 = strlen((char *)yytext);
    yylval = (byte *)es_newStrFromBuf(pbVar26 + 1,(int)sVar21 + -1);
    return 0x122;
  case 8:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 1;
    goto LAB_0044d9dc;
  case 9:
  case 0x30:
  case 0x33:
  case 0x43:
  case 0x44:
  case 0x67:
  case 0x69:
  case 0x70:
  case 0x71:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    goto LAB_0044d6c4;
  case 10:
  case 0x32:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = 
    "invalid character \'%s\' in expression - is there an invalid escape sequence somewhere?";
    goto LAB_0044df74;
  case 0xb:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xf;
LAB_0044d9dc:
    return (ulong)*pbVar19;
  case 0xc:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 1;
    return 0x119;
  case 0xd:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 1;
    return 0x11d;
  case 0xe:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 1;
    return 0x3b;
  case 0xf:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x11e;
  case 0x10:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x11f;
  case 0x11:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x120;
  case 0x1e:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x124;
  case 0x1f:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x126;
  case 0x20:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x127;
  case 0x21:
  case 0x22:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x125;
  case 0x23:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x128;
  case 0x24:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x129;
  case 0x25:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x12a;
  case 0x26:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x11c;
  case 0x27:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 299;
  case 0x28:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 300;
  case 0x29:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x12d;
  case 0x2a:
  case 0x2b:
  case 0x2c:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)strtoll((char *)pbVar19,(char **)0x0,0);
    return 0x123;
  case 0x2d:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)strdup((char *)(pbVar19 + 1));
    return 0x121;
  case 0x31:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)es_newStrFromCStr();
    return 0x103;
  case 0x34:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = 
    "invalid character \'%s\' in \'call\' statement- is there an invalid escape sequence somewhere?"
    ;
    goto LAB_0044df74;
  case 0x35:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)es_newStrFromCStr();
    DAT_0048b878 = 1;
    return 0x102;
  case 0x36:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x26;
  case 0x37:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x7b;
  case 0x38:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x7d;
  case 0x39:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x10b;
  case 0x3a:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x11a;
  case 0x3b:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xb;
    return 0x110;
  case 0x3c:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xf;
    return 0x10c;
  case 0x3d:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xf;
    return 0x10d;
  case 0x3e:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 0xf;
    return 0x10e;
  case 0x3f:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    return 0x10f;
  case 0x40:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 9;
    goto LAB_0044d6c4;
  case 0x41:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    iVar6 = atoi((char *)pbVar19);
    yylineno = iVar6 + -1;
    goto LAB_0044d6c4;
  case 0x42:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    goto LAB_0044e36c;
  case 0x45:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    iVar6 = cnfDoInclude();
    if (iVar6 != 0) {
      return 0;
    }
LAB_0044e36c:
    DAT_0048b878 = 1;
    goto LAB_0044d6c4;
  case 0x46:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 8;
    break;
  case 0x47:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 0xb;
    break;
  case 0x48:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 10;
    break;
  case 0x49:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 2;
    break;
  case 0x4a:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)CONCAT44(yylval._4_4_,5);
    DAT_0048b878 = 3;
    return 0x109;
  case 0x4b:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)CONCAT44(yylval._4_4_,1);
    DAT_0048b878 = 3;
    return 0x10a;
  case 0x4c:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)CONCAT44(yylval._4_4_,6);
    DAT_0048b878 = 3;
    return 0x107;
  case 0x4d:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)CONCAT44(yylval._4_4_,7);
    DAT_0048b878 = 3;
    return 0x108;
  case 0x4e:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)CONCAT44(yylval._4_4_,3);
    DAT_0048b878 = 3;
    return 0x104;
  case 0x4f:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 4;
    break;
  case 0x50:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 9;
    break;
  case 0x51:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    uVar15 = 0xc;
    break;
  case 0x52:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 3;
    return 0x106;
  case 0x53:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = (char *)rmLeadingSpace();
    yylval = (byte *)strdup(pcVar14);
    dbgprintf("lexer: propfilt is \'%s\'\n",yylval);
    return 0x114;
  case 0x54:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = (char *)rmLeadingSpace();
    yylval = (byte *)strdup(pcVar14);
    return 0x113;
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = pbVar19;
    return 0x111;
  case 0x5c:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = 1;
    return 0x105;
  case 0x5d:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)es_newStrFromCStr();
    return 0x102;
  case 99:
  case 100:
  case 0x65:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b8c4 = (DAT_0048b878 + -1) / 2;
    DAT_0048b878 = 5;
    goto LAB_0044d6c4;
  case 0x66:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    DAT_0048b878 = DAT_0048b8c4 * 2 + 1;
    goto LAB_0044d6c4;
  case 0x68:
    DAT_0048b890 = pbVar26 + -1;
    *pbVar26 = DAT_0048b8b0;
    yyleng = (long)DAT_0048b890 - (long)pbVar25;
    DAT_0048b8b0 = pbVar26[-1];
    yytext = pbVar25;
    pbVar26[-1] = 0;
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    goto LAB_0044d6c4;
  case 0x6a:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = 
    "invalid character \'%s\' in object definition - is there an invalid escape sequence somewhere?"
    ;
    goto LAB_0044df74;
  case 0x6b:
    DAT_0048b890 = pbVar26 + -1;
    *pbVar26 = DAT_0048b8b0;
    yyleng = (long)DAT_0048b890 - (long)pbVar25;
    bVar3 = pbVar26[-1];
    yytext = pbVar25;
    pbVar26[-1] = 0;
    uVar16 = yyleng;
    DAT_0048b8b0 = bVar3;
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng - 1] == 10);
    }
    pbVar19 = yytext;
    iVar6 = strncasecmp((char *)yytext,"$includeconfig ",0xe);
    if (iVar6 == 0) {
      for (uVar23 = 0xe; uVar23 < uVar16; uVar23 = uVar23 + 1) {
        if (pbVar19[uVar23] == 10) {
          yylineno = yylineno + -1;
        }
      }
      DAT_0048b890 = pbVar25 + 0xe;
      pbVar26[-1] = bVar3;
      DAT_0048b8b0 = pbVar25[0xe];
      DAT_0048b878 = 7;
      pbVar25[0xe] = 0;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar19,"$ruleset ",9);
      if (iVar6 == 0) {
        yylval = (byte *)strdup((char *)pbVar19);
        return 0x112;
      }
      strdup((char *)pbVar19);
      cnfDoCfsysline();
    }
    goto LAB_0044d6c4;
  case 0x6c:
    DAT_0048b890 = pbVar26 + -1;
    *pbVar26 = DAT_0048b8b0;
    yyleng = (long)DAT_0048b890 - (long)pbVar25;
    DAT_0048b8b0 = pbVar26[-1];
    yytext = pbVar25;
    pbVar26[-1] = 0;
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)strdup((char *)yytext);
    return 0x115;
  case 0x6d:
  case 0x6e:
    *pbVar26 = DAT_0048b8b0;
    if (pbVar26[-1] == 10) {
      yylineno = yylineno + -1;
    }
    goto LAB_0044ed20;
  case 0x6f:
    *pbVar26 = DAT_0048b8b0;
LAB_0044ed20:
    DAT_0048b890 = pbVar26 + -1;
    yyleng = (long)DAT_0048b890 - (long)pbVar25;
    DAT_0048b8b0 = pbVar26[-1];
    yytext = pbVar25;
    pbVar26[-1] = 0;
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    yylval = (byte *)strdup((char *)yytext);
    return 0x116;
  case 0x72:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = "invalid character \'%s\' - is there an invalid escape sequence somewhere?";
LAB_0044df74:
    parser_errmsg(pcVar14);
    goto LAB_0044d6c4;
  case 0x73:
    if (yyleng != 0) {
      *(uint *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30) =
           (uint)(yytext[yyleng + -1] == 10);
    }
    pcVar14 = "flex scanner jammed";
    goto LAB_0044ee68;
  case 0x74:
    goto switchD_0044d84c_caseD_74;
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
    iVar6 = popfile();
    if (iVar6 != 0) {
      return 0;
    }
    goto LAB_0044d6c4;
  default:
    goto switchD_0044d84c_default;
  }
  yylval = (byte *)CONCAT44(yylval._4_4_,uVar15);
  DAT_0048b878 = 3;
  return 0x104;
switchD_0044d84c_default:
  pcVar14 = "fatal flex scanner internal error--no action found";
LAB_0044ee68:
  FUN_0044cbdc(pcVar14);
switchD_0044d84c_caseD_74:
  lVar20 = DAT_0048b880;
  lVar22 = DAT_0048b888 * 8;
  iVar6 = ((int)pbVar26 - (int)yytext) + -1;
  *pbVar26 = DAT_0048b8b0;
  plVar10 = *(long **)(lVar20 + lVar22);
  if ((int)plVar10[8] == 0) {
    DAT_0048b8a8 = plVar10[4];
    *plVar10 = (long)yyin;
    *(undefined4 *)(*(long *)(lVar20 + lVar22) + 0x40) = 1;
  }
  pbVar19 = yytext;
  lVar18 = *(long *)(*(long *)(lVar20 + lVar22) + 8);
  if (DAT_0048b890 <= (byte *)(lVar18 + DAT_0048b8a8)) goto code_r0x0044eee0;
  if ((byte *)(lVar18 + DAT_0048b8a8 + 1) < DAT_0048b890) goto code_r0x0044ef84;
  lVar24 = (long)DAT_0048b890 - (long)yytext;
  if (*(int *)(*(long *)(lVar20 + lVar22) + 0x3c) == 0) {
    if (lVar24 == 1) goto LAB_0044f264;
    goto LAB_0044efa4;
  }
  uVar23 = lVar24 - 1;
  for (uVar16 = 0; uVar16 < uVar23; uVar16 = uVar16 + 1) {
    *(byte *)(lVar18 + uVar16) = pbVar19[uVar16];
  }
  lVar20 = *(long *)(lVar20 + lVar22);
  if (*(int *)(lVar20 + 0x40) == 2) {
    *(undefined8 *)(lVar20 + 0x20) = 0;
    DAT_0048b8a8 = 0;
  }
  else {
    while( true ) {
      sVar21 = (*(long *)(lVar20 + 0x18) + -1) - uVar23;
      lVar20 = *(long *)(DAT_0048b880 + DAT_0048b888 * 8);
      if (sVar21 != 0) break;
      pvVar11 = *(void **)(lVar20 + 8);
      iVar8 = (int)DAT_0048b890;
      if (*(int *)(lVar20 + 0x28) == 0) {
        *(undefined8 *)(lVar20 + 8) = 0;
      }
      else {
        uVar16 = *(ulong *)(lVar20 + 0x18);
        lVar22 = uVar16 + (uVar16 >> 3);
        if (uVar16 * 2 != 0) {
          lVar22 = uVar16 * 2;
        }
        *(long *)(lVar20 + 0x18) = lVar22;
        pvVar12 = yyrealloc(pvVar11,lVar22 + 2);
        *(void **)(lVar20 + 8) = pvVar12;
      }
      if (*(long *)(lVar20 + 8) == 0) {
        pcVar14 = "fatal error - scanner input buffer overflow";
        goto LAB_0044ee68;
      }
      DAT_0048b890 = (byte *)(*(long *)(lVar20 + 8) + (long)(iVar8 - (int)pvVar11));
      lVar20 = *(long *)(DAT_0048b880 + DAT_0048b888 * 8);
    }
    if (0x2000 < sVar21) {
      sVar21 = 0x2000;
    }
    if (*(int *)(lVar20 + 0x2c) == 0) {
      piVar13 = __errno_location();
      *piVar13 = 0;
      while( true ) {
        DAT_0048b8a8 = fread((void *)(*(long *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 8) +
                                     uVar23),1,sVar21,yyin);
        if (DAT_0048b8a8 != 0) break;
        iVar8 = ferror(yyin);
        if (iVar8 == 0) break;
        if (*piVar13 != 4) goto LAB_0044f2a0;
        *piVar13 = 0;
        clearerr(yyin);
      }
    }
    else {
      uVar16 = 0;
      do {
        iVar8 = _IO_getc(yyin);
        if (iVar8 == -1) {
          iVar8 = ferror(yyin);
          if (iVar8 != 0) goto LAB_0044f2a0;
          break;
        }
        uVar16 = uVar16 + 1;
        lVar20 = lVar24 + -2 + uVar16;
        lVar22 = *(long *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 8);
        if (iVar8 == 10) {
          *(undefined1 *)(lVar22 + lVar20) = 10;
          break;
        }
        *(char *)(lVar22 + lVar20) = (char)iVar8;
      } while (uVar16 < sVar21);
      DAT_0048b8a8 = uVar16;
    }
    *(ulong *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x20) = DAT_0048b8a8;
  }
  if (DAT_0048b8a8 == 0) {
    if (uVar23 == 0) {
      iVar8 = 1;
      yyrestart(yyin);
    }
    else {
      iVar8 = 2;
      *(undefined4 *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x40) = 2;
    }
  }
  else {
    iVar8 = 0;
  }
  lVar20 = *(long *)(DAT_0048b880 + DAT_0048b888 * 8);
  if (*(ulong *)(lVar20 + 0x18) < uVar23 + DAT_0048b8a8) {
    pvVar11 = yyrealloc(*(void **)(lVar20 + 8),uVar23 + DAT_0048b8a8 + (DAT_0048b8a8 >> 1));
    *(void **)(lVar20 + 8) = pvVar11;
    if (*(long *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 8) != 0) goto LAB_0044f1f4;
    pcVar14 = "out of dynamic memory in yy_get_next_buffer()";
    goto LAB_0044ee68;
  }
LAB_0044f1f4:
  lVar20 = DAT_0048b880;
  uVar23 = uVar23 + DAT_0048b8a8;
  lVar22 = DAT_0048b888 * 8;
  DAT_0048b8a8 = uVar23;
  *(undefined1 *)(*(long *)(*(long *)(DAT_0048b880 + lVar22) + 8) + uVar23) = 0;
  *(undefined1 *)(*(long *)(*(long *)(lVar20 + lVar22) + 8) + uVar23 + 1) = 0;
  yytext = *(byte **)(*(long *)(lVar20 + lVar22) + 8);
  if (iVar8 == 1) goto LAB_0044f264;
  if (iVar8 == 2) {
LAB_0044efa4:
    pbVar26 = (byte *)(*(long *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 8) + DAT_0048b8a8);
    DAT_0048b890 = pbVar26;
    uVar7 = FUN_0044cab0();
    pbVar25 = yytext;
    goto LAB_0044d794;
  }
  pbVar26 = yytext + iVar6;
  DAT_0048b890 = pbVar26;
  uVar5 = FUN_0044cab0();
  yytext = (byte *)*extraout_x18;
LAB_0044ef60:
  pbVar25 = yytext;
  goto LAB_0044d6ec;
code_r0x0044eee0:
  pbVar26 = yytext + iVar6;
  DAT_0048b890 = pbVar26;
  uVar7 = FUN_0044cab0();
  if (*(short *)(&DAT_00469924 + (long)(int)uVar7 * 2) != 0) {
    DAT_0048b898 = uVar7;
    DAT_0048b8a0 = pbVar26;
  }
  uVar5 = uVar7;
  while( true ) {
    if (uVar5 == (int)*(short *)(&DAT_0046aa90 +
                                (long)(int)(*(ushort *)(&DAT_0046a36c + (long)(int)uVar5 * 2) + 1) *
                                2)) break;
    uVar5 = (uint)*(short *)(&DAT_00469dc2 + (long)(int)uVar5 * 2);
  }
  uVar1 = *(ushort *)
           (&DAT_0046cbf0 + (ulong)(*(ushort *)(&DAT_0046a36c + (long)(int)uVar5 * 2) + 1) * 2);
  uVar5 = (uint)uVar1;
  pbVar25 = yytext;
  if (uVar1 != 0x24e) {
    if (uVar1 != 0) {
      pbVar26 = pbVar26 + 1;
      goto LAB_0044ef60;
    }
  }
  goto LAB_0044d794;
code_r0x0044ef84:
  pcVar14 = "fatal flex scanner internal error--end of buffer missed";
  goto LAB_0044ee68;
LAB_0044f2a0:
  pcVar14 = "input in flex scanner failed";
  goto LAB_0044ee68;
LAB_0044f264:
  DAT_0048b890 = yytext;
  iVar6 = (DAT_0048b878 + -1) / 2 + 0x75;
  goto LAB_0044d834;
switchD_0044d84c_caseD_0:
  *pbVar26 = DAT_0048b8b0;
  pbVar26 = DAT_0048b8a0;
  uVar7 = DAT_0048b898;
  goto LAB_0044d794;
}

