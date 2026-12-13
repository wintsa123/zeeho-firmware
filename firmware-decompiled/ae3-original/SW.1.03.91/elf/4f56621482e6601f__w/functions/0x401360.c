// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00401360
// address: 0x401360
// body: available
// range: 0x401360-0x4016fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59dea6584a1b6fb8d0a024b4b71ac037489e5541c3a18faec32eead9130ad691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40166c to 0x401100 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401360(undefined4 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  short *psVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  char *__s2;
  undefined1 auStack_8 [2];
  ushort local_6;
  
  iVar10 = 1;
  program_invocation_name = program_invocation_short_name;
  bVar1 = true;
  uVar12 = 0;
  uVar11 = 0;
  setlocale(6,"");
  FUN_004023f8(FUN_00402310);
  while (iVar2 = getopt_long(param_1,param_2,"husfoVi",&PTR_s_no_header_004024a0,0), iVar2 != -1) {
    if (iVar2 == 0x6c) {
LAB_00401640:
      iVar10 = 1;
    }
    else if (iVar2 < 0x6d) {
      if (iVar2 == 0x66) {
        uVar11 = uVar11 ^ 1;
      }
      else {
        if (iVar2 < 0x67) {
          if (iVar2 == 0x56) {
            printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
LAB_004015e0:
          uVar9 = stderr;
          goto LAB_0040163c;
        }
        if (iVar2 == 0x68) {
          bVar1 = false;
        }
        else {
          if (iVar2 != 0x69) goto LAB_004015e0;
          uVar12 = 1;
          uVar11 = 1;
        }
      }
    }
    else if (iVar2 == 0x73) {
      iVar10 = 0;
    }
    else if (iVar2 < 0x74) {
      if (iVar2 != 0x6f) goto LAB_004015e0;
      DAT_00413190 = 1;
    }
    else {
      if (iVar2 != 0x75) {
        if (iVar2 != 0x100) goto LAB_004015e0;
        uVar9 = stdout;
LAB_0040163c:
        FUN_004017fc(uVar9);
        goto LAB_00401640;
      }
      DAT_004131a0 = 1;
    }
  }
  __s2 = *(char **)(param_2 + (long)optind * 8);
  pcVar7 = getenv("PROCPS_USERLEN");
  if (pcVar7 == (char *)0x0) {
LAB_00401448:
    iVar2 = 8;
  }
  else {
    iVar2 = atoi(pcVar7);
    if (0x18 < iVar2 - 8U) {
      error(0,0,"User length environment PROCPS_USERLEN must be between 8 and %i, ignoring.\n",0x20)
      ;
      goto LAB_00401448;
    }
  }
  pcVar7 = getenv("PROCPS_FROMLEN");
  if (pcVar7 == (char *)0x0) {
LAB_00401488:
    iVar3 = 0x10;
  }
  else {
    iVar3 = atoi(pcVar7);
    if (0xf8 < iVar3 - 8U) {
      error(0,0,"from length environment PROCPS_FROMLEN must be between 8 and %d, ignoring\n",0x100)
      ;
      goto LAB_00401488;
    }
  }
  iVar4 = ioctl(1,0x5413,auStack_8);
  if ((iVar4 == -1) || (uVar5 = (uint)local_6, local_6 == 0)) {
    pcVar7 = getenv("COLUMNS");
    if (pcVar7 == (char *)0x0) {
      uVar5 = 0x200;
      goto LAB_004014cc;
    }
    uVar5 = atoi(pcVar7);
  }
  if (0x200 < (int)uVar5) {
    uVar5 = 0x200;
  }
LAB_004014cc:
  iVar4 = iVar3;
  if (uVar11 == 0) {
    iVar4 = 0;
  }
  iVar6 = 0x14;
  if (iVar10 == 0) {
    iVar6 = 0;
  }
  iVar4 = uVar5 - (iVar2 + 0x15 + iVar4 + iVar6);
  if (iVar4 < 7) {
    iVar4 = 7;
  }
  DAT_00413198 = readproctab(0x4a);
  if (bVar1) {
    print_uptime(0);
    printf("%-*s TTY      ",iVar2,"USER");
    if (uVar11 != 0) {
      printf("%-*s",(ulong)(iVar3 - 1),&DAT_00402907);
    }
    if (iVar10 == 0) {
      pcVar7 = "   IDLE WHAT";
    }
    else {
      pcVar7 = "  LOGIN@   IDLE   JCPU   PCPU WHAT";
    }
    puts(pcVar7);
  }
  utmpname("/var/run/utmp");
  setutent();
  if (__s2 == (char *)0x0) {
    while (psVar8 = (short *)getutent(), psVar8 != (short *)0x0) {
      if ((*psVar8 == 7) && ((char)psVar8[0x16] != '\0')) {
        FUN_00401df8(psVar8,iVar10,iVar4,uVar11,iVar2,iVar3,uVar12);
      }
    }
  }
  else {
    while (psVar8 = (short *)getutent(), psVar8 != (short *)0x0) {
      if ((*psVar8 == 7) && (iVar6 = strncmp((char *)(psVar8 + 0x16),__s2,0x20), iVar6 == 0)) {
        FUN_00401df8(psVar8,iVar10,iVar4,uVar11,iVar2,iVar3,uVar12);
      }
    }
  }
  endutent();
  return 0;
}

