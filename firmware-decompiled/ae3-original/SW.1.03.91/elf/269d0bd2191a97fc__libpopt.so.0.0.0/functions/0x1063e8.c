// 功能：功能未能确认；可见对 __ctype_b_loc、strlen 的调用。
// rea decompile_all
// name: FUN_001063e8
// address: 0x1063e8
// body: available
// range: 0x1063e8-0x106ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106a60 to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001063e8(FILE *param_1,ulong *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  ushort **ppuVar7;
  size_t sVar8;
  char *__dest;
  size_t sVar9;
  char *__dest_00;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  char cVar13;
  double *pdVar14;
  ulong uVar15;
  byte *__s;
  char *pcVar16;
  byte *__s_00;
  char *pcVar17;
  ulong uVar18;
  double dVar19;
  int local_28;
  char acStack_10 [16];
  
  uVar5 = param_2[1];
  __s_00 = (byte *)param_3[4];
  uVar18 = *param_2;
  pbVar6 = (byte *)FUN_0010632c(param_3);
  ppuVar7 = __ctype_b_loc();
  bVar2 = *(byte *)(param_3 + 1);
  uVar3 = (*ppuVar7)[bVar2];
  pcVar17 = (char *)*param_3;
  sVar9 = uVar18 + 1;
  if (pcVar17 != (char *)0x0) {
    sVar8 = strlen(pcVar17);
    sVar9 = sVar9 + sVar8;
  }
  uVar1 = *(uint *)((long)param_3 + 0xc);
  if ((uVar1 >> 0x15 & 1) != 0) {
    sVar9 = sVar9 + 4;
  }
  if (pbVar6 != (byte *)0x0) {
    sVar8 = strlen((char *)pbVar6);
    sVar9 = sVar9 + sVar8;
  }
  __dest = malloc(sVar9);
  if (__dest == (char *)0x0) {
    return;
  }
  *__dest = '\0';
  __dest[uVar18] = '\0';
  if ((uVar3 >> 0xe & 1) == 0 || bVar2 == 0x20) {
    if (pcVar17 == (char *)0x0) {
      __s = (byte *)0x0;
      goto LAB_00106abc;
    }
    if ((uVar1 & _poptArgMask) == 0x1b) {
      pcVar10 = "";
    }
    else {
      pcVar10 = "--";
      if ((int)uVar1 < 0) {
        pcVar10 = "-";
      }
    }
    if ((uVar1 & 0x200000) == 0) {
      pcVar16 = "";
    }
    else {
      if ((*pcVar17 == 'n') && (pcVar17[1] == 'o')) {
        if (pcVar17[2] == '-') {
          pcVar17 = pcVar17 + 3;
        }
        else {
          pcVar17 = pcVar17 + 2;
        }
      }
      pcVar16 = "[no]";
    }
    __dest_00 = stpcpy(__dest,"    ");
    pcVar10 = stpcpy(__dest_00,pcVar10);
LAB_001064f4:
    pcVar10 = stpcpy(pcVar10,pcVar16);
    strcpy(pcVar10,pcVar17);
  }
  else {
    if (pcVar17 != (char *)0x0) {
      __dest[1] = bVar2;
      pcVar16 = "--";
      if ((int)uVar1 < 0) {
        pcVar16 = "-";
      }
      *__dest = '-';
      pcVar10 = stpcpy(__dest + 2,", ");
      goto LAB_001064f4;
    }
    *__dest = '-';
    __dest[1] = bVar2;
    __dest[2] = '\0';
  }
  local_28 = (int)uVar18 + 5;
  uVar5 = uVar5 - (uVar18 + 5);
  if (pbVar6 == (byte *)0x0) {
    if (__s_00 == (byte *)0x0) {
      __s = (byte *)0x0;
      goto LAB_00106aa8;
    }
    __s = (byte *)0x0;
    FUN_00107914(param_1,"  %-*s   ",uVar18 & 0xffffffff,__dest);
    __dest = (char *)FUN_00106094(__dest);
    goto LAB_00106920;
  }
  sVar9 = strlen(__dest);
  pcVar17 = __dest + sVar9;
  if ((uVar1 >> 0x1c & 1) != 0) {
    pcVar17 = pcVar17 + 1;
    __dest[sVar9] = '[';
  }
  if ((uVar1 >> 0x17 & 1) == 0) {
LAB_00106550:
    __s = (byte *)0x0;
    goto LAB_00106554;
  }
  __s = malloc(uVar5 * 4 + 1);
  if (__s == (byte *)0x0) goto LAB_00106550;
  *__s = 0x28;
  pdVar14 = (double *)param_3[2];
  pbVar11 = __s + 10;
  *(char (*) [8])(__s + 1) = (char  [8])0x746c7561666564;
  __s[8] = 0x3a;
  __s[9] = 0x20;
  if (pdVar14 == (double *)0x0) goto LAB_00106700;
  switch(uVar1 & _poptArgMask) {
  case 1:
    pcVar10 = (char *)*pdVar14;
    if (pcVar10 == (char *)0x0) {
      pbVar11 = (byte *)stpcpy((char *)pbVar11,"null");
    }
    else {
      sVar8 = (uVar5 * 4 + -4) - ((long)pbVar11 - (long)__s);
      __s[10] = 0x22;
      pcVar16 = strncpy((char *)(__s + 0xb),pcVar10,sVar8);
      pcVar16[sVar8] = '\0';
      sVar9 = strlen(pcVar16);
      if ((sVar8 == sVar9) && (pcVar10[sVar9] != '\0')) {
        pcVar16[sVar9 - 3] = '.';
        pcVar16[sVar9 - 2] = '.';
        pcVar16[sVar9 - 1] = '.';
      }
      pbVar11 = (byte *)(pcVar16 + sVar9 + 1);
      pcVar16[sVar9] = '\"';
    }
    goto LAB_00106700;
  case 2:
  case 7:
    uVar15 = (ulong)(uint)*(float *)pdVar14;
    pcVar10 = "%d";
    goto LAB_001066f4;
  case 3:
    pdVar14 = (double *)*pdVar14;
    pcVar10 = "%ld";
    break;
  default:
    FUN_00106094(__s);
    goto LAB_00106550;
  case 8:
    dVar19 = (double)*(float *)pdVar14;
    goto LAB_001067a0;
  case 9:
    dVar19 = *pdVar14;
LAB_001067a0:
    iVar4 = sprintf((char *)pbVar11,"%g",dVar19);
    goto LAB_001066fc;
  case 10:
    pcVar10 = "%lld";
    pdVar14 = (double *)*pdVar14;
    break;
  case 0xc:
  case 0x1b:
    pcVar10 = "%p";
    break;
  case 0xd:
    pcVar10 = "%hd";
    uVar15 = (ulong)*(short *)pdVar14;
LAB_001066f4:
    iVar4 = sprintf((char *)pbVar11,pcVar10,uVar15);
    goto LAB_001066fc;
  }
  iVar4 = sprintf((char *)pbVar11,pcVar10,pdVar14);
LAB_001066fc:
  pbVar11 = pbVar11 + iVar4;
LAB_00106700:
  pbVar11[0] = 0x29;
  pbVar11[1] = 0;
  if (__s_00 == (byte *)0x0) {
    sVar9 = 0;
  }
  else {
    sVar9 = strlen((char *)__s_00);
  }
  sVar8 = strlen((char *)__s);
  pbVar11 = malloc(sVar8 + sVar9 + 2);
  if (pbVar11 != (byte *)0x0) {
    pbVar12 = pbVar11;
    if (__s_00 != (byte *)0x0) {
      pbVar12 = (byte *)stpcpy((char *)pbVar11,(char *)__s_00);
    }
    *pbVar12 = 0x20;
    strcpy((char *)(pbVar12 + 1),(char *)__s);
    FUN_00106094(__s);
    __s = pbVar11;
  }
LAB_00106554:
  if (param_3[5] == 0) {
    uVar1 = *(uint *)((long)param_3 + 0xc) & _poptArgMask;
    if ((uVar1 < 0xe) && ((1L << ((ulong)uVar1 & 0x3f) & 0x270eU) != 0)) {
      cVar13 = ' ';
      if (*param_3 != 0) {
        cVar13 = '=';
      }
      *pcVar17 = cVar13;
      pcVar17 = stpcpy(pcVar17 + 1,(char *)pbVar6);
    }
    iVar4 = 0;
    pcVar10 = pcVar17;
  }
  else {
    pcVar10 = strchr(" =(",(uint)*pbVar6);
    if (pcVar10 == (char *)0x0) {
      uVar1 = *(uint *)((long)param_3 + 0xc) & _poptArgMask;
      if (uVar1 == 0x1b) {
        cVar13 = ' ';
      }
      else {
        cVar13 = '=';
        if (uVar1 == 0xc) {
          cVar13 = ' ';
        }
      }
      *pcVar17 = cVar13;
      pcVar17 = pcVar17 + 1;
    }
    pcVar10 = stpcpy(pcVar17,(char *)pbVar6);
    iVar4 = FUN_001060b8(pbVar6);
    iVar4 = ((int)pcVar10 - (int)pcVar17) - iVar4;
  }
  pcVar17 = pcVar10;
  if ((*(uint *)((long)param_3 + 0xc) >> 0x1c & 1) != 0) {
    pcVar17 = pcVar10 + 1;
    *pcVar10 = ']';
  }
  *pcVar17 = '\0';
  if (__s_00 == (byte *)0x0) {
LAB_00106aa8:
    FUN_00107914(param_1,&DAT_00107ee1,__dest);
  }
  else {
    FUN_00107914(param_1,"  %-*s   ",iVar4 + (int)uVar18,__dest);
    __dest = (char *)FUN_00106094(__dest);
    if (__s != (byte *)0x0) {
      __s_00 = __s;
    }
LAB_00106920:
    uVar18 = strlen((char *)__s_00);
    while (uVar5 < uVar18) {
      pbVar6 = __s_00 + (uVar5 - 1);
      while (__s_00 < pbVar6) {
        if (((*ppuVar7)[*pbVar6] >> 0xd & 1) != 0) goto LAB_00106978;
        pbVar6 = (byte *)FUN_001078e4();
      }
      if (__s_00 == pbVar6) goto LAB_0010698c;
LAB_00106978:
      while ((__s_00 + 1 < pbVar6 && (((*ppuVar7)[*pbVar6] >> 0xd & 1) != 0))) {
        pbVar6 = (byte *)FUN_001078e4();
      }
      pbVar6 = (byte *)FUN_001078f8();
      sVar9 = strlen((char *)__s_00);
      pcVar17 = malloc(sVar9 + 1);
      if (pcVar17 == (char *)0x0) {
        fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pcVar17 = strcpy(pcVar17,(char *)__s_00);
      pcVar17[(long)pbVar6 - (long)__s_00] = '\0';
      sprintf(acStack_10,"%%s\n%%%ds",local_28);
      FUN_00107914(param_1,acStack_10,pcVar17,&DAT_00107eff);
      free(pcVar17);
      for (__s_00 = pbVar6; (((*ppuVar7)[*__s_00] >> 0xd & 1) != 0 && (*__s_00 != 0));
          __s_00 = (byte *)FUN_001078f8(__s_00)) {
      }
      uVar18 = strlen((char *)__s_00);
    }
    if (uVar18 != 0) {
LAB_0010698c:
      fprintf(param_1,"%s\n",__s_00);
    }
  }
LAB_00106abc:
  FUN_00106094(__s);
  FUN_00106094(__dest);
  return;
}

