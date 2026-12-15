// 功能：功能未能确认；可见对 getopt_long、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401000
// address: 0x401000
// body: available
// range: 0x401000-0x40167b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69954377bb851782305a781a0ada30d3a924b81131b14bbd6a867b875b3298fc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401288 to 0x400de0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00401000(int param_1,long param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  FILE *pFVar6;
  char *pcVar7;
  char *__format;
  undefined4 local_110 [22];
  undefined8 local_b8;
  int local_8c;
  
LAB_0040103c:
  do {
    iVar1 = getopt_long(param_1,param_2,"s:S:n:N:h?V",&PTR_s_vol_id_00403ea0,0);
    pcVar7 = optarg;
    if (iVar1 == -1) {
      if (param_1 == optind) {
        pcVar7 = "%s: error!: UBI device name was not specified (use -h for help)\n";
LAB_004012f8:
        fprintf(stderr,pcVar7,"ubirsvol");
        return 0xffffffff;
      }
      if (optind != param_1 + -1) {
        pcVar7 = "%s: error!: more then one UBI device specified (use -h for help)\n";
        goto LAB_004012f8;
      }
      DAT_00415148 = *(char **)(param_2 + (long)optind * 8);
      if (DAT_00415140 == -1) {
        if (DAT_00415150 == (char *)0x0) {
          pcVar7 = "%s: error!: please, specify either volume ID or volume name\n";
          goto LAB_004012f8;
        }
      }
      else if (DAT_00415150 != (char *)0x0) {
        pcVar7 = "%s: error!: please, specify either volume ID or volume name, not both\n";
        goto LAB_004012f8;
      }
      if (DAT_00415158 == -1) {
        if (DAT_00415160 == -1) {
          pcVar7 = "%s: error!: volume size was not specified (use -h for help)\n";
          goto LAB_00401094;
        }
      }
      else if (DAT_00415160 != -1) {
        pcVar7 = "%s: error!: size specified with more then one option\n";
        goto LAB_004012f8;
      }
      lVar4 = FUN_00402388();
      if (lVar4 == 0) {
        piVar5 = __errno_location();
        iVar1 = *piVar5;
        fprintf(stderr,"%s: error!: cannot open libubi\n","ubirsvol");
        pFVar6 = stderr;
        pcVar7 = strerror(iVar1);
        fprintf(pFVar6,"%*serror %d (%s)\n",10,"",iVar1,pcVar7);
        return 0xffffffff;
      }
      iVar1 = FUN_00402b80(lVar4,DAT_00415148);
      if (iVar1 == 2) {
        fprintf(stderr,"%s: error!: \"%s\" is an UBI volume node, not an UBI device node\n",
                "ubirsvol",DAT_00415148);
        goto LAB_0040145c;
      }
      if (iVar1 < 0) {
        piVar5 = __errno_location();
        iVar1 = *piVar5;
        if (iVar1 == 0x13) {
          fprintf(stderr,"%s: error!: \"%s\" is not an UBI device node\n","ubirsvol",DAT_00415148);
        }
        else {
          fprintf(stderr,"%s: error!: error while probing \"%s\"\n","ubirsvol",DAT_00415148);
          pFVar6 = stderr;
          pcVar7 = strerror(iVar1);
          fprintf(pFVar6,"%*serror %d (%s)\n",10,"",iVar1,pcVar7);
        }
      }
      iVar1 = FUN_00403534(lVar4,DAT_00415148,local_110);
      if (iVar1 == 0) {
        if (DAT_00415150 != (char *)0x0) {
          iVar1 = FUN_00403c54(lVar4);
          if (iVar1 == 0) {
            DAT_00415140 = local_b8._4_4_;
            goto LAB_00401598;
          }
          piVar5 = __errno_location();
          __format = "%s: error!: cannot find UBI volume \"%s\"\n";
          iVar1 = *piVar5;
          pcVar7 = DAT_00415150;
          goto LAB_004014d8;
        }
        iVar1 = FUN_0040372c(lVar4,local_110[0],DAT_00415140,&local_b8);
        if (iVar1 == 0) {
LAB_00401598:
          if (DAT_00415160 != -1) {
            DAT_00415158 = (long)(DAT_00415160 * local_8c);
          }
          iVar1 = FUN_00403054(lVar4,DAT_00415148,DAT_00415140,DAT_00415158);
          if (iVar1 == 0) {
            FUN_004022a8(lVar4);
            return 0;
          }
          piVar5 = __errno_location();
          iVar1 = *piVar5;
          fprintf(stderr,"%s: error!: cannot UBI resize volume\n","ubirsvol");
          goto LAB_004014e4;
        }
        piVar5 = __errno_location();
        iVar1 = *piVar5;
        fprintf(stderr,"%s: error!: cannot find UBI volume ID %d\n","ubirsvol",DAT_00415140);
        pFVar6 = stderr;
        pcVar7 = strerror(iVar1);
      }
      else {
        piVar5 = __errno_location();
        iVar1 = *piVar5;
        __format = "%s: error!: cannot get information about UBI device \"%s\"\n";
        pcVar7 = DAT_00415148;
LAB_004014d8:
        fprintf(stderr,__format,"ubirsvol",pcVar7);
LAB_004014e4:
        pFVar6 = stderr;
        pcVar7 = strerror(iVar1);
      }
      fprintf(pFVar6,"%*serror %d (%s)\n",10,"",iVar1,pcVar7);
LAB_0040145c:
      FUN_004022a8(lVar4);
      return 0xffffffff;
    }
    if (iVar1 == 0x53) {
      uVar2 = strtoull(optarg,(char **)&local_b8,0);
      iVar1 = (int)uVar2;
      if ((*pcVar7 == '\0') || (*(char *)CONCAT44(local_b8._4_4_,(undefined4)local_b8) != '\0')) {
        fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","ubirsvol","strtoull",
                pcVar7);
      }
      else {
        DAT_00415160 = iVar1;
        if (0 < iVar1) goto LAB_0040103c;
      }
      pcVar7 = "%s: error!: bad LEB count: \"%s\"\n";
      DAT_00415160 = iVar1;
      goto LAB_00401110;
    }
    if (iVar1 < 0x54) {
      if (iVar1 == 0x3f) {
        printf("%s\n\n","ubirsvol version 2.0.2 - a tool to resize UBI volumes.");
        printf("%s\n\n",
               "Usage: ubirsvol <UBI device node file name> [-n <volume id>] [--vol_id=<volume id>]\n\n         [-N <volume name>] [--name=<volume name>] [-s <bytes>] [-S <LEBs>] [-h] [--help]\n\nExample: ubirsvol /dev/ubi0 -n 1 -s 1MiB resize UBI volume 1 to 1 MiB on\n         UBI device corresponding to /dev/ubi0\n         ubirsvol /dev/ubi0 -N my_vol -s 1MiB - resize UBI volume named \"my_vol\" to 1 MiB\n\t  on UBI device corresponding to /dev/ubi0"
              );
        puts(
            "-n, --vol_id=<volume id>   volume ID to resize\n-N, --name=<volume name>   volume name to resize\n-s, --size=<bytes>         volume size volume size in bytes, kilobytes (KiB)\n                           or megabytes (MiB)\n-S, --lebs=<LEBs count>    alternative way to give volume size in logical\n                           eraseblocks\n-h, -?, --help             print help message\n-V, --version              print program version"
            );
        return 0xffffffff;
      }
      if (iVar1 != 0x4e) {
        if (iVar1 != 0x3a) goto LAB_004010b8;
        pcVar7 = "%s: error!: parameter is missing\n";
LAB_00401094:
        fprintf(stderr,pcVar7,"ubirsvol");
        return 0xffffffff;
      }
      DAT_00415150 = optarg;
    }
    else {
      if (iVar1 == 0x68) {
        printf("%s\n\n","ubirsvol version 2.0.2 - a tool to resize UBI volumes.");
        printf("%s\n\n",
               "Usage: ubirsvol <UBI device node file name> [-n <volume id>] [--vol_id=<volume id>]\n\n         [-N <volume name>] [--name=<volume name>] [-s <bytes>] [-S <LEBs>] [-h] [--help]\n\nExample: ubirsvol /dev/ubi0 -n 1 -s 1MiB resize UBI volume 1 to 1 MiB on\n         UBI device corresponding to /dev/ubi0\n         ubirsvol /dev/ubi0 -N my_vol -s 1MiB - resize UBI volume named \"my_vol\" to 1 MiB\n\t  on UBI device corresponding to /dev/ubi0"
              );
        puts(
            "-n, --vol_id=<volume id>   volume ID to resize\n-N, --name=<volume name>   volume name to resize\n-s, --size=<bytes>         volume size volume size in bytes, kilobytes (KiB)\n                           or megabytes (MiB)\n-S, --lebs=<LEBs count>    alternative way to give volume size in logical\n                           eraseblocks\n-h, -?, --help             print help message\n-V, --version              print program version"
            );
LAB_00401284:
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (iVar1 < 0x69) {
        if (iVar1 == 0x56) {
          printf("%s (mtd-utils) %s\n","ubirsvol","2.0.2");
          goto LAB_00401284;
        }
LAB_004010b8:
        fputs("Use -h for help\n",stderr);
        return 0xffffffff;
      }
      if (iVar1 == 0x6e) {
        uVar3 = strtoul(optarg,(char **)&local_b8,0);
        iVar1 = (int)uVar3;
        if ((*pcVar7 == '\0') || (*(char *)CONCAT44(local_b8._4_4_,(undefined4)local_b8) != '\0')) {
          fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","ubirsvol","strtoul",
                  pcVar7);
          goto LAB_00401204;
        }
        DAT_00415140 = iVar1;
        if (iVar1 < 0) {
LAB_00401204:
          pcVar7 = "%s: error!: bad volume ID: \"%s\"\n";
          DAT_00415140 = iVar1;
LAB_00401110:
          fprintf(stderr,pcVar7,"ubirsvol",optarg);
          return 0xffffffff;
        }
      }
      else {
        if (iVar1 != 0x73) goto LAB_004010b8;
        DAT_00415158 = FUN_0040177c(optarg);
        if (DAT_00415158 < 1) {
          pcVar7 = "%s: error!: bad volume size: \"%s\"\n";
          goto LAB_00401110;
        }
      }
    }
  } while( true );
}

