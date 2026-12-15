// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_004016c4
// address: 0x4016c4
// body: available
// range: 0x4016c4-0x40187b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e853f72f6959d586022af6389727a56e1f3b328063b29ff8fb3ec10babf330b6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004016c4(undefined8 param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_b8;
  undefined4 local_b4;
  
  iVar2 = FUN_00403200();
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (iVar2 == 0x13) {
      fprintf(stderr,"%s: error!: \"%s\" does not correspond to any UBI device or volume\n","ubinfo"
              ,param_2);
      return 0xffffffff;
    }
    fprintf(stderr,"%s: error!: error while probing \"%s\"\n","ubinfo",param_2);
    pFVar1 = stderr;
    pcVar4 = strerror(iVar2);
    fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar4);
    return 0xffffffff;
  }
  if (iVar2 == 1) {
    iVar2 = FUN_00403bb4();
    if (iVar2 == 0) {
      DAT_00416140 = local_b8;
      return 0;
    }
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pcVar4 = "%s: error!: cannot get information about UBI device \"%s\"\n";
  }
  else {
    iVar2 = FUN_00404018(param_1,param_2,&local_b8);
    if (iVar2 == 0) {
      if (DAT_00416144 == -1) {
        DAT_00416140 = local_b8;
        DAT_00416144 = local_b4;
        return 0;
      }
      fprintf(stderr,
              "%s: error!: both volume character device node (\"%s\") and volume ID (%d) are specify, use only one of them(use -h for help)\n"
              ,"ubinfo",param_2,DAT_00416144);
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    pcVar4 = "%s: error!: cannot get information about UBI volume \"%s\"\n";
    iVar2 = *piVar3;
  }
  fprintf(stderr,pcVar4,"ubinfo",param_2);
  pFVar1 = stderr;
  pcVar4 = strerror(iVar2);
  fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar4);
  return 0xffffffff;
}

