// 功能：功能未能确认；可见对 getopt_long、exit 的调用。
// rea decompile_all
// name: FUN_00401108
// address: 0x401108
// body: available
// range: 0x401108-0x4013eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 211495b4138f4392163bdeb92e5ae368ce6c299fd32c96da6876aeb9f48a2c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4011fc to 0x400e40 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00401108(int param_1,long param_2)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStack_10 [16];
  
  while (iVar1 = getopt_long(param_1,param_2,"auMhV",&PTR_s_ubi_info_00405be0,0), iVar1 != -1) {
    if (iVar1 == 0x56) {
      printf("%s (mtd-utils) %s\n","mtdinfo","2.0.2");
LAB_004011f8:
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (iVar1 < 0x57) {
      if (iVar1 == 0x3a) {
        fprintf(stderr,"%s: error!: parameter is missing\n","mtdinfo");
        return 0xffffffff;
      }
      if (iVar1 != 0x4d) goto LAB_00401178;
      DAT_00418168 = DAT_00418168 | 4;
    }
    else {
      if (iVar1 == 0x68) {
        printf("%1$s version %2$s - a tool to print MTD information.\n\nUsage: %1$s <MTD node file path> [--map | -M] [--ubi-info | -u]\n       %1$s --all [--ubi-info | -u]\n       %1$s [--help | --version]\n\nOptions:\n-u, --ubi-info                  print what would UBI layout be if it was put\n                                on this MTD device\n-M, --map                       print eraseblock map\n-a, --all                       print information about all MTD devices\n                                Note: `--all\' may give less info per device\n                                than, e.g., `mtdinfo /dev/mtdX\'\n-h, --help                      print help message\n-V, --version                   print program version\n\nExamples:\n  %1$s /dev/mtd0             print information MTD device /dev/mtd0\n  %1$s /dev/mtd0 -u          print information MTD device /dev/mtd0\n  %4$*3$s                    and include UBI layout information\n  %1$s -a                    print information about all MTD devices\n"
               ,"mtdinfo","2.0.2",10,"");
        goto LAB_004011f8;
      }
      if (iVar1 == 0x75) {
        DAT_00418168 = DAT_00418168 | 2;
      }
      else {
        if (iVar1 != 0x61) {
LAB_00401178:
          fputs("Use -h for help\n",stderr);
          return 0xffffffff;
        }
        DAT_00418168 = DAT_00418168 | 1;
      }
    }
  }
  if (param_1 + -1 == optind) {
    DAT_00418170 = *(long *)(param_2 + (long)(param_1 + -1) * 8);
  }
  else if (optind < param_1) {
    pcVar4 = "%s: error!: more then one MTD device specified (use -h for help)\n";
    goto LAB_004012d8;
  }
  if (((DAT_00418168 & 1) != 0) && (DAT_00418170 != 0)) {
    DAT_00418170 = 0;
  }
  if (((DAT_00418168 >> 2 & 1) != 0) && (DAT_00418170 == 0)) {
    pcVar4 = "%s: error!: -M requires MTD device node name\n";
LAB_004012d8:
    fprintf(stderr,pcVar4,"mtdinfo");
    return 0xffffffff;
  }
  lVar2 = FUN_00403600();
  if (lVar2 == 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      pcVar4 = "%s: error!: MTD is not present in the system\n";
      goto LAB_004012d8;
    }
    pcVar4 = "%s: error!: cannot open libmtd\n";
LAB_0040131c:
    fprintf(stderr,pcVar4,"mtdinfo");
    param0 = stderr;
    pcVar4 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",9,"",iVar1,pcVar4);
    return 0xffffffff;
  }
  iVar1 = FUN_004038b0(lVar2,auStack_10);
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    pcVar4 = "%s: error!: cannot get MTD information\n";
    iVar1 = *piVar3;
    goto LAB_0040131c;
  }
  if (((DAT_00418168 & 1) == 0) && (DAT_00418170 != 0)) {
    iVar1 = FUN_004014ec(lVar2);
    if (iVar1 < 0) goto LAB_004013e0;
    iVar1 = FUN_004017f0(lVar2,auStack_10,iVar1);
  }
  else {
    iVar1 = FUN_00401c24(lVar2,auStack_10,DAT_00418168 & 1);
  }
  if (iVar1 == 0) {
    FUN_00403578(lVar2);
    return 0;
  }
LAB_004013e0:
  FUN_00403578(lVar2);
  return 0xffffffff;
}

