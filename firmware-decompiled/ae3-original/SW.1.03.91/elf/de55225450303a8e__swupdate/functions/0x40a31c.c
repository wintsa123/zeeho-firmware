// 功能：功能未能确认；可见对 fileno、isatty 的调用。
// rea decompile_all
// name: FUN_0040a31c
// address: 0x40a31c
// body: available
// range: 0x40a31c-0x40a487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040a31c(void)

{
  bool bVar1;
  int iVar2;
  __pid_t param3;
  uint uVar3;
  ulong uVar4;
  char acStack_40 [64];
  
  iVar2 = fileno(stdout);
  iVar2 = isatty(iVar2);
  bVar1 = false;
  if (iVar2 != 0) {
    iVar2 = fileno(stderr);
    iVar2 = isatty(iVar2);
    bVar1 = iVar2 != 0;
  }
  DAT_00438ec8 = bVar1;
  param3 = getpid();
  if (param3 == DAT_004390d0) {
    snprintf(acStack_40,0x3c,"Notify%d",param3);
    memset(&DAT_00438f4a,0,0x6c);
    DAT_00438f48 = 1;
    strcpy(&DAT_00438f4b,acStack_40);
    DAT_00437720 = socket(1,2,0);
    if (DAT_00437720 < 0) {
      uVar3 = printf("Error creating notifier socket for pid %d",DAT_004390d0);
      uVar4 = (ulong)uVar3;
    }
    else {
      uVar3 = bind(DAT_00437720,(sockaddr *)&DAT_00438f48,0x6e);
      uVar4 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        fprintf(stderr,"Cannot initialize notification for pid %d\n",DAT_004390d0);
        uVar3 = close(DAT_00437720);
        uVar4 = (ulong)uVar3;
      }
    }
  }
  else {
    memset(&DAT_00438ecc,0,0x6c);
    DAT_00438eca = 1;
    strcpy(&DAT_00438ecd,"NotifyServer");
    DAT_00438f38 = 0;
    DAT_00438f40 = &DAT_00438f38;
    FUN_0040a110(FUN_00409e74);
    FUN_0040a110(&LAB_0040a07c);
    uVar4 = FUN_0040c42c(&LAB_0040a200,0);
  }
  return uVar4;
}

