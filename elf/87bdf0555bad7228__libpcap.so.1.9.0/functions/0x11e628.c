// 功能：功能未能确认；可见对 pcap_ether_aton、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0011e628
// address: 0x11e628
// body: available
// range: 0x11e628-0x11f657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11ebd4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11ecec to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f19c to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0011e628(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  ushort **ppuVar9;
  undefined8 *puVar10;
  void *pvVar11;
  int *piVar12;
  size_t sVar13;
  void *pvVar14;
  char *pcVar15;
  byte *pbVar16;
  long lVar17;
  size_t sVar18;
  FILE *pFVar19;
  uint uVar20;
  long lVar21;
  undefined1 *unaff_x20;
  undefined1 *puVar22;
  ulong unaff_x22;
  byte *pbVar23;
  addrinfo *local_38;
  addrinfo local_30;
  
  param_2[0x12] = param_1;
  if (*(int *)(param_2 + 9) == 0) {
    *(undefined4 *)(param_2 + 9) = 1;
    if (*(int *)((long)param_2 + 0x4c) == 0) {
      *(undefined4 *)((long)param_2 + 0x4c) = 1;
    }
    if (param_2[1] == 0) {
      param_2[1] = _stdin;
    }
    if (param_2[2] == 0) {
      param_2[2] = _stdout;
    }
    if ((param_2[5] == 0) || (*(long *)(param_2[5] + param_2[3] * 8) == 0)) {
      FUN_0011e2e0(param_2);
      lVar21 = param_2[3];
      unaff_x20 = (undefined1 *)param_2[5];
      uVar7 = FUN_0011e520(param_2[1],0x4000,param_2);
      *(undefined8 *)(unaff_x20 + lVar21 * 8) = uVar7;
    }
    FUN_0011e280(param_2);
  }
switchD_0011e7d0_caseD_71:
  pbVar16 = (byte *)param_2[8];
  *pbVar16 = *(byte *)(param_2 + 6);
  iVar4 = *(int *)((long)param_2 + 0x4c);
  pbVar23 = pbVar16;
LAB_0011e704:
  pFVar19 = (FILE *)&DAT_0012f56e;
  do {
    uVar20 = (uint)(byte)(&DAT_00126b1e)[*pbVar16];
    if (*(short *)(&DAT_00126c1e + (long)iVar4 * 2) != 0) {
      *(int *)(param_2 + 0xd) = iVar4;
      param_2[0xe] = pbVar16;
    }
    while( true ) {
      lVar21 = (long)iVar4;
      sVar18 = (size_t)(int)((int)*(short *)(&DAT_00130688 + lVar21 * 2) + uVar20);
      if (*(short *)(&DAT_001279d6 + sVar18 * 2) == iVar4) break;
      iVar4 = (int)*(short *)(&DAT_0012f56e + lVar21 * 2);
      if (0x6c0 < *(short *)(&DAT_0012f56e + lVar21 * 2)) {
        uVar20 = (uint)(byte)(&DAT_001279a0)[(int)uVar20];
      }
    }
    iVar4 = (int)*(short *)(&DAT_0012b7a2 + sVar18 * 2);
    pbVar16 = pbVar16 + 1;
  } while (*(short *)(&DAT_0012b7a2 + sVar18 * 2) != 0x6c0);
  iVar4 = *(int *)(param_2 + 0xd);
  puVar22 = (undefined1 *)param_2[0xe];
LAB_0011e794:
  param_2[0x10] = pbVar23;
  iVar4 = (int)*(short *)(&DAT_00126c1e + (long)iVar4 * 2);
  *(int *)(param_2 + 7) = (int)puVar22 - (int)pbVar23;
  *(undefined1 *)(param_2 + 6) = *puVar22;
  *puVar22 = 0;
  param_2[8] = puVar22;
LAB_0011e7b8:
  switch(iVar4) {
  case 0:
    goto switchD_0011e7d0_caseD_0;
  case 1:
    return 0x102;
  case 2:
    return 0x103;
  case 3:
  case 4:
    return 0x136;
  case 5:
    return 0x10f;
  case 6:
    return 0x110;
  case 7:
    return 0x111;
  case 8:
    return 0x112;
  case 9:
    return 0x113;
  case 10:
    return 0x114;
  case 0xb:
    return 0x115;
  case 0xc:
    return 0x116;
  case 0xd:
    return 0x117;
  case 0xe:
    return 0x118;
  case 0xf:
    return 0x119;
  case 0x10:
    return 0x11a;
  case 0x11:
    return 0x167;
  case 0x12:
    return 0x142;
  case 0x13:
    return 0x143;
  case 0x14:
    return 0x144;
  case 0x15:
    return 0x145;
  case 0x16:
    return 0x11b;
  case 0x17:
    return 0x11c;
  case 0x18:
    return 0x11d;
  case 0x19:
    return 0x11e;
  case 0x1a:
    return 0x11f;
  case 0x1b:
    return 0x120;
  case 0x1c:
    return 0x121;
  case 0x1d:
    return 0x14b;
  case 0x1e:
  case 0x1f:
    return 0x14c;
  case 0x20:
  case 0x21:
    return 0x14e;
  case 0x22:
    return 0x14f;
  case 0x23:
    return 0x150;
  case 0x24:
    return 0x151;
  case 0x25:
    return 0x152;
  case 0x26:
    return 0x153;
  case 0x27:
    return 0x154;
  case 0x28:
    return 0x155;
  case 0x29:
    return 0x14d;
  case 0x2a:
    return 0x156;
  case 0x2b:
    return 0x157;
  case 0x2c:
    return 0x158;
  case 0x2d:
    return 0x104;
  case 0x2e:
    return 0x106;
  case 0x2f:
    return 0x107;
  case 0x30:
    return 0x108;
  case 0x31:
    return 0x109;
  case 0x32:
    return 0x10c;
  case 0x33:
    return 0x10d;
  case 0x34:
    return 0x105;
  case 0x35:
    return 0x12d;
  case 0x36:
    return 0x12e;
  case 0x37:
    return 0x12f;
  case 0x38:
    return 0x130;
  case 0x39:
    return 0x131;
  case 0x3a:
    return 0x132;
  case 0x3b:
    return 0x133;
  case 0x3c:
    return 0x134;
  case 0x3d:
    return 0x135;
  case 0x3e:
    return 0x10a;
  case 0x3f:
    return 0x10b;
  case 0x40:
    return 0x10e;
  case 0x41:
    return 0x122;
  case 0x42:
    return 0x123;
  case 0x43:
    return 0x177;
  case 0x44:
    return 0x176;
  case 0x45:
    return 0x21;
  case 0x46:
    return 0x141;
  case 0x47:
    return 0x125;
  case 0x48:
    return 0x126;
  case 0x49:
    return 0x146;
  case 0x4a:
    return 0x147;
  case 0x4b:
    return 0x148;
  case 0x4c:
    return 0x149;
  case 0x4d:
    return 0x14a;
  case 0x4e:
    return 0x159;
  case 0x4f:
    return 0x15a;
  case 0x50:
    return 0x15b;
  case 0x51:
    return 0x15c;
  case 0x52:
    return 0x161;
  case 0x53:
    return 0x162;
  case 0x54:
    return 0x15f;
  case 0x55:
    return 0x160;
  case 0x56:
    return 0x15d;
  case 0x57:
    return 0x15e;
  case 0x58:
    return 0x165;
  case 0x59:
    return 0x166;
  case 0x5a:
    return 0x163;
  case 0x5b:
    return 0x164;
  case 0x5c:
    return 0x127;
  case 0x5d:
    return 0x128;
  case 0x5e:
    return 0x129;
  case 0x5f:
    return 0x12a;
  case 0x60:
    return 299;
  case 0x61:
    return 300;
  case 0x62:
    return 0x168;
  case 99:
  case 100:
    return 0x169;
  case 0x65:
    return 0x16a;
  case 0x66:
    return 0x16b;
  case 0x67:
    return 0x16c;
  case 0x68:
    return 0x16d;
  case 0x69:
    return 0x16e;
  case 0x6a:
    return 0x16f;
  case 0x6b:
    return 0x170;
  case 0x6c:
    return 0x171;
  case 0x6d:
    return 0x172;
  case 0x6e:
    return 0x173;
  case 0x6f:
    return 0x174;
  case 0x70:
    return 0x175;
  case 0x71:
    goto switchD_0011e7d0_caseD_71;
  case 0x72:
    return (ulong)*(byte *)param_2[0x10];
  case 0x73:
    return 0x137;
  case 0x74:
    return 0x138;
  case 0x75:
    return 0x139;
  case 0x76:
    return 0x3d;
  case 0x77:
    return 0x13f;
  case 0x78:
    return 0x140;
  case 0x79:
    puVar10 = (undefined8 *)param_2[0x12];
    uVar7 = pcap_ether_aton(param_2[0x10] + 1);
    *puVar10 = uVar7;
    lVar21 = *(long *)param_2[0x12];
    uVar8 = 0x13e;
    goto LAB_0011ebc4;
  case 0x7a:
    puVar10 = (undefined8 *)param_2[0x12];
    uVar7 = pcap_ether_aton(param_2[0x10]);
    *puVar10 = uVar7;
    lVar21 = *(long *)param_2[0x12];
    uVar8 = 0x13b;
LAB_0011ebc4:
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(*param_2,"malloc");
    }
    return uVar8;
  case 0x7b:
    pbVar16 = (byte *)param_2[0x10];
    piVar12 = (int *)param_2[0x12];
    if (*pbVar16 == 0x30) {
      if ((pbVar16[1] & 0xdf) == 0x58) {
        pbVar16 = pbVar16 + 2;
        iVar4 = 0x10;
      }
      else {
        pbVar16 = pbVar16 + 1;
        iVar4 = 8;
      }
    }
    else {
      iVar4 = 10;
    }
    iVar5 = 0;
    while( true ) {
      bVar1 = *pbVar16;
      uVar20 = (uint)bVar1;
      if (uVar20 == 0) break;
      ppuVar9 = __ctype_b_loc();
      pbVar16 = pbVar16 + 1;
      if (((*ppuVar9)[bVar1] >> 0xb & 1) == 0) {
        iVar6 = uVar20 - 0x37;
        if (((*ppuVar9)[bVar1] & 0x200) != 0) {
          iVar6 = uVar20 - 0x57;
        }
      }
      else {
        iVar6 = uVar20 - 0x30;
      }
      iVar5 = iVar5 * iVar4 + iVar6;
    }
    *piVar12 = iVar5;
    return 0x124;
  case 0x7c:
    puVar10 = (undefined8 *)param_2[0x12];
    uVar7 = FUN_0010f874(*param_2,param_2[0x10]);
    *puVar10 = uVar7;
    return 0x13c;
  case 0x7d:
    local_30.ai_flags = 4;
    local_30.ai_family = 10;
    local_30.ai_socktype = 0;
    local_30.ai_protocol = 0;
    local_30.ai_addrlen = 0;
    local_30._20_4_ = 0;
    local_30.ai_addr = (sockaddr *)0x0;
    local_30.ai_canonname = (char *)0x0;
    local_30.ai_next = (addrinfo *)0x0;
    iVar4 = getaddrinfo((char *)param_2[0x10],(char *)0x0,&local_30,&local_38);
    if (iVar4 == 0) {
      freeaddrinfo(local_38);
      puVar10 = (undefined8 *)param_2[0x12];
      uVar7 = FUN_0010f874(*param_2,param_2[0x10]);
      *puVar10 = uVar7;
      return 0x13d;
    }
    uVar7 = param_2[0x10];
    pcVar15 = "bogus IPv6 address %s";
    break;
  case 0x7e:
    pcVar15 = "bogus ethernet address %s";
    uVar7 = param_2[0x10];
    break;
  case 0x7f:
    *(undefined4 *)param_2[0x12] = 0;
    return 0x124;
  case 0x80:
    *(undefined4 *)param_2[0x12] = 1;
    return 0x124;
  case 0x81:
    *(undefined4 *)param_2[0x12] = 0;
    return 0x124;
  case 0x82:
    *(undefined4 *)param_2[0x12] = 3;
    return 0x124;
  case 0x83:
    *(undefined4 *)param_2[0x12] = 4;
    return 0x124;
  case 0x84:
    *(undefined4 *)param_2[0x12] = 5;
    return 0x124;
  case 0x85:
    *(undefined4 *)param_2[0x12] = 8;
    return 0x124;
  case 0x86:
    *(undefined4 *)param_2[0x12] = 9;
    return 0x124;
  case 0x87:
    *(undefined4 *)param_2[0x12] = 10;
    return 0x124;
  case 0x88:
    *(undefined4 *)param_2[0x12] = 0xb;
    return 0x124;
  case 0x89:
    *(undefined4 *)param_2[0x12] = 0xc;
    return 0x124;
  case 0x8a:
    *(undefined4 *)param_2[0x12] = 0xd;
    return 0x124;
  case 0x8b:
    *(undefined4 *)param_2[0x12] = 0xe;
    return 0x124;
  case 0x8c:
    *(undefined4 *)param_2[0x12] = 0xf;
    return 0x124;
  case 0x8d:
    *(undefined4 *)param_2[0x12] = 0x10;
    return 0x124;
  case 0x8e:
    *(undefined4 *)param_2[0x12] = 0x11;
    return 0x124;
  case 0x8f:
    *(undefined4 *)param_2[0x12] = 0x12;
    return 0x124;
  case 0x90:
    *(undefined4 *)param_2[0x12] = 0;
    return 0x124;
  case 0x91:
    *(undefined4 *)param_2[0x12] = 1;
    return 0x124;
  case 0x92:
    *(undefined4 *)param_2[0x12] = 0x80;
    return 0x124;
  case 0x93:
    *(undefined4 *)param_2[0x12] = 0x81;
    return 0x124;
  case 0x94:
    *(undefined4 *)param_2[0x12] = 0x82;
    return 0x124;
  case 0x95:
    *(undefined4 *)param_2[0x12] = 0x83;
    return 0x124;
  case 0x96:
    *(undefined4 *)param_2[0x12] = 0x84;
    return 0x124;
  case 0x97:
    *(undefined4 *)param_2[0x12] = 0x85;
    return 0x124;
  case 0x98:
    *(undefined4 *)param_2[0x12] = 0x86;
    return 0x124;
  case 0x99:
    *(undefined4 *)param_2[0x12] = 0x87;
    return 0x124;
  case 0x9a:
    *(undefined4 *)param_2[0x12] = 0x88;
    return 0x124;
  case 0x9b:
    *(undefined4 *)param_2[0x12] = 0x89;
    return 0x124;
  case 0x9c:
    *(undefined4 *)param_2[0x12] = 0x8a;
    return 0x124;
  case 0x9d:
    *(undefined4 *)param_2[0x12] = 0x8b;
    return 0x124;
  case 0x9e:
    *(undefined4 *)param_2[0x12] = 0x8c;
    return 0x124;
  case 0x9f:
    *(undefined4 *)param_2[0x12] = 0x8d;
    return 0x124;
  case 0xa0:
    *(undefined4 *)param_2[0x12] = 0x8e;
    return 0x124;
  case 0xa1:
    *(undefined4 *)param_2[0x12] = 0x8f;
    return 0x124;
  case 0xa2:
    *(undefined4 *)param_2[0x12] = 0x90;
    return 0x124;
  case 0xa3:
    *(undefined4 *)param_2[0x12] = 0x91;
    return 0x124;
  case 0xa4:
    *(undefined4 *)param_2[0x12] = 0x92;
    return 0x124;
  case 0xa5:
    *(undefined4 *)param_2[0x12] = 0x93;
    return 0x124;
  case 0xa6:
    *(undefined4 *)param_2[0x12] = 0x94;
    return 0x124;
  case 0xa7:
    *(undefined4 *)param_2[0x12] = 0x95;
    return 0x124;
  case 0xa8:
    *(undefined4 *)param_2[0x12] = 0x97;
    return 0x124;
  case 0xa9:
    *(undefined4 *)param_2[0x12] = 0x98;
    return 0x124;
  case 0xaa:
    *(undefined4 *)param_2[0x12] = 0x99;
    return 0x124;
  case 0xab:
    *(undefined4 *)param_2[0x12] = 0xd;
    return 0x124;
  case 0xac:
    *(undefined4 *)param_2[0x12] = 1;
    return 0x124;
  case 0xad:
    *(undefined4 *)param_2[0x12] = 2;
    return 0x124;
  case 0xae:
    *(undefined4 *)param_2[0x12] = 4;
    return 0x124;
  case 0xaf:
    *(undefined4 *)param_2[0x12] = 8;
    return 0x124;
  case 0xb0:
    *(undefined4 *)param_2[0x12] = 0x10;
    return 0x124;
  case 0xb1:
    *(undefined4 *)param_2[0x12] = 0x20;
    return 0x124;
  case 0xb2:
    *(undefined4 *)param_2[0x12] = 0x40;
    return 0x124;
  case 0xb3:
    *(undefined4 *)param_2[0x12] = 0x80;
    return 0x124;
  case 0xb4:
    puVar10 = (undefined8 *)param_2[0x12];
    uVar7 = FUN_0010f874(*param_2,param_2[0x10]);
    *puVar10 = uVar7;
    return 0x13a;
  case 0xb5:
    puVar10 = (undefined8 *)param_2[0x12];
    uVar7 = FUN_0010f874(*param_2,param_2[0x10] + 1);
    *puVar10 = uVar7;
    return 0x13a;
  case 0xb6:
    pcVar15 = "illegal token: %s";
    uVar7 = param_2[0x10];
    break;
  case 0xb7:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(*param_2,"illegal char \'%c\'",*(undefined1 *)param_2[0x10]);
  case 0xb8:
    fwrite((void *)param_2[0x10],(long)*(int *)(param_2 + 7),1,(FILE *)param_2[2]);
    goto switchD_0011e7d0_caseD_71;
  case 0xb9:
    uVar7 = param_2[0x10];
    *puVar22 = *(undefined1 *)(param_2 + 6);
    uVar20 = ((int)puVar22 - (int)uVar7) - 1;
    unaff_x22 = (ulong)uVar20;
    puVar10 = *(undefined8 **)(param_2[5] + param_2[3] * 8);
    if (*(int *)(puVar10 + 7) == 0) {
      *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)puVar10 + 0x1c);
      *puVar10 = param_2[1];
      *(undefined4 *)(puVar10 + 7) = 1;
    }
    pFVar19 = (FILE *)puVar10[1];
    unaff_x20 = (undefined1 *)param_2[8];
    sVar18 = param_2[0x10];
    if (pFVar19->_shortbuf + (long)*(int *)((long)param_2 + 0x34) + -0x83 < unaff_x20) {
      if (unaff_x20 <= pFVar19->_shortbuf + (long)*(int *)((long)param_2 + 0x34) + -0x82)
      goto LAB_0011f2c4;
      pcVar15 = "fatal flex scanner internal error--end of buffer missed";
      goto LAB_0011f2c0;
    }
    unaff_x22 = sVar18 + (long)(int)uVar20;
    param_2[8] = unaff_x22;
    iVar4 = entry(param_2);
    if (*(short *)(&DAT_00126c1e + (long)iVar4 * 2) != 0) {
      *(int *)(param_2 + 0xd) = iVar4;
      param_2[0xe] = param_2[8];
    }
    pFVar19 = (FILE *)&DAT_0012f56e;
    while( true ) {
      sVar18 = (size_t)(*(short *)(&DAT_00130688 + (long)iVar4 * 2) + 1);
      if (iVar4 == *(short *)(&DAT_001279d6 + sVar18 * 2)) break;
      iVar4 = (int)*(short *)(&DAT_0012f56e + (long)iVar4 * 2);
    }
    pbVar23 = (byte *)param_2[0x10];
    sVar2 = *(short *)(&DAT_0012b7a2 + sVar18 * 2);
    iVar4 = (int)sVar2;
    if ((sVar2 == 0x6c0) || (sVar2 == 0)) goto LAB_0011e814;
    pbVar16 = (byte *)(param_2[8] + 1);
    param_2[8] = pbVar16;
    goto LAB_0011e704;
  case 0xba:
    return 0;
  default:
    goto switchD_0011e7d0_default;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(*param_2,pcVar15,uVar7);
switchD_0011e7d0_default:
  pcVar15 = "fatal flex scanner internal error--no action found";
LAB_0011f2c0:
  puVar10 = (undefined8 *)FUN_0011e2b4(pcVar15);
LAB_0011f2c4:
  unaff_x20 = unaff_x20 + -sVar18;
  if (*(int *)((long)puVar10 + 0x34) == 0) {
    if (unaff_x20 != (undefined1 *)0x1) goto LAB_0011f2d8;
    goto LAB_0011f604;
  }
  uVar20 = (int)unaff_x20 - 1;
  unaff_x20 = (undefined1 *)(ulong)uVar20;
  for (lVar21 = 0; (int)lVar21 < (int)uVar20; lVar21 = lVar21 + 1) {
    pFVar19->_shortbuf[lVar21 + -0x83] = *(char *)(sVar18 + lVar21);
  }
  lVar21 = *(long *)(param_2[5] + param_2[3] * 8);
  if (*(int *)(lVar21 + 0x38) == 2) {
    *(undefined4 *)((long)param_2 + 0x34) = 0;
    *(undefined4 *)(lVar21 + 0x1c) = 0;
  }
  else {
    iVar4 = *(int *)(lVar21 + 0x18) - uVar20;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar21 = *(long *)(param_2[5] + param_2[3] * 8);
      if (0 < iVar4) break;
      pvVar11 = *(void **)(lVar21 + 8);
      uVar7 = param_2[8];
      if (*(int *)(lVar21 + 0x20) == 0) {
        *(undefined8 *)(lVar21 + 8) = 0;
      }
      else {
        iVar4 = *(int *)(lVar21 + 0x18);
        uVar3 = iVar4 << 1;
        if (iVar4 < 1) {
          uVar3 = iVar4 / 8;
          *(uint *)(lVar21 + 0x18) = uVar3 + iVar4;
        }
        else {
          *(uint *)(lVar21 + 0x18) = uVar3;
        }
        sVar18 = (size_t)uVar3;
        pvVar14 = realloc(pvVar11,(long)(*(int *)(lVar21 + 0x18) + 2));
        *(void **)(lVar21 + 8) = pvVar14;
      }
      if (*(long *)(lVar21 + 8) == 0) {
        pcVar15 = "fatal error - scanner input buffer overflow";
        goto LAB_0011f2c0;
      }
      lVar17 = *(long *)(param_2[5] + param_2[3] * 8);
      param_2[8] = *(long *)(lVar21 + 8) + (long)((int)uVar7 - (int)pvVar11);
      iVar4 = *(int *)(lVar17 + 0x18) - uVar20;
    }
    if (0x2000 < iVar4) {
      iVar4 = 0x2000;
    }
    if (*(int *)(lVar21 + 0x24) == 0) {
      piVar12 = __errno_location();
      *piVar12 = 0;
      while( true ) {
        pFVar19 = (FILE *)param_2[1];
        sVar18 = (long)iVar4;
        sVar13 = fread((void *)(*(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8) +
                               (long)(int)uVar20),1,(long)iVar4,pFVar19);
        *(int *)((long)param_2 + 0x34) = (int)sVar13;
        if (((int)sVar13 != 0) || (iVar5 = ferror((FILE *)param_2[1]), iVar5 == 0)) break;
        if (*piVar12 != 4) goto LAB_0011f64c;
        pFVar19 = (FILE *)param_2[1];
        *piVar12 = 0;
        clearerr(pFVar19);
      }
    }
    else {
      lVar21 = 0;
      do {
        iVar5 = (int)lVar21;
        iVar6 = _IO_getc((_IO_FILE *)param_2[1]);
        if (iVar6 == -1) {
          iVar4 = ferror((FILE *)param_2[1]);
          if (iVar4 != 0) goto LAB_0011f64c;
          break;
        }
        iVar5 = iVar5 + 1;
        sVar18 = *(ulong *)(*(long *)(param_2[5] + param_2[3] * 8) + 8);
        pFVar19 = (FILE *)(sVar18 + (int)uVar20 + lVar21);
        if (iVar6 == 10) {
          *(undefined1 *)&pFVar19->_flags = 10;
          break;
        }
        *(char *)(sVar18 + (int)uVar20 + lVar21) = (char)iVar6;
        lVar21 = lVar21 + 1;
      } while ((int)lVar21 < iVar4);
      *(int *)((long)param_2 + 0x34) = iVar5;
    }
    *(undefined4 *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x1c) =
         *(undefined4 *)((long)param_2 + 0x34);
  }
  if (*(int *)((long)param_2 + 0x34) == 0) {
    if (uVar20 == 0) {
      iVar4 = 1;
      FUN_0011e59c(param_2[1],param_2);
    }
    else {
      iVar4 = 2;
      *(undefined4 *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x38) = 2;
    }
  }
  else {
    iVar4 = 0;
  }
  sVar18 = param_2[3];
  lVar21 = *(long *)(param_2[5] + sVar18 * 8);
  iVar5 = uVar20 + *(int *)((long)param_2 + 0x34);
  if (iVar5 <= *(int *)(lVar21 + 0x18)) goto LAB_0011f588;
  iVar5 = iVar5 + (*(int *)((long)param_2 + 0x34) >> 1);
  pvVar11 = realloc(*(void **)(lVar21 + 8),(long)iVar5);
  lVar17 = param_2[3];
  *(void **)(lVar21 + 8) = pvVar11;
  lVar21 = *(long *)(param_2[5] + lVar17 * 8);
  if (*(long *)(lVar21 + 8) == 0) {
    pcVar15 = "out of dynamic memory in yy_get_next_buffer()";
    goto LAB_0011f2c0;
  }
  *(int *)(lVar21 + 0x18) = iVar5 + -2;
LAB_0011f588:
  uVar20 = uVar20 + *(int *)((long)param_2 + 0x34);
  unaff_x20 = (undefined1 *)(ulong)uVar20;
  lVar21 = *(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8);
  *(uint *)((long)param_2 + 0x34) = uVar20;
  *(undefined1 *)(lVar21 + (int)uVar20) = 0;
  *(undefined1 *)
   (*(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8) + (long)*(int *)((long)param_2 + 0x34) + 1
   ) = 0;
  lVar21 = *(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8);
  param_2[0x10] = lVar21;
  if (iVar4 == 1) goto LAB_0011f604;
  if (iVar4 == 2) {
LAB_0011f2d8:
    param_2[8] = *(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8) +
                 (long)*(int *)((long)param_2 + 0x34);
    iVar4 = entry(param_2);
    puVar22 = (undefined1 *)param_2[8];
    pbVar23 = (byte *)param_2[0x10];
    goto LAB_0011e794;
  }
  unaff_x22 = lVar21 + (int)unaff_x22;
  param_2[8] = unaff_x22;
  iVar4 = entry(param_2);
  pbVar23 = (byte *)param_2[0x10];
  pbVar16 = (byte *)param_2[8];
  goto LAB_0011e704;
LAB_0011f64c:
  pcVar15 = "input in flex scanner failed";
  goto LAB_0011f2c0;
LAB_0011f604:
  param_2[8] = param_2[0x10];
  *(undefined4 *)(param_2 + 10) = 0;
  iVar4 = (*(int *)((long)param_2 + 0x4c) + -1) / 2 + 0xba;
  goto LAB_0011e7b8;
switchD_0011e7d0_caseD_0:
  *puVar22 = *(undefined1 *)(param_2 + 6);
LAB_0011e814:
  iVar4 = *(int *)(param_2 + 0xd);
  puVar22 = (undefined1 *)param_2[0xe];
  goto LAB_0011e794;
}

