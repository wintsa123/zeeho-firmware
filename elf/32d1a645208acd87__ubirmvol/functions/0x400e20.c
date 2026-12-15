// 功能：功能未能确认；可见对 getopt_long、__errno_location 的调用。
// rea decompile_all
// name: FUN_00400e20
// address: 0x400e20
// body: available
// range: 0x400e20-0x4012cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 31a7f036f916094b05b7e0460336f0a691937c6611dda1fea82b923a758511a2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400fd4 to 0x400c50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00400e20(int param_1,long param_2)

{
  FILE *pFVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 local_110 [22];
  undefined8 local_b8;
  
LAB_00400e5c:
  do {
    iVar2 = getopt_long(param_1,param_2,"n:N:h?V",&PTR_s_vol_id_004038c0,0);
    pcVar6 = optarg;
    if (iVar2 == -1) {
      if (param_1 == optind) {
        pcVar6 = "%s: error!: UBI device name was not specified (use -h for help)\n";
LAB_0040104c:
        fprintf(stderr,pcVar6,"ubirmvol");
        return 0xffffffff;
      }
      if (optind != param_1 + -1) {
        pcVar6 = "%s: error!: more then one UBI device specified (use -h for help)\n";
        goto LAB_0040104c;
      }
      DAT_00415120 = *(char **)(param_2 + (long)optind * 8);
      if (DAT_00415118 == -1) {
        if (DAT_00415128 == (char *)0x0) {
          pcVar6 = "%s: error!: please, specify either volume ID or volume name\n";
          goto LAB_0040104c;
        }
      }
      else if (DAT_00415128 != (char *)0x0) {
        pcVar6 = "%s: error!: please, specify either volume ID or volume name, not both\n";
        goto LAB_0040104c;
      }
      lVar4 = FUN_00401da8();
      if (lVar4 == 0) {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          fprintf(stderr,"%s: error!: cannot open libubi\n","ubirmvol");
          pFVar1 = stderr;
          pcVar6 = strerror(iVar2);
          fprintf(pFVar1,"%*serror %d (%s)\n",10,"",iVar2,pcVar6);
          return 0xffffffff;
        }
        pcVar6 = "%s: error!: UBI is not present in the system\n";
        goto LAB_0040104c;
      }
      iVar2 = FUN_004025a0(lVar4,DAT_00415120);
      pcVar6 = DAT_00415120;
      if (iVar2 == 2) {
        pcVar7 = "%s: error!: \"%s\" is an UBI volume node, not an UBI device node\n";
LAB_00401168:
        fprintf(stderr,pcVar7,"ubirmvol",pcVar6);
      }
      else {
        if (iVar2 < 0) {
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          if (iVar2 == 0x13) {
            pcVar7 = "%s: error!: \"%s\" is not an UBI device node\n";
            goto LAB_00401168;
          }
          fprintf(stderr,"%s: error!: error while probing \"%s\"\n","ubirmvol",pcVar6);
        }
        else if (DAT_00415128 == (char *)0x0) {
LAB_00401280:
          iVar2 = FUN_00402934(lVar4,DAT_00415120,DAT_00415118);
          if (iVar2 == 0) {
            FUN_00401cc8(lVar4);
            return 0;
          }
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          fprintf(stderr,"%s: error!: cannot UBI remove volume\n","ubirmvol");
        }
        else {
          iVar2 = FUN_00402f54(lVar4,DAT_00415120,local_110);
          if (iVar2 == 0) {
            iVar2 = FUN_00403674(lVar4,local_110[0],DAT_00415128,&local_b8);
            if (iVar2 == 0) {
              DAT_00415118 = local_b8._4_4_;
              goto LAB_00401280;
            }
            piVar5 = __errno_location();
            pcVar7 = "%s: error!: cannot find UBI volume \"%s\"\n";
            iVar2 = *piVar5;
            pcVar6 = DAT_00415128;
          }
          else {
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            pcVar7 = "%s: error!: cannot get information about UBI device \"%s\"\n";
            pcVar6 = DAT_00415120;
          }
          fprintf(stderr,pcVar7,"ubirmvol",pcVar6);
        }
        pFVar1 = stderr;
        pcVar6 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",10,"",iVar2,pcVar6);
      }
      FUN_00401cc8(lVar4);
      return 0xffffffff;
    }
    if (iVar2 == 0x4e) {
      DAT_00415128 = optarg;
      goto LAB_00400e5c;
    }
    if (iVar2 < 0x4f) {
      if (iVar2 == 0x3a) {
        fprintf(stderr,"%s: error!: parameter is missing\n","ubirmvol");
        return 0xffffffff;
      }
      if (iVar2 == 0x3f) {
        printf("%s\n\n","ubirmvol version 2.0.2 - a tool to remove UBI volumes.");
        printf("%s\n\n",
               "Usage: ubirmvol <UBI device node file name> [-n <volume id>] [--vol_id=<volume id>]\n\n         [-N <volume name>] [--name=<volume name>] [-h] [--help]\n\nExample: ubirmvol /dev/ubi0 -n 1 - remove UBI volume 1 from UBI device corresponding\n         to /dev/ubi0\n         ubirmvol /dev/ubi0 -N my_vol - remove UBI named \"my_vol\" from UBI device\n         corresponding to /dev/ubi0"
              );
        puts(
            "-n, --vol_id=<volume id>   volume ID to remove\n-N, --name=<volume name>   volume name to remove\n-h, -?, --help             print help message\n-V, --version              print program version"
            );
        return 0xffffffff;
      }
LAB_00400e9c:
      fputs("Use -h for help\n",stderr);
      return 0xffffffff;
    }
    if (iVar2 == 0x68) {
      printf("%s\n\n","ubirmvol version 2.0.2 - a tool to remove UBI volumes.");
      printf("%s\n\n",
             "Usage: ubirmvol <UBI device node file name> [-n <volume id>] [--vol_id=<volume id>]\n\n         [-N <volume name>] [--name=<volume name>] [-h] [--help]\n\nExample: ubirmvol /dev/ubi0 -n 1 - remove UBI volume 1 from UBI device corresponding\n         to /dev/ubi0\n         ubirmvol /dev/ubi0 -N my_vol - remove UBI named \"my_vol\" from UBI device\n         corresponding to /dev/ubi0"
            );
      puts(
          "-n, --vol_id=<volume id>   volume ID to remove\n-N, --name=<volume name>   volume name to remove\n-h, -?, --help             print help message\n-V, --version              print program version"
          );
LAB_00400fd0:
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (iVar2 != 0x6e) {
      if (iVar2 != 0x56) goto LAB_00400e9c;
      printf("%s (mtd-utils) %s\n","ubirmvol","2.0.2");
      goto LAB_00400fd0;
    }
    uVar3 = strtoul(optarg,(char **)&local_b8,0);
    iVar2 = (int)uVar3;
    if ((*pcVar6 == '\0') || (*(char *)CONCAT44(local_b8._4_4_,(undefined4)local_b8) != '\0')) {
      fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","ubirmvol","strtoul",
              pcVar6);
      goto LAB_00400f48;
    }
    DAT_00415118 = iVar2;
    if (iVar2 < 0) {
LAB_00400f48:
      DAT_00415118 = iVar2;
      fprintf(stderr,"%s: error!: bad volume ID: \"%s\"\n","ubirmvol",optarg);
      return 0xffffffff;
    }
  } while( true );
}

