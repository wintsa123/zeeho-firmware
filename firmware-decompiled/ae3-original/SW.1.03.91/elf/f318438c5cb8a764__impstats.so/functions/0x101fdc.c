// 功能：功能未能确认；可见对 dbgSetThrdName、srSleep 的调用。
// rea decompile_all
// name: FUN_00101fdc
// address: 0x101fdc
// body: available
// range: 0x101fdc-0x102157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df38d7c4759b5e6ee31c831e45ce69e8be1b1bb8d4d31bf768a02c5d50f3326c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101fdc(void)

{
  int iVar1;
  int *piVar2;
  rusage local_90;
  
  dbgSetThrdName("impstats.c");
  while (iVar1 = (*DAT_00113300)(), iVar1 == 0) {
    srSleep(*(undefined4 *)(DAT_001135c8 + 8),0);
    if (_Debug != 0) {
      dbgprintf("impstats: woke up, generating messages\n");
    }
    if (*(char *)(DAT_001135c8 + 0x26) != '\0') {
      FUN_00101d9c("BEGIN",5);
    }
    iVar1 = getrusage(RUSAGE_SELF,&local_90);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      dbgprintf("impstats: getrusage() failed with error %d, zeroing out\n",*piVar2);
      memset(&local_90,0,0x90);
    }
    DAT_001135d8 = local_90.ru_utime.tv_usec + local_90.ru_utime.tv_sec * 1000000;
    DAT_001135e0 = local_90.ru_stime.tv_usec + local_90.ru_stime.tv_sec * 1000000;
    DAT_001135e8 = (undefined4)local_90.ru_maxrss;
    DAT_001135ec = (undefined4)local_90.ru_minflt;
    DAT_001135f0 = (undefined4)local_90.ru_majflt;
    DAT_001135f4 = (undefined4)local_90.ru_inblock;
    DAT_001135f8 = (undefined4)local_90.ru_oublock;
    DAT_001135fc = (undefined4)local_90.ru_nvcsw;
    DAT_00113600 = (undefined4)local_90.ru_nivcsw;
    (*DAT_00113430)(FUN_00102158,0,*(undefined4 *)(DAT_001135c8 + 0x20),
                    *(undefined1 *)(DAT_001135c8 + 0x25));
    if (*(char *)(DAT_001135c8 + 0x26) != '\0') {
      FUN_00101d9c(&DAT_0010291e,3);
    }
  }
  return 0;
}

