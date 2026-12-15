// 功能：功能未能确认；可见对 getopt_long、__errno_location 的调用。
// rea decompile_all
// name: FUN_00400e20
// address: 0x400e20
// body: available
// range: 0x400e20-0x4012df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5f43876ddad84b5c0641b74321d5db55bfad76acbb56cffe215760865cc0eb2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400ef8 to 0x400c50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00400e20(int param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  FILE *pFVar4;
  char *pcVar5;
  int local_18 [4];
  int local_8;
  
LAB_00400e58:
  do {
    local_18[0] = 0;
    iVar1 = getopt_long(param_1,param_2,"p:m:d:hV",&PTR_DAT_00403950,0);
    if (iVar1 == -1) {
      if (param_1 == optind) {
        DAT_00415120 = "/dev/ubi_ctrl";
      }
      else {
        if (optind != param_1 + -1) {
          pcVar5 = "%s: error!: more then one UBI control device specified (use -h for help)\n";
          goto LAB_00401058;
        }
        DAT_00415120 = *(char **)(param_2 + (long)optind * 8);
      }
      if ((CONCAT44(DAT_00415118._4_4_,(int)DAT_00415118) == -1) && (DAT_00415128 == (char *)0x0)) {
        pcVar5 = "%s: error!: neither MTD nor UBI devices were specified (use -h for help)\n";
LAB_00401058:
        fprintf(stderr,pcVar5,"ubidetach");
        return 0xffffffff;
      }
      if ((int)DAT_00415118 == -1) {
        if ((DAT_00415118._4_4_ != -1) && (DAT_00415128 != (char *)0x0)) {
          pcVar5 = "%s: error!: specify either MTD number or device node (use -h for help)\n";
          goto LAB_00400fd4;
        }
      }
      else if ((DAT_00415118._4_4_ != -1) || (DAT_00415128 != (char *)0x0)) {
        pcVar5 = "%s: error!: specify either MTD or UBI device (use -h for help)\n";
        goto LAB_00401058;
      }
      lVar2 = FUN_00401e38();
      if (lVar2 == 0) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          fprintf(stderr,"%s: error!: cannot open libubi\n","ubidetach");
          pFVar4 = stderr;
          pcVar5 = strerror(iVar1);
          fprintf(pFVar4,"%*serror %d (%s)\n",0xb,"",iVar1,pcVar5);
          return 0xffffffff;
        }
        pcVar5 = "%s: error!: UBI is not present in the system\n";
        goto LAB_00401058;
      }
      iVar1 = FUN_004022b4(lVar2,local_18);
      if (iVar1 == 0) {
        if (local_8 == -1) {
          fprintf(stderr,"%s: error!: MTD detach/detach feature is not supported by your kernel\n",
                  "ubidetach");
          goto LAB_004011c8;
        }
        if ((int)DAT_00415118 == -1) {
          if (DAT_00415128 == (char *)0x0) {
            iVar1 = FUN_0040256c(lVar2,DAT_00415120,DAT_00415118._4_4_);
            if (iVar1 == 0) goto LAB_004012d0;
            piVar3 = __errno_location();
            iVar1 = *piVar3;
            fprintf(stderr,"%s: error!: cannot detach mtd%d\n","ubidetach",DAT_00415118._4_4_);
          }
          else {
            iVar1 = FUN_004025d4(lVar2);
            if (iVar1 == 0) {
LAB_004012d0:
              FUN_00401d58(lVar2);
              return 0;
            }
            piVar3 = __errno_location();
            iVar1 = *piVar3;
            fprintf(stderr,"%s: error!: cannot detach \"%s\"\n","ubidetach",DAT_00415128);
          }
          goto LAB_00401174;
        }
        iVar1 = FUN_0040224c(lVar2);
        if (iVar1 == 0) goto LAB_004012d0;
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        fprintf(stderr,"%s: error!: cannot remove ubi%d\n","ubidetach",(int)DAT_00415118);
        pFVar4 = stderr;
        pcVar5 = strerror(iVar1);
      }
      else {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        fprintf(stderr,"%s: error!: cannot get UBI information\n","ubidetach");
LAB_00401174:
        pFVar4 = stderr;
        pcVar5 = strerror(iVar1);
      }
      fprintf(pFVar4,"%*serror %d (%s)\n",0xb,"",iVar1,pcVar5);
LAB_004011c8:
      FUN_00401d58(lVar2);
      return 0xffffffff;
    }
    if (iVar1 != 100) {
      if (iVar1 < 0x65) {
        if (iVar1 != 0x3a) {
          if (iVar1 == 0x56) {
            printf("%s (mtd-utils) %s\n","ubidetach","2.0.2");
            goto LAB_00400ef4;
          }
          goto LAB_00400e9c;
        }
        pcVar5 = "%s: error!: parameter is missing\n";
LAB_00400fd4:
        fprintf(stderr,pcVar5,"ubidetach");
        return 0xffffffff;
      }
      if (iVar1 == 0x6d) {
        DAT_00415118._4_4_ = FUN_004013dc(optarg,local_18);
        if ((local_18[0] != 0) || (DAT_00415118._4_4_ < 0)) {
          pcVar5 = "%s: error!: bad MTD device number: \"%s\"\n";
          goto LAB_00400f40;
        }
      }
      else {
        if (iVar1 != 0x70) {
          if (iVar1 == 0x68) {
            printf("%s\n\n",
                   "ubidetach version 2.0.2 - tool to remove UBI devices (detach MTD devices from UBI)"
                  );
            printf("%s\n\n",
                   "Usage: ubidetach [<UBI control device node file name>]\n\t[-d <UBI device number>] [-m <MTD device number>] [-p <path to device>]\n\t[--devn=<UBI device number>] [--mtdn=<MTD device number>]\n\t[--dev-path=<path to device>]\nUBI control device defaults to /dev/ubi_ctrl if not supplied.\nExample 1: ubidetach -p /dev/mtd0 - detach MTD device /dev/mtd0\nExample 2: ubidetach -d 2 - delete UBI device 2 (ubi2)\nExample 3: ubidetach -m 0 - detach MTD device 0 (mtd0)"
                  );
            puts(
                "-d, --devn=<UBI device number>  UBI device number to delete\n-p, --dev-path=<path to device> or alternatively, MTD device node path to detach\n-m, --mtdn=<MTD device number>  or alternatively, MTD device number to detach\n-h, --help                      print help message\n-V, --version                   print program version"
                );
LAB_00400ef4:
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
LAB_00400e9c:
          fputs("Use -h for help\n",stderr);
          return 0xffffffff;
        }
        DAT_00415128 = optarg;
      }
      goto LAB_00400e58;
    }
    DAT_00415118._0_4_ = FUN_004013dc(optarg,local_18);
    if ((local_18[0] != 0) || ((int)DAT_00415118 < 0)) {
      pcVar5 = "%s: error!: bad UBI device number: \"%s\"\n";
LAB_00400f40:
      fprintf(stderr,pcVar5,"ubidetach",optarg);
      return 0xffffffff;
    }
  } while( true );
}

