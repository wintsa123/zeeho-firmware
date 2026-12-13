// 功能：功能未能确认；可见对 getopt_long、fputs 的调用。
// rea decompile_all
// name: FUN_00400da0
// address: 0x400da0
// body: available
// range: 0x400da0-0x401203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c3e0fc4f3057ae0d9b0887781e702e8feab6f67c8fa3a93bb4c5471ca26875ee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400e88 to 0x400bd0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400da0(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  char *__format;
  
  while (iVar1 = getopt_long(param_1,param_2,"c:r:h?V",&PTR_s_create_004037f8,0), iVar1 != -1) {
    if (iVar1 == 99) {
      DAT_00415130 = 1;
    }
    else {
      if (iVar1 < 100) {
        if (iVar1 == 0x3f) {
          printf("%s\n\n",
                 "ubiblock version 2.0.2 - a tool to create/remove block device interface from UBI volumes."
                );
          printf("%s\n\n",
                 "Usage: ubiblock [-c,-r] <UBI volume node file name>\nExample: ubiblock --create /dev/ubi0_0"
                );
          puts(
              "-c, --create               create block on top of a volume\n-r, --remove               remove block from volume\n-h, --help                 print help message\n-V, --version              print program version"
              );
          return 0xffffffff;
        }
        if (iVar1 != 0x56) {
LAB_00400e1c:
          fputs("Use -h for help\n",stderr);
          return 0xffffffff;
        }
        printf("%s (mtd-utils) %s\n","ubiblock","2.0.2");
LAB_00400e84:
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (iVar1 == 0x68) {
        printf("%s\n\n",
               "ubiblock version 2.0.2 - a tool to create/remove block device interface from UBI volumes."
              );
        printf("%s\n\n",
               "Usage: ubiblock [-c,-r] <UBI volume node file name>\nExample: ubiblock --create /dev/ubi0_0"
              );
        puts(
            "-c, --create               create block on top of a volume\n-r, --remove               remove block from volume\n-h, --help                 print help message\n-V, --version              print program version"
            );
        goto LAB_00400e84;
      }
      if (iVar1 != 0x72) goto LAB_00400e1c;
    }
    DAT_00415128 = optarg;
  }
  if (DAT_00415128 == (char *)0x0) {
    fprintf(stderr,"%s: error!: invalid arguments (use -h for help)\n","ubiblock");
    return 0xffffffff;
  }
  lVar3 = FUN_00401ce0();
  if (lVar3 == 0) {
    piVar4 = __errno_location();
    if (*piVar4 == 0) {
      fprintf(stderr,"%s: error!: UBI is not present in the system\n","ubiblock");
    }
    iVar1 = *piVar4;
    fprintf(stderr,"%s: error!: cannot open libubi\n","ubiblock");
    pFVar6 = stderr;
    pcVar5 = strerror(iVar1);
    fprintf(pFVar6,"%*serror %d (%s)\n",10,"",iVar1,pcVar5);
    return 0xffffffff;
  }
  iVar1 = FUN_004024d8(lVar3,DAT_00415128);
  pcVar5 = DAT_00415128;
  if (iVar1 == 1) {
    __format = "%s: error!: \"%s\" is an UBI device node, not an UBI volume node\n";
LAB_00400fd4:
    fprintf(stderr,__format,"ubiblock",pcVar5);
  }
  else {
    if (iVar1 < 0) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      if (iVar1 == 0x13) {
        __format = "%s: error!: \"%s\" is not an UBI volume node\n";
        goto LAB_00400fd4;
      }
      fprintf(stderr,"%s: error!: error while probing \"%s\"\n","ubiblock",pcVar5);
      pFVar6 = stderr;
      pcVar5 = strerror(iVar1);
    }
    else {
      iVar1 = open64(DAT_00415128,2);
      if (iVar1 != -1) {
        if (DAT_00415130 == 0) {
          iVar2 = FUN_00402a88();
          if (iVar2 == 0) goto LAB_004011ec;
          piVar4 = __errno_location();
          if (*piVar4 == 0x26) {
            fprintf(stderr,"%s: error!: UBI block is not present in the system\n","ubiblock");
          }
          if (*piVar4 == 0x19) {
            fprintf(stderr,"%s: error!: UBI block not supported (check your kernel version)\n",
                    "ubiblock");
          }
          pcVar5 = "%s: error!: cannot remove block device\n";
          iVar2 = *piVar4;
        }
        else {
          iVar2 = FUN_00402a78();
          if (iVar2 == 0) {
LAB_004011ec:
            close(iVar1);
            FUN_00401c00(lVar3);
            return 0;
          }
          piVar4 = __errno_location();
          if (*piVar4 == 0x26) {
            fprintf(stderr,"%s: error!: UBI block is not present in the system\n","ubiblock");
          }
          if (*piVar4 == 0x19) {
            fprintf(stderr,"%s: error!: UBI block not supported (check your kernel version)\n",
                    "ubiblock");
          }
          iVar2 = *piVar4;
          pcVar5 = "%s: error!: cannot create block device\n";
        }
        fprintf(stderr,pcVar5,"ubiblock");
        pFVar6 = stderr;
        pcVar5 = strerror(iVar2);
        fprintf(pFVar6,"%*serror %d (%s)\n",10,"",iVar2,pcVar5);
        close(iVar1);
        goto LAB_00400fd8;
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(stderr,"%s: error!: cannot open UBI volume \"%s\"\n","ubiblock",DAT_00415128);
      pFVar6 = stderr;
      pcVar5 = strerror(iVar1);
    }
    fprintf(pFVar6,"%*serror %d (%s)\n",10,"",iVar1,pcVar5);
  }
LAB_00400fd8:
  FUN_00401c00(lVar3);
  return 0xffffffff;
}

