// 功能：功能未能确认；可见对 read、fjson_tokener_parse 的调用。
// rea decompile_all
// name: fjson_object_from_fd
// address: 0x105d84
// body: available
// range: 0x105d84-0x105e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 fjson_object_from_fd(int param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_1000 [4096];
  
  puVar1 = (undefined8 *)FUN_0010668c();
  if (puVar1 == (undefined8 *)0x0) {
    FUN_001064d8("fjson_object_from_file: printbuf_new failed\n");
  }
  else {
    while( true ) {
      uVar2 = read(param_1,auStack_1000,0x1000);
      if ((int)uVar2 < 1) break;
      FUN_001066e0(puVar1,auStack_1000,uVar2 & 0xffffffff);
    }
    if ((int)uVar2 == 0) {
      uVar5 = fjson_tokener_parse(*puVar1);
      FUN_00106a5c(puVar1);
      return uVar5;
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_001064d8("fjson_object_from_fd: error reading fd %d: %s\n",param_1,pcVar4);
    FUN_00106a5c(puVar1);
  }
  return 0;
}

