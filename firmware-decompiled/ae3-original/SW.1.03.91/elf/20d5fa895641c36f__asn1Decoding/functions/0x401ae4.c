// 功能：功能未能确认；可见对 signal、strcpy 的调用。
// rea decompile_all
// name: FUN_00401ae4
// address: 0x401ae4
// body: available
// range: 0x401ae4-0x401c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 003d4f181d8b0d8ed99d9aa94c11b7a72348a5bd421f3bde097cd32f8bddc2e5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401ae4(long *param_1,char *param_2)

{
  int iVar1;
  ulong uVar2;
  char *__src;
  double param1;
  double param3;
  double param1_00;
  long local_20;
  long local_18;
  char acStack_10 [16];
  
  signal(0xe,(__sighandler_t)param_1[3]);
  FUN_00401c7c(&local_20);
  uVar2 = param_1[2];
  param3 = (double)(ulong)((local_18 / 1000000 + local_20 * 1000) -
                          (param_1[1] / 1000000 + *param_1 * 1000)) / 1000.0;
  if (param_2 == (char *)0x0) {
    if (uVar2 - 0x3e9 < 0xf3e57) {
      __src = "KB";
      param1 = (double)(long)uVar2 / 1000.0;
      param1_00 = param1 / param3;
    }
    else if (uVar2 - 1000000 < 999000000) {
      __src = "MB";
      param1 = (double)(long)uVar2 / 1000000.0;
      param1_00 = param1 / param3;
    }
    else if (uVar2 < 1000000000) {
      param1 = (double)(long)uVar2;
      __src = "bytes";
      param1_00 = param1 / param3;
    }
    else {
      __src = "GB";
      param1 = (double)uVar2 / 1000000000.0;
      param1_00 = param1 / param3;
    }
    strcpy(acStack_10,__src);
    printf("  Processed %.2f %s in %.2f secs: ",param1,acStack_10,param3);
    param_2 = acStack_10;
  }
  else {
    printf("  Processed %.2f %s in %.2f secs: ",(double)uVar2,param_2,param3);
    param1_00 = (double)uVar2 / param3;
  }
  iVar1 = printf("%.2f %s/sec\n",param1_00,param_2);
  return iVar1;
}

