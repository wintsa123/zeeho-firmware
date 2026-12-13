// 功能：功能未能确认；可见对 __errno_location、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_004020c8
// address: 0x4020c8
// body: available
// range: 0x4020c8-0x4021df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 492e7cf7a6cc2f3ffe7a0b2d18c9d5562c62d9eef23881799224a9267e466984
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004020c8(undefined8 param_1)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  iVar1 = FUN_00403fd0(param_1,auStack_80);
  if (iVar1 < 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    pcVar5 = "%s: error!: cannot stat \"%s\"\n";
  }
  else if ((local_70 & 0xf000) == 0x2000) {
    uVar2 = gnu_dev_major(local_60);
    uVar3 = gnu_dev_minor(local_60);
    if (uVar2 == 0x5a) {
      return (int)uVar3 / 2;
    }
    piVar4 = __errno_location();
    iVar1 = 0x16;
    pcVar5 = "%s: error!: \"%s\" is not an MTD device\n";
    *piVar4 = 0x16;
  }
  else {
    piVar4 = __errno_location();
    iVar1 = 0x16;
    pcVar5 = "%s: error!: \"%s\" is not a character device\n";
    *piVar4 = 0x16;
  }
  fprintf(stderr,pcVar5,"libubi",param_1);
  param0 = stderr;
  pcVar5 = strerror(iVar1);
  fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
  return -1;
}

