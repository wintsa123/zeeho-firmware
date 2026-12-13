// 功能：功能未能确认；可见对 getopt_long、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401000
// address: 0x401000
// body: available
// range: 0x401000-0x4015c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ba4e88393b68f372dde9479d98157255a0acdd8534e86983b9b1153930b3cc9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401258 to 0x400de0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401000(int param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  FILE *pFVar4;
  char *pcVar5;
  undefined1 auStack_88 [16];
  int local_78;
  int local_70;
  int local_6c;
  char *local_68;
  int local_60;
  uint local_5c;
  int local_58 [7];
  int local_3c;
  int local_38;
  undefined8 local_30;
  undefined8 local_28;
  int local_1c;
  
LAB_0040103c:
  do {
    local_58[0] = 0;
    iVar1 = getopt_long(param_1,param_2,"p:m:d:O:b:hV",&PTR_DAT_00403e68,0);
    if (iVar1 == -1) {
      if (param_1 == optind) {
        DAT_00416150 = "/dev/ubi_ctrl";
      }
      else {
        if (optind != param_1 + -1) {
          pcVar5 = "%s: error!: more then one UBI control device specified (use -h for help)\n";
          goto LAB_004012f0;
        }
        DAT_00416150 = *(char **)(param_2 + (long)optind * 8);
      }
      if ((DAT_00416144 == -1) && (DAT_00416158 == (char *)0x0)) {
        pcVar5 = "%s: error!: MTD device to attach was not specified (use -h for help)\n";
        goto LAB_00401098;
      }
      lVar2 = FUN_00402350();
      if (lVar2 == 0) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          fprintf(stderr,"%s: error!: cannot open libubi\n","ubiattach");
          pFVar4 = stderr;
          pcVar5 = strerror(iVar1);
          fprintf(pFVar4,"%*serror %d (%s)\n",0xb,"",iVar1,pcVar5);
          return 0xffffffff;
        }
        pcVar5 = "%s: error!: UBI is not present in the system\n";
LAB_004012f0:
        fprintf(stderr,pcVar5,"ubiattach");
        return 0xffffffff;
      }
      iVar1 = FUN_004027cc(lVar2,auStack_88);
      if (iVar1 == 0) {
        if (local_78 == -1) {
          fprintf(stderr,"%s: error!: MTD attach/detach feature is not supported by your kernel\n",
                  "ubiattach");
          goto LAB_00401404;
        }
        local_70 = DAT_00416140;
        local_6c = DAT_00416144;
        local_60 = DAT_00416148;
        local_68 = DAT_00416158;
        local_5c = DAT_00416160;
        iVar1 = FUN_0040268c(lVar2,DAT_00416150,&local_70);
        if (-1 < iVar1) {
          if (iVar1 == 1) {
            fprintf(stderr,"%s: warning!: the --max-beb-per1024=%d parameter was ignored\n",
                    "ubiattach",DAT_00416160);
            printf("%s: the UBI kernel driver does not support does not allow changing the reserved PEBs count\n"
                   ,"ubiattach");
            printf("%s: the support was added in kernel version 3.7, probably you are running older kernel?\n"
                   ,"ubiattach");
            goto LAB_00401404;
          }
          iVar1 = FUN_004031d0(lVar2,local_70,local_58);
          if (iVar1 == 0) {
            printf("UBI device number %d, total %d LEBs (",local_58[0],local_3c);
            FUN_00401830(local_30,0);
            printf("), available %d LEBs (",local_38);
            FUN_00401830(local_28,0);
            printf("), LEB size ");
            FUN_00401830((long)local_1c,1);
            putchar(10);
            FUN_00402270(lVar2);
            return 0;
          }
          piVar3 = __errno_location();
          pcVar5 = "%s: error!: cannot get information about newly created UBI device\n";
          iVar1 = *piVar3;
          goto LAB_004013a4;
        }
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        if (DAT_00416158 == (char *)0x0) {
          fprintf(stderr,"%s: error!: cannot attach mtd%d\n","ubiattach",DAT_00416144);
        }
        else {
          fprintf(stderr,"%s: error!: cannot attach \"%s\"\n","ubiattach",DAT_00416158);
        }
        pFVar4 = stderr;
        pcVar5 = strerror(iVar1);
      }
      else {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        pcVar5 = "%s: error!: cannot get UBI information\n";
LAB_004013a4:
        fprintf(stderr,pcVar5,"ubiattach");
        pFVar4 = stderr;
        pcVar5 = strerror(iVar1);
      }
      fprintf(pFVar4,"%*serror %d (%s)\n",0xb,"",iVar1,pcVar5);
LAB_00401404:
      FUN_00402270(lVar2);
      return 0xffffffff;
    }
    if (iVar1 == 0x62) {
      DAT_00416160 = FUN_004016c4(optarg,local_58);
      if ((local_58[0] != 0) || (0x300 < DAT_00416160)) {
        pcVar5 = "%s: error!: bad maximum of expected bad blocks (0-768): \"%s\"\n";
        goto LAB_00401128;
      }
      if (DAT_00416160 == 0) {
        fprintf(stderr,
                "%s: warning!: the default kernel value will be used for maximum expected bad blocks\n"
                ,"ubiattach");
      }
      goto LAB_0040103c;
    }
    if (iVar1 < 99) {
      if (iVar1 != 0x4f) {
        if (iVar1 == 0x56) {
          printf("%s (mtd-utils) %s\n","ubiattach","2.0.2");
LAB_00401254:
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        if (iVar1 != 0x3a) goto LAB_004010bc;
        pcVar5 = "%s: error!: parameter is missing\n";
LAB_00401098:
        fprintf(stderr,pcVar5,"ubiattach");
        return 0xffffffff;
      }
      DAT_00416148 = FUN_004016c4(optarg,local_58);
      if ((local_58[0] != 0) || (DAT_00416148 < 1)) {
        pcVar5 = "%s: error!: bad VID header offset: \"%s\"\n";
        goto LAB_00401128;
      }
    }
    else {
      if (iVar1 == 0x68) {
        printf("%s\n\n","ubiattach version 2.0.2 - a tool to attach MTD device to UBI.");
        printf("%s\n\n",
               "Usage: ubiattach [<UBI control device node file name>]\n\t[-m <MTD device number>] [-d <UBI device number>] [-p <path to device>]\n\t[--mtdn=<MTD device number>] [--devn=<UBI device number>]\n\t[--dev-path=<path to device>]\n\t[--max-beb-per1024=<maximum bad block number per 1024 blocks>]\nUBI control device defaults to /dev/ubi_ctrl if not supplied.\nExample 1: ubiattach -p /dev/mtd0 - attach /dev/mtd0 to UBI\nExample 2: ubiattach -m 0 - attach MTD device 0 (mtd0) to UBI\nExample 3: ubiattach -m 0 -d 3 - attach MTD device 0 (mtd0) to UBI\n           and create UBI device number 3 (ubi3)\nExample 4: ubiattach -m 1 -b 25 - attach /dev/mtd1 to UBI and reserve\n           25*C/1024 eraseblocks for bad block handling, where C is the flash\n           is total flash chip eraseblocks count, that is flash chip size in\n           eraseblocks (including bad eraseblocks). E.g., if the flash chip\n           has 4096 PEBs, 100 will be reserved."
              );
        puts(
            "-d, --devn=<number>   the number to assign to the newly created UBI device\n                      (assigned automatically if this is not specified)\n-p, --dev-path=<path> path to MTD device node to attach\n-m, --mtdn=<number>   MTD device number to attach (alternative method, e.g\n                      if the character device node does not exist)\n-O, --vid-hdr-offset  VID header offset (do not specify this unless you really\n                      know what you are doing, the default should be optimal)\n-b, --max-beb-per1024 maximum expected bad block number per 1024 eraseblock.\n                      The default value is correct for most NAND devices.\n                      Allowed range is 0-768, 0 means the default kernel value.\n-h, --help            print help message\n-V, --version         print program version"
            );
        goto LAB_00401254;
      }
      if (iVar1 < 0x69) {
        if (iVar1 != 100) {
LAB_004010bc:
          fputs("Use -h for help\n",stderr);
          return 0xffffffff;
        }
        DAT_00416140 = FUN_004016c4(optarg,local_58);
        if ((local_58[0] != 0) || (DAT_00416140 < 0)) {
          pcVar5 = "%s: error!: bad UBI device number: \"%s\"\n";
          goto LAB_00401128;
        }
      }
      else if (iVar1 == 0x6d) {
        DAT_00416144 = FUN_004016c4(optarg,local_58);
        if ((local_58[0] != 0) || (DAT_00416144 < 0)) {
          pcVar5 = "%s: error!: bad MTD device number: \"%s\"\n";
LAB_00401128:
          fprintf(stderr,pcVar5,"ubiattach",optarg);
          return 0xffffffff;
        }
      }
      else {
        if (iVar1 != 0x70) goto LAB_004010bc;
        DAT_00416158 = optarg;
      }
    }
  } while( true );
}

