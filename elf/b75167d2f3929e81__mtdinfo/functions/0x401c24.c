// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00401c24
// address: 0x401c24
// body: available
// range: 0x401c24-0x401dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 211495b4138f4392163bdeb92e5ae368ce6c299fd32c96da6876aeb9f48a2c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401c24(undefined8 param_1,int *param_2,int param_3)

{
  bool bVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_100 [256];
  
  printf("Count of MTD devices:           %d\n",*param_2);
  if (*param_2 != 0) {
    bVar1 = true;
    for (iVar5 = param_2[1]; iVar5 <= param_2[2]; iVar5 = iVar5 + 1) {
      iVar2 = FUN_004038c8(param_1,iVar5,auStack_100);
      if (iVar2 == -1) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        if (iVar2 != 0x13) {
          fprintf(stderr,"%s: error!: libmtd failed to get MTD device %d information\n","mtdinfo",
                  iVar5);
          param0 = stderr;
          pcVar4 = strerror(iVar2);
          fprintf(param0,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
          return -1;
        }
      }
      else if (bVar1) {
        bVar1 = false;
        printf("Present MTD devices:            mtd%d",iVar5);
      }
      else {
        printf(", mtd%d",iVar5);
      }
    }
    putchar(10);
    pcVar4 = "yes";
    if ((*(byte *)(param_2 + 3) & 1) == 0) {
      pcVar4 = "no";
    }
    printf("Sysfs interface supported:      %s\n",pcVar4);
    if (param_3 != 0) {
      putchar(10);
      for (iVar5 = param_2[1]; iVar5 <= param_2[2]; iVar5 = iVar5 + 1) {
        iVar2 = FUN_00403828(param_1,iVar5);
        if ((iVar2 != 0) && (iVar2 = FUN_004017f0(param_1,param_2,iVar5), iVar2 != 0)) {
          return iVar2;
        }
      }
    }
  }
  return 0;
}

