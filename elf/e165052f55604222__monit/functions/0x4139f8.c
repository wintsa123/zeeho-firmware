// 功能：功能未能确认；可见对 yy_create_buffer、strlen 的调用。
// rea decompile_all
// name: yylex
// address: 0x4139f8
// body: available
// range: 0x4139f8-0x415213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4146c8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong yylex(void)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  FILE *__stream;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  size_t sVar14;
  long lVar15;
  void *pvVar16;
  int *piVar17;
  size_t sVar18;
  int iVar19;
  long *plVar20;
  ulong uVar21;
  uint *puVar22;
  uint *puVar23;
  undefined8 uVar24;
  char *pcVar25;
  long lVar26;
  long lVar27;
  undefined8 *extraout_x15;
  long lVar28;
  byte *pbVar29;
  ulong uVar30;
  byte *pbVar31;
  double dVar32;
  
  if (DAT_004a291c != 0) goto switchD_00413c7c_caseD_1;
  DAT_004a291c = 1;
  if (DAT_004a28b8 == (uint *)0x0) {
    DAT_004a28b8 = malloc(0x10008);
  }
  if (DAT_004a28b8 != (uint *)0x0) goto LAB_00413a5c;
  pcVar11 = "out of dynamic memory in yylex()";
LAB_00413a58:
  FUN_0040b064(pcVar11);
LAB_00413a5c:
  if (DAT_004a28b0 == 0) {
    DAT_004a28b0 = 1;
  }
  if (yyin == (FILE *)0x0) {
    yyin = stdin;
  }
  if (yyout == (FILE *)0x0) {
    yyout = stdout;
  }
  if ((DAT_004a28d0 == 0) || (*(long *)(DAT_004a28d0 + DAT_004a28d8 * 8) == 0)) {
    FUN_00413478();
    lVar26 = DAT_004a28d0;
    lVar28 = DAT_004a28d8 * 8;
    uVar12 = yy_create_buffer(yyin,0x4000);
    *(undefined8 *)(lVar26 + lVar28) = uVar12;
  }
  FUN_004132a8();
switchD_00413c7c_caseD_1:
  puVar23 = DAT_004a28b8;
  *DAT_004a28c8 = DAT_004a28f0;
  uVar8 = DAT_004a28b0;
  DAT_004a28c0 = puVar23 + 1;
  *puVar23 = DAT_004a28b0;
  pbVar31 = DAT_004a28c8;
LAB_00413b10:
  do {
    puVar23 = DAT_004a28c0 + 1;
    uVar21 = (ulong)(byte)(&DAT_004525d6)[*pbVar31];
    while( true ) {
      lVar26 = (long)(int)uVar8;
      uVar1 = (uint)*(ushort *)(&DAT_0046588c + lVar26 * 2) + (int)uVar21;
      if ((int)*(short *)(&DAT_0045275c + (long)(int)uVar1 * 2) == uVar8) break;
      uVar8 = (uint)*(short *)(&DAT_00464290 + lVar26 * 2);
      if (0xa35 < *(short *)(&DAT_00464290 + lVar26 * 2)) {
        uVar21 = (ulong)(byte)(&DAT_004526d6)[uVar21];
      }
    }
    uVar2 = *(ushort *)(&DAT_0045b4f6 + (ulong)uVar1 * 2);
    uVar8 = (uint)uVar2;
    *DAT_004a28c0 = (uint)uVar2;
    pbVar31 = pbVar31 + 1;
    DAT_004a28c0 = puVar23;
  } while (*(short *)(&DAT_0046588c + (long)(int)(uint)uVar2 * 2) != 0x4673);
  pbVar29 = DAT_004a28c8;
LAB_00413bac:
  puVar22 = DAT_004a28c0 + -1;
  uVar8 = DAT_004a28c0[-1];
  bVar4 = false;
  bVar5 = false;
  bVar6 = false;
  sVar3 = *(short *)(&DAT_00466e88 + (long)(int)uVar8 * 2);
  iVar19 = (int)sVar3;
  puVar23 = puVar22;
  iVar10 = DAT_004a292c;
  do {
    if ((iVar19 == 0) || (*(short *)(&DAT_00466e88 + (long)(int)(uVar8 + 1) * 2) <= iVar19)) {
      uVar8 = puVar23[-1];
      pbVar31 = pbVar31 + -1;
      bVar4 = true;
      puVar23 = puVar23 + -1;
      iVar19 = (int)*(short *)(&DAT_00466e88 + (long)(int)uVar8 * 2);
    }
    else {
      uVar2 = *(ushort *)(&DAT_004682f6 + (long)iVar19 * 2);
      iVar9 = (int)(short)uVar2;
      DAT_004a28c0 = puVar22;
      DAT_004a2928 = (int)sVar3;
      if ((((uint)(int)(short)uVar2 >> 0xe & 1) == 0) && (iVar10 == 0)) {
        if (((uint)(int)(short)uVar2 >> 0xd & 1) == 0) {
          if (bVar6) {
            DAT_004a2928 = iVar19;
          }
          if (bVar5) {
            DAT_004a292c = 0;
          }
          if (bVar4) {
            DAT_004a28c0 = puVar23;
          }
          goto LAB_00413c2c;
        }
        bVar5 = true;
        iVar10 = (int)(short)(uVar2 & 0xdfff | 0x4000);
      }
      else if ((short)uVar2 == iVar10) goto code_r0x00413c10;
      iVar19 = iVar19 + 1;
    }
    bVar6 = true;
  } while( true );
LAB_00415208:
  pcVar11 = "input in flex scanner failed";
  goto LAB_00413a58;
code_r0x00414f1c:
  pbVar31 = pbVar31 + 1;
  DAT_004a28c8 = yytext;
  goto LAB_00413b10;
code_r0x00413c10:
  if (bVar6) {
    DAT_004a2928 = iVar19;
  }
  if (bVar4) {
    DAT_004a28c0 = puVar23;
  }
  DAT_004a292c = 0;
  iVar9 = (int)(short)(uVar2 & 0xbfff);
LAB_00413c2c:
  yyleng = (long)pbVar31 - (long)pbVar29;
  DAT_004a28f0 = *pbVar31;
  DAT_004a28c8 = pbVar31;
  yytext = pbVar29;
  *pbVar31 = 0;
LAB_00413c60:
  pbVar7 = yytext;
  puVar13 = yylval;
  lVar26 = DAT_004a28d0;
  switch(iVar9) {
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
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
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x148:
  case 0x14e:
  case 0x154:
  case 0x162:
  case 0x166:
  case 0x16c:
  case 0x170:
  case 0x171:
  case 0x178:
    goto switchD_00413c7c_caseD_1;
  case 2:
  case 0x149:
  case 0x14f:
  case 0x155:
  case 0x172:
    lineno = lineno + 1;
    goto switchD_00413c7c_caseD_1;
  case 0x22:
    DAT_004a28b0 = 3;
    uVar21 = 0x146;
    break;
  case 0x23:
    DAT_004a28b0 = 3;
    uVar21 = 0x147;
    break;
  case 0x24:
    DAT_004a28b0 = 3;
    uVar21 = 0x15b;
    break;
  case 0x25:
    DAT_004a28b0 = 3;
    uVar21 = 499;
    break;
  case 0x26:
    if (DAT_004a165c == '\a') {
      DAT_004a28b0 = 3;
      uVar21 = 0x148;
    }
    else {
      FUN_004133b0(0x22,yytext);
      uVar21 = 0x148;
    }
    break;
  case 0x27:
    uVar21 = 0x102;
    break;
  case 0x28:
    uVar21 = 0x104;
    break;
  case 0x29:
    uVar21 = 0x105;
    break;
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
    uVar21 = 0x11c;
    break;
  case 0x2e:
    uVar21 = 0x11a;
    break;
  case 0x2f:
    uVar21 = 0x11b;
    break;
  case 0x30:
    uVar21 = 0x121;
    break;
  case 0x31:
    uVar21 = 0x125;
    break;
  case 0x32:
    uVar21 = 0x122;
    break;
  case 0x33:
    uVar21 = 0x123;
    break;
  case 0x34:
    uVar21 = 0x124;
    break;
  case 0x35:
    uVar21 = 0x106;
    break;
  case 0x36:
    uVar21 = 0x109;
    break;
  case 0x37:
    uVar21 = 0x118;
    break;
  case 0x38:
    uVar21 = 0x111;
    break;
  case 0x39:
    uVar21 = 0x112;
    break;
  case 0x3a:
  case 0x3b:
    uVar21 = 0x107;
    break;
  case 0x3c:
    uVar21 = 0x10a;
    break;
  case 0x3d:
    uVar21 = 0x108;
    break;
  case 0x3e:
    uVar21 = 0x10c;
    break;
  case 0x3f:
    uVar21 = 0x10f;
    break;
  case 0x40:
    uVar21 = 0x126;
    break;
  case 0x41:
    uVar21 = 0x127;
    break;
  case 0x42:
    uVar21 = 0x128;
    break;
  case 0x43:
    uVar21 = 0x129;
    break;
  case 0x44:
    uVar21 = 0x12a;
    break;
  case 0x45:
    uVar21 = 299;
    break;
  case 0x46:
    uVar21 = 300;
    break;
  case 0x47:
    uVar21 = 0x12f;
    break;
  case 0x48:
    uVar21 = 0x130;
    break;
  case 0x49:
    uVar21 = 0x12e;
    break;
  case 0x4a:
    uVar21 = 0x12d;
    break;
  case 0x4b:
    uVar21 = 0x131;
    break;
  case 0x4c:
    uVar21 = 0x11e;
    break;
  case 0x4d:
    uVar21 = 0x11f;
    break;
  case 0x4e:
    uVar21 = 0x120;
    break;
  case 0x4f:
    uVar21 = 0x1e3;
    break;
  case 0x50:
    uVar21 = 0x119;
    break;
  case 0x51:
    uVar21 = 0x110;
    break;
  case 0x52:
    uVar21 = 0x10d;
    break;
  case 0x53:
    uVar21 = 0x10e;
    break;
  case 0x54:
    uVar21 = 0x113;
    break;
  case 0x55:
    uVar21 = 0x1ae;
    break;
  case 0x56:
    uVar21 = 0x1aa;
    break;
  case 0x57:
    uVar21 = 0x1ab;
    break;
  case 0x58:
    uVar21 = 0x1ad;
    break;
  case 0x59:
    uVar21 = 0x1ac;
    break;
  case 0x5a:
    uVar21 = 0x145;
    break;
  case 0x5b:
    uVar21 = 0x132;
    break;
  case 0x5c:
    uVar21 = 0x133;
    break;
  case 0x5d:
    uVar21 = 0x148;
    break;
  case 0x5e:
    uVar21 = 0x146;
    break;
  case 0x5f:
    uVar21 = 0x147;
    break;
  case 0x60:
    uVar21 = 0x14b;
    break;
  case 0x61:
    uVar21 = 0x157;
    break;
  case 0x62:
    uVar21 = 0x14c;
    break;
  case 99:
    uVar21 = 0x14d;
    break;
  case 100:
    uVar21 = 0x14e;
    break;
  case 0x65:
    uVar21 = 0x152;
    break;
  case 0x66:
    uVar21 = 0x150;
    break;
  case 0x67:
    uVar21 = 0x151;
    break;
  case 0x68:
    uVar21 = 0x14f;
    break;
  case 0x69:
    uVar21 = 0x154;
    break;
  case 0x6a:
    uVar21 = 0x155;
    break;
  case 0x6b:
    uVar21 = 0x156;
    break;
  case 0x6c:
    uVar21 = 0x1af;
    break;
  case 0x6d:
    uVar21 = 0x15b;
    break;
  case 0x6e:
    uVar21 = 0x136;
    break;
  case 0x6f:
    uVar21 = 0x159;
    break;
  case 0x70:
    uVar21 = 0x15a;
    break;
  case 0x71:
    uVar21 = 0x15c;
    break;
  case 0x72:
    uVar21 = 0x10b;
    break;
  case 0x73:
    uVar21 = 0x149;
    break;
  case 0x74:
    uVar21 = 0x1c9;
    break;
  case 0x75:
    uVar21 = 0x1a4;
    break;
  case 0x76:
    uVar21 = 0x1a5;
    break;
  case 0x77:
    uVar21 = 0x1a6;
    break;
  case 0x78:
    uVar21 = 0x1a7;
    break;
  case 0x79:
    uVar21 = 0x15f;
    break;
  case 0x7a:
    uVar21 = 0x160;
    break;
  case 0x7b:
    uVar21 = 0x161;
    break;
  case 0x7c:
    uVar21 = 0x162;
    break;
  case 0x7d:
    uVar21 = 0x163;
    break;
  case 0x7e:
    uVar21 = 0x164;
    break;
  case 0x7f:
    uVar21 = 0x165;
    break;
  case 0x80:
    uVar21 = 0x178;
    break;
  case 0x81:
    uVar21 = 0x166;
    break;
  case 0x82:
    uVar21 = 0x167;
    break;
  case 0x83:
    uVar21 = 0x168;
    break;
  case 0x84:
    uVar21 = 0x169;
    break;
  case 0x85:
    uVar21 = 0x16a;
    break;
  case 0x86:
    uVar21 = 0x16e;
    break;
  case 0x87:
    uVar21 = 0x16d;
    break;
  case 0x88:
    uVar21 = 0x16b;
    break;
  case 0x89:
    uVar21 = 0x16c;
    break;
  case 0x8a:
    uVar21 = 0x170;
    break;
  case 0x8b:
    uVar21 = 0x17e;
    break;
  case 0x8c:
    uVar21 = 0x17f;
    break;
  case 0x8d:
    uVar21 = 0x182;
    break;
  case 0x8e:
    uVar21 = 0x180;
    break;
  case 0x8f:
    uVar21 = 0x181;
    break;
  case 0x90:
    uVar21 = 0x171;
    break;
  case 0x91:
    uVar21 = 0x172;
    break;
  case 0x92:
    uVar21 = 0x173;
    break;
  case 0x93:
    uVar21 = 0x174;
    break;
  case 0x94:
    uVar21 = 0x17a;
    break;
  case 0x95:
    uVar21 = 0x175;
    break;
  case 0x96:
    uVar21 = 0x176;
    break;
  case 0x97:
    uVar21 = 0x177;
    break;
  case 0x98:
    uVar21 = 0x16f;
    break;
  case 0x99:
    uVar21 = 0x1a8;
    break;
  case 0x9a:
    uVar21 = 0x1a9;
    break;
  case 0x9b:
    uVar21 = 0x179;
    break;
  case 0x9c:
    uVar21 = 0x17b;
    break;
  case 0x9d:
    uVar21 = 0x17c;
    break;
  case 0x9e:
    uVar21 = 0x17d;
    break;
  case 0x9f:
    uVar21 = 0x20a;
    break;
  case 0xa0:
    uVar21 = 0x20d;
    break;
  case 0xa1:
    uVar21 = 0x1b6;
    break;
  case 0xa2:
    uVar21 = 0x1b7;
    break;
  case 0xa3:
    uVar21 = 0x1b8;
    break;
  case 0xa4:
    uVar21 = 0x1b9;
    break;
  case 0xa5:
    uVar21 = 0x1ba;
    break;
  case 0xa6:
    uVar21 = 0x1bb;
    break;
  case 0xa7:
    uVar21 = 0x1bc;
    break;
  case 0xa8:
    uVar21 = 0x1ca;
    break;
  case 0xa9:
    uVar21 = 0x1cb;
    break;
  case 0xaa:
    uVar21 = 0x20f;
    break;
  case 0xab:
    uVar21 = 0x210;
    break;
  case 0xac:
    uVar21 = 0x1cc;
    break;
  case 0xad:
    uVar21 = 0x1c3;
    break;
  case 0xae:
    uVar21 = 0x1c8;
    break;
  case 0xaf:
    uVar21 = 0x18e;
    break;
  case 0xb0:
    uVar21 = 399;
    break;
  case 0xb1:
    uVar21 = 400;
    break;
  case 0xb2:
    uVar21 = 0x191;
    break;
  case 0xb3:
    uVar21 = 0x192;
    break;
  case 0xb4:
    uVar21 = 0x193;
    break;
  case 0xb5:
    uVar21 = 0x194;
    break;
  case 0xb6:
    uVar21 = 0x195;
    break;
  case 0xb7:
    uVar21 = 0x196;
    break;
  case 0xb8:
    uVar21 = 0x197;
    break;
  case 0xb9:
    uVar21 = 0x1b0;
    break;
  case 0xba:
    uVar21 = 0x1b5;
    break;
  case 0xbb:
    uVar21 = 0x1b1;
    break;
  case 0xbc:
    uVar21 = 0x1bd;
    break;
  case 0xbd:
    uVar21 = 0x1be;
    break;
  case 0xbe:
    uVar21 = 0x1a3;
    break;
  case 0xbf:
    uVar21 = 0x1a2;
    break;
  case 0xc0:
    uVar21 = 0x1d1;
    break;
  case 0xc1:
    uVar21 = 0x1d5;
    break;
  case 0xc2:
    uVar21 = 0x1dd;
    break;
  case 0xc3:
    uVar21 = 0x1de;
    break;
  case 0xc4:
    uVar21 = 0x1df;
    break;
  case 0xc5:
    uVar21 = 0x1e0;
    break;
  case 0xc6:
    uVar21 = 0x1e1;
    break;
  case 199:
    uVar21 = 0x1e2;
    break;
  case 200:
    uVar21 = 0x11d;
    break;
  case 0xc9:
    uVar21 = 0x1e4;
    break;
  case 0xca:
    uVar21 = 0x1dc;
    break;
  case 0xcb:
    uVar21 = 0x1e9;
    break;
  case 0xcc:
    uVar21 = 0x1ea;
    break;
  case 0xcd:
    uVar21 = 0x1eb;
    break;
  case 0xce:
    uVar21 = 0x1ec;
    break;
  case 0xcf:
    uVar21 = 499;
    break;
  case 0xd0:
    uVar21 = 0x1ed;
    break;
  case 0xd1:
    uVar21 = 0x1f2;
    break;
  case 0xd2:
    uVar21 = 0x1c5;
    break;
  case 0xd3:
    uVar21 = 0x1c6;
    break;
  case 0xd4:
    uVar21 = 0x1c7;
    break;
  case 0xd5:
    uVar21 = 0x1ee;
    break;
  case 0xd6:
    uVar21 = 0x1ef;
    break;
  case 0xd7:
    uVar21 = 0x1f0;
    break;
  case 0xd8:
    uVar21 = 0x153;
    break;
  case 0xd9:
    uVar21 = 500;
    break;
  case 0xda:
    uVar21 = 0x1f1;
    break;
  case 0xdb:
    uVar21 = 0x1f8;
    break;
  case 0xdc:
    uVar21 = 0x1f5;
    break;
  case 0xdd:
    uVar21 = 0x1f6;
    break;
  case 0xde:
    uVar21 = 0x1f7;
    break;
  case 0xdf:
    uVar21 = 0x1f9;
    break;
  case 0xe0:
    uVar21 = 0x134;
    break;
  case 0xe1:
    uVar21 = 0x135;
    break;
  case 0xe2:
    uVar21 = 0x13c;
    break;
  case 0xe3:
    uVar21 = 0x13a;
    break;
  case 0xe4:
    uVar21 = 0x13b;
    break;
  case 0xe5:
    uVar21 = 0x13d;
    break;
  case 0xe6:
    uVar21 = 0x13e;
    break;
  case 0xe7:
    uVar21 = 0x13f;
    break;
  case 0xe8:
    uVar21 = 0x140;
    break;
  case 0xe9:
    uVar21 = 0x141;
    break;
  case 0xea:
    uVar21 = 0x143;
    break;
  case 0xeb:
    uVar21 = 0x142;
    break;
  case 0xec:
    uVar21 = 0x144;
    break;
  case 0xed:
    uVar21 = 0x114;
    break;
  case 0xee:
    uVar21 = 0x115;
    break;
  case 0xef:
    uVar21 = 0x116;
    break;
  case 0xf0:
    uVar21 = 0x117;
    break;
  case 0xf1:
    uVar21 = 0x158;
    break;
  case 0xf2:
    uVar21 = 0x1fa;
    break;
  case 0xf3:
    uVar21 = 0x1fb;
    break;
  case 0xf4:
    uVar21 = 0x1fc;
    break;
  case 0xf5:
    uVar21 = 0x1fd;
    break;
  case 0xf6:
    uVar21 = 0x1fe;
    break;
  case 0xf7:
    uVar21 = 0x1ff;
    break;
  case 0xf8:
    uVar21 = 0x200;
    break;
  case 0xf9:
    uVar21 = 0x103;
    break;
  case 0xfa:
    uVar21 = 0x1cd;
    break;
  case 0xfb:
    uVar21 = 0x201;
    break;
  case 0xfc:
    uVar21 = 0x202;
    break;
  case 0xfd:
    uVar21 = 0x203;
    break;
  case 0xfe:
    uVar21 = 0x204;
    break;
  case 0xff:
    uVar21 = 0x137;
    break;
  case 0x100:
    uVar21 = 0x139;
    break;
  case 0x101:
    uVar21 = 0x138;
    break;
  case 0x102:
    uVar21 = 0x1ce;
    break;
  case 0x103:
    uVar21 = 0x14a;
    break;
  case 0x104:
    uVar21 = 0x1cf;
    break;
  case 0x105:
    uVar21 = 0x1d0;
    break;
  case 0x106:
    uVar21 = 0x207;
    break;
  case 0x107:
    uVar21 = 0x206;
    break;
  case 0x108:
    uVar21 = 0x205;
    break;
  case 0x109:
    uVar21 = 0x20e;
    break;
  case 0x10a:
    uVar21 = 0x1e5;
    break;
  case 0x10b:
    uVar21 = 0x1e6;
    break;
  case 0x10c:
    uVar21 = 0x1e7;
    break;
  case 0x10d:
    uVar21 = 0x1e8;
    break;
  case 0x10e:
    uVar21 = 0x1b2;
    break;
  case 0x10f:
    uVar21 = 0x1b3;
    break;
  case 0x110:
    uVar21 = 0x1b4;
    break;
  case 0x111:
    uVar21 = 0x1bf;
    break;
  case 0x112:
    uVar21 = 0x1c0;
    break;
  case 0x113:
    uVar21 = 0x1c1;
    break;
  case 0x114:
    uVar21 = 0x211;
    break;
  case 0x115:
    uVar21 = 0x212;
    break;
  case 0x116:
    uVar21 = 0x213;
    break;
  case 0x117:
    uVar21 = 0x214;
    break;
  case 0x118:
    uVar21 = 0x215;
    break;
  case 0x119:
    uVar21 = 0x216;
    break;
  case 0x11a:
    uVar21 = 0x1d6;
    break;
  case 0x11b:
    uVar21 = 0x1d7;
    break;
  case 0x11c:
    uVar21 = 0x1d8;
    break;
  case 0x11d:
    uVar21 = 0x1d9;
    break;
  case 0x11e:
    uVar21 = 0x1da;
    break;
  case 0x11f:
    uVar21 = 0x1db;
    break;
  case 0x120:
    uVar21 = 0x1d2;
    break;
  case 0x121:
    uVar21 = 0x1d3;
    break;
  case 0x122:
    uVar21 = 0x1d4;
    break;
  case 0x123:
    DAT_004a28b0 = 0x13;
    goto switchD_00413c7c_caseD_1;
  case 0x124:
    DAT_004a28b0 = 0xf;
    uVar21 = 0x15e;
    break;
  case 0x125:
    DAT_004a28b0 = 0xf;
    uVar21 = 0x15d;
    break;
  case 0x126:
    DAT_004a28b0 = 5;
    uVar21 = 0x1c4;
    break;
  case 0x127:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\0';
    uVar21 = 0x199;
    break;
  case 0x128:
  case 0x130:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\a';
    uVar21 = 0x1a0;
    break;
  case 0x129:
  case 0x12a:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\x02';
    uVar21 = 0x19a;
    break;
  case 299:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\x01';
    uVar21 = 0x19b;
    break;
  case 300:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\x03';
    uVar21 = 0x19c;
    break;
  case 0x12d:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\x04';
    uVar21 = 0x19d;
    break;
  case 0x12e:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\b';
    uVar21 = 0x1a1;
    break;
  case 0x12f:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\x06';
    uVar21 = 0x19f;
    break;
  case 0x131:
    DAT_004a28b0 = 7;
    DAT_004a165c = '\x05';
    uVar21 = 0x19e;
    break;
  case 0x132:
    DAT_004a28b0 = 0xd;
    uVar21 = 0x1c2;
    break;
  case 0x133:
    DAT_004a28b0 = 0x11;
    uVar21 = 0x5b;
    break;
  case 0x134:
    sVar14 = strlen((char *)yytext);
    lVar26 = Str_ndup(pbVar7,sVar14 - 3);
    if (lVar26 == 0) {
      LogCritical("AssertException: proto at %s:%d\naborting..\n","src/l.l",0x453);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar13 = (undefined8 *)Mem_calloc(1,0x40,"create_URL","src/l.l",0x454);
    puVar13[1] = lVar26;
    iVar19 = Str_isEqual(lVar26,"https");
    if (iVar19 == 0) {
      if ((puVar13[1] == 0) || (iVar19 = Str_isEqual(puVar13[1],&DAT_00451f2d), iVar19 == 0)) {
        pcVar11 = "URL protocol not supported -- ";
        goto LAB_00414710;
      }
      *(undefined4 *)(puVar13 + 7) = 0x50;
    }
    else {
      *(undefined4 *)(puVar13 + 7) = 0x1bb;
      pcVar11 = "HTTPS protocol not supported -- SSL support disabled";
LAB_00414710:
      yyerror(pcVar11);
    }
    DAT_004a28b0 = 9;
    yylval = puVar13;
    goto switchD_00413c7c_caseD_1;
  case 0x135:
    iVar19 = atoi((char *)yytext);
    yylval = (undefined8 *)CONCAT44(yylval._4_4_,iVar19);
    FUN_00413314();
    uVar21 = 0x18c;
    break;
  case 0x136:
    dVar32 = atof((char *)yytext);
    yylval = (undefined8 *)CONCAT44(yylval._4_4_,(float)dVar32);
    FUN_00413314();
    uVar21 = 0x198;
    break;
  case 0x137:
    uVar21 = 0x18d;
    break;
  case 0x138:
  case 0x144:
  case 0x145:
  case 0x146:
  case 0x159:
    yylval = (undefined8 *)Str_dup(yytext);
    FUN_00413314();
    uVar21 = 0x183;
    break;
  case 0x139:
  case 0x13a:
    yylval = (undefined8 *)FUN_00413380(yytext);
    FUN_00413314();
    uVar21 = 0x184;
    break;
  case 0x13b:
  case 0x13c:
  case 0x157:
    FUN_004132e4(yytext);
    yylval = (undefined8 *)FUN_00413380(yytext);
    FUN_00413314();
    uVar21 = 0x183;
    break;
  case 0x13d:
    yylval = (undefined8 *)Str_dup(yytext);
    FUN_00413314();
    uVar21 = 0x185;
    break;
  case 0x13e:
  case 0x13f:
    yylval = (undefined8 *)Str_dup(yytext);
    FUN_00413314();
    uVar21 = 0x184;
    break;
  case 0x140:
    yylval = (undefined8 *)Address_new();
    DAT_004a28b0 = 0xb;
    uVar21 = 0x186;
    break;
  case 0x141:
    yylval = (undefined8 *)Address_new();
    DAT_004a28b0 = 0xb;
    uVar21 = 0x187;
    break;
  case 0x142:
    Str_dup(yytext + 8);
    yylval = (undefined8 *)Str_trim();
    FUN_00413314();
    uVar21 = 0x188;
    break;
  case 0x143:
    pbVar31 = yytext;
    FUN_004132e4(yytext);
    Str_dup(pbVar31 + 8);
    yylval = (undefined8 *)Str_trim();
    FUN_00413314();
    uVar21 = 0x189;
    break;
  case 0x147:
  case 0x14d:
  case 0x158:
  case 0x16b:
    pcVar11 = "unbalanced quotes";
    goto LAB_004148bc;
  case 0x14a:
    yylval = (undefined8 *)Str_dup(yytext);
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x18a;
    break;
  case 0x14b:
  case 0x14c:
    yylval = (undefined8 *)FUN_00413380(yytext);
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x18a;
    break;
  case 0x150:
    yylval = (undefined8 *)Str_dup(yytext);
    FUN_00413314();
    uVar21 = 0x18a;
    break;
  case 0x151:
  case 0x152:
    yylval = (undefined8 *)FUN_00413380(yytext);
    FUN_00413314();
    uVar21 = 0x18a;
    break;
  case 0x153:
    FUN_004132e4(yytext);
    pbVar31 = yytext;
    sVar14 = strlen((char *)yytext);
    FUN_004133b0(pbVar31[sVar14 - 1],pbVar31);
  case 0x156:
    goto switchD_00413c7c_caseD_156;
  case 0x15a:
    DAT_004a28b0 = 1;
    if (yylval[4] == 0) {
      yyerror("missing hostname in URL");
    }
    puVar13 = yylval;
    if (yylval[5] == 0) {
      uVar12 = Str_dup("/");
      puVar13[5] = uVar12;
    }
    puVar13 = yylval;
    pcVar11 = (char *)yylval[6];
    if (pcVar11 == (char *)0x0) {
      pcVar25 = "";
      pcVar11 = "";
    }
    else {
      pcVar25 = "?";
    }
    uVar12 = Str_cat("%s://[%s]:%d%s%s%s",yylval[1],yylval[4],*(undefined4 *)(yylval + 7),yylval[5],
                     pcVar25,pcVar11);
    *puVar13 = uVar12;
    FUN_00413314();
    uVar21 = 0x208;
    break;
  case 0x15b:
    uVar12 = Str_dup(yytext);
    puVar13[2] = uVar12;
    goto switchD_00413c7c_caseD_1;
  case 0x15c:
    pbVar31 = yytext + 1;
    yytext = pbVar31;
    sVar14 = strlen((char *)pbVar31);
    puVar13 = yylval;
    uVar12 = Str_ndup(pbVar31,sVar14 - 1);
    puVar13[3] = uVar12;
    goto switchD_00413c7c_caseD_1;
  case 0x15d:
    uVar12 = Str_dup(yytext);
    puVar13[4] = uVar12;
    goto switchD_00413c7c_caseD_1;
  case 0x15e:
    uVar12 = Str_ndup(yytext + 1,yyleng - 2);
    puVar13[4] = uVar12;
    *(undefined1 *)((long)yylval + 0x3c) = 1;
    goto switchD_00413c7c_caseD_1;
  case 0x15f:
    yytext = yytext + 1;
    iVar19 = atoi((char *)yytext);
    *(int *)(puVar13 + 7) = iVar19;
    goto switchD_00413c7c_caseD_1;
  case 0x160:
    uVar12 = Util_urlEncode(yytext,0);
    puVar13[5] = uVar12;
    goto switchD_00413c7c_caseD_1;
  case 0x161:
    yytext = yytext + 1;
    uVar12 = Util_urlEncode(yytext,0);
    puVar13[6] = uVar12;
    goto switchD_00413c7c_caseD_1;
  case 0x163:
    if (*yytext == 0x7d) {
      *pbVar31 = DAT_004a28f0;
      yyleng = 0;
      DAT_004a28f0 = *pbVar29;
      DAT_004a28c8 = pbVar29;
      yytext = pbVar29;
      *pbVar29 = 0;
    }
    DAT_004a28b0 = 1;
    if (yylval[1] == 0) {
      yyerror("missing address");
    }
    FUN_00413314();
    uVar21 = 0x209;
    break;
  case 0x164:
    uVar12 = Str_dup(yytext);
    puVar13[1] = uVar12;
    goto switchD_00413c7c_caseD_1;
  case 0x165:
    Str_dup(yytext);
    pcVar11 = (char *)Str_unquote();
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
      Str_dup(yytext);
      puVar13 = yylval;
      uVar12 = Str_unquote();
      *puVar13 = uVar12;
    }
    goto switchD_00413c7c_caseD_1;
  case 0x167:
    DAT_004a28b0 = 1;
    pcVar11 = "invalid mail format";
    goto LAB_004148bc;
  case 0x168:
    yylval = (undefined8 *)Str_dup(yytext);
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x18b;
    break;
  case 0x169:
  case 0x16a:
    yylval = (undefined8 *)FUN_00413380(yytext);
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x18b;
    break;
  case 0x16d:
    iVar19 = atoi((char *)yytext);
    yylval = (undefined8 *)CONCAT44(yylval._4_4_,iVar19);
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x18c;
    break;
  case 0x16e:
    Str_unquote(yytext);
    yylval = (undefined8 *)Str_dup();
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x20b;
    break;
  case 0x16f:
    DAT_004a28b0 = 1;
    pcVar11 = "invalid every format";
    goto LAB_004148bc;
  case 0x173:
    DAT_004a28c8 = pbVar31 + -1;
    *pbVar31 = DAT_004a28f0;
    yyleng = (long)DAT_004a28c8 - (long)pbVar29;
    DAT_004a28f0 = pbVar31[-1];
    yytext = pbVar29;
    pbVar31[-1] = 0;
    FUN_00413314();
    goto switchD_00413c7c_caseD_1;
  case 0x174:
    uVar12 = Str_trim(argyytext);
    uVar24 = Str_unquote(yytext + 1);
    yylval = (undefined8 *)Str_cat("%s:%s",uVar12,uVar24);
    FUN_00413314();
    uVar21 = 0x20c;
    break;
  case 0x175:
    DAT_004a28b0 = 1;
    FUN_00413314();
    uVar21 = 0x5d;
    break;
  case 0x176:
    DAT_004a28b0 = 1;
    pcVar11 = "invalid HTTP header list format";
LAB_004148bc:
    yyerror(pcVar11);
    goto switchD_00413c7c_caseD_1;
  case 0x177:
    DAT_004a165c = '\t';
    uVar21 = (ulong)*yytext;
    break;
  case 0x179:
    uVar12 = Str_dup(yytext);
    Str_unquote();
    FUN_00413760(uVar12);
    uVar24 = 0x3bf;
    goto LAB_00414d2c;
  case 0x17a:
    uVar12 = Str_dup(yytext);
    Str_unquote();
    FUN_00413760(uVar12);
    uVar24 = 0x3c7;
    goto LAB_00414d2c;
  case 0x17b:
    uVar12 = Str_dup(yytext);
    FUN_00413760();
    uVar24 = 0x3ce;
LAB_00414d2c:
    Mem_free(uVar12,"yylex","src/l.l",uVar24);
switchD_00413c7c_caseD_156:
    DAT_004a28b0 = 1;
    goto switchD_00413c7c_caseD_1;
  case 0x17c:
    fwrite(yytext,yyleng,1,yyout);
    goto switchD_00413c7c_caseD_1;
  case 0x17d:
    iVar19 = ((int)pbVar31 - (int)yytext) + -1;
    lVar28 = DAT_004a28d8 * 8;
    *pbVar31 = DAT_004a28f0;
    plVar20 = *(long **)(lVar26 + lVar28);
    if (*(int *)((long)plVar20 + 0x3c) == 0) {
      DAT_004a28e0 = (int)plVar20[4];
      *plVar20 = (long)yyin;
      *(undefined4 *)((long)plVar20 + 0x3c) = 1;
    }
    pbVar7 = yytext;
    lVar27 = plVar20[1];
    if ((byte *)(lVar27 + DAT_004a28e0) < DAT_004a28c8) {
      if ((byte *)(lVar27 + (long)DAT_004a28e0 + 1) < DAT_004a28c8) {
        pcVar11 = "fatal flex scanner internal error--end of buffer missed";
        goto LAB_00413a58;
      }
      lVar15 = (long)DAT_004a28c8 - (long)yytext;
      if ((int)plVar20[7] == 0) {
        if (lVar15 != 1) goto LAB_00414f68;
LAB_004151b8:
        DAT_004a28c8 = yytext;
        iVar9 = (int)(DAT_004a28b0 - 1) / 2 + 0x17e;
        goto LAB_00413c60;
      }
      uVar30 = lVar15 - 1;
      for (uVar21 = 0; uVar21 < uVar30; uVar21 = uVar21 + 1) {
        *(byte *)(lVar27 + uVar21) = pbVar7[uVar21];
      }
      lVar26 = *(long *)(lVar26 + lVar28);
      if (*(int *)(lVar26 + 0x3c) == 2) {
        *(undefined4 *)(lVar26 + 0x20) = 0;
        DAT_004a28e0 = 0;
      }
      else {
        sVar14 = (*(long *)(lVar26 + 0x18) + -1) - uVar30;
        if (sVar14 == 0) {
          pcVar11 = "input buffer overflow, can\'t enlarge buffer because scanner uses REJECT";
          goto LAB_00413a58;
        }
        if (0x2000 < sVar14) {
          sVar14 = 0x2000;
        }
        if (*(int *)(lVar26 + 0x28) == 0) {
          piVar17 = __errno_location();
          *piVar17 = 0;
          while( true ) {
            sVar18 = fread((void *)(*(long *)(*(long *)(DAT_004a28d0 + DAT_004a28d8 * 8) + 8) +
                                   uVar30),1,sVar14,yyin);
            DAT_004a28e0 = (int)sVar18;
            if (DAT_004a28e0 != 0) break;
            iVar10 = ferror(yyin);
            __stream = yyin;
            if (iVar10 == 0) break;
            if (*piVar17 != 4) goto LAB_00415208;
            *piVar17 = 0;
            clearerr(__stream);
          }
        }
        else {
          uVar21 = 0;
          do {
            iVar10 = _IO_getc(yyin);
            if (iVar10 == -1) {
              iVar10 = ferror(yyin);
              if (iVar10 != 0) goto LAB_00415208;
              break;
            }
            uVar21 = uVar21 + 1;
            lVar26 = lVar15 + -2 + uVar21;
            lVar28 = *(long *)(*(long *)(DAT_004a28d0 + DAT_004a28d8 * 8) + 8);
            if (iVar10 == 10) {
              *(undefined1 *)(lVar28 + lVar26) = 10;
              break;
            }
            *(char *)(lVar28 + lVar26) = (char)iVar10;
          } while (uVar21 < sVar14);
          DAT_004a28e0 = (int)uVar21;
        }
        *(int *)(*(long *)(DAT_004a28d0 + DAT_004a28d8 * 8) + 0x20) = DAT_004a28e0;
      }
      if (DAT_004a28e0 == 0) {
        if (uVar30 == 0) {
          yyrestart(yyin);
          iVar10 = 1;
        }
        else {
          iVar10 = 2;
          *(undefined4 *)(*(long *)(DAT_004a28d0 + DAT_004a28d8 * 8) + 0x3c) = 2;
        }
      }
      else {
        iVar10 = 0;
      }
      lVar26 = DAT_004a28d0;
      lVar27 = DAT_004a28d8 * 8;
      iVar9 = DAT_004a28e0 + (int)uVar30;
      uVar21 = (ulong)iVar9;
      lVar28 = *(long *)(DAT_004a28d0 + lVar27);
      if (*(ulong *)(lVar28 + 0x18) < uVar21) {
        pvVar16 = realloc(*(void **)(lVar28 + 8),(long)(iVar9 + (DAT_004a28e0 >> 1)));
        *(void **)(lVar28 + 8) = pvVar16;
        if (*(long *)(*(long *)(lVar26 + lVar27) + 8) == 0) {
          pcVar11 = "out of dynamic memory in yy_get_next_buffer()";
          goto LAB_00413a58;
        }
      }
      DAT_004a28e0 = iVar9;
      *(undefined1 *)(*(long *)(*(long *)(lVar26 + lVar27) + 8) + uVar21) = 0;
      *(undefined1 *)(*(long *)(*(long *)(lVar26 + lVar27) + 8) + uVar21 + 1) = 0;
      yytext = *(byte **)(*(long *)(lVar26 + lVar27) + 8);
      if (iVar10 == 1) goto LAB_004151b8;
      if (iVar10 != 2) {
        pbVar31 = yytext + iVar19;
        DAT_004a28c8 = pbVar31;
        uVar8 = FUN_0040afa0();
        DAT_004a28c8 = (byte *)*extraout_x15;
        goto LAB_00413b10;
      }
LAB_00414f68:
      pbVar31 = (byte *)(*(long *)(*(long *)(DAT_004a28d0 + DAT_004a28d8 * 8) + 8) +
                        (long)DAT_004a28e0);
      DAT_004a28c8 = pbVar31;
      FUN_0040afa0();
      pbVar29 = yytext;
      goto LAB_00413bac;
    }
    pbVar31 = yytext + iVar19;
    DAT_004a28c8 = pbVar31;
    iVar19 = FUN_0040afa0();
    while( true ) {
      if (iVar19 == *(short *)(&DAT_0045275c +
                              (long)(int)(*(ushort *)(&DAT_0046588c + (long)iVar19 * 2) + 1) * 2))
      break;
      iVar19 = (int)*(short *)(&DAT_00464290 + (long)iVar19 * 2);
    }
    uVar2 = *(ushort *)
             (&DAT_0045b4f6 + (ulong)(*(ushort *)(&DAT_0046588c + (long)iVar19 * 2) + 1) * 2);
    uVar8 = (uint)uVar2;
    pbVar29 = yytext;
    if (uVar2 == 0xa35) goto LAB_00413bac;
    puVar23 = DAT_004a28c0 + 1;
    *DAT_004a28c0 = (uint)uVar2;
    DAT_004a28c0 = puVar23;
    if (uVar2 != 0) goto code_r0x00414f1c;
    goto LAB_00413bac;
  case 0x17e:
  case 0x17f:
  case 0x180:
  case 0x181:
  case 0x182:
  case 0x183:
  case 0x184:
  case 0x185:
  case 0x186:
  case 0x187:
    DAT_004a28b0 = 1;
    DAT_004a165c = '\t';
    buffer_stack_ptr = buffer_stack_ptr + -1;
    if (-1 < buffer_stack_ptr) {
      fclose(yyin);
      lineno = *(int *)(buffer_stack + (long)buffer_stack_ptr * 0x18);
      Mem_free(currentfile,"pop_buffer_state","src/l.l",0x43c);
      currentfile = *(undefined8 *)(buffer_stack + (long)buffer_stack_ptr * 0x18 + 8);
      if (DAT_004a28d0 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined8 *)(DAT_004a28d0 + DAT_004a28d8 * 8);
      }
      yy_delete_buffer(uVar12);
      yy_switch_to_buffer(*(undefined8 *)(buffer_stack + (long)buffer_stack_ptr * 0x18 + 0x10));
      goto switchD_00413c7c_caseD_1;
    }
    uVar21 = 0;
    break;
  default:
    pcVar11 = "fatal flex scanner internal error--no action found";
    goto LAB_00413a58;
  }
  return uVar21;
}

