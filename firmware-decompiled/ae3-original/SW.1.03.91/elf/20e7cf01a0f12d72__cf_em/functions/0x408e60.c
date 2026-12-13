// 功能：功能未能确认；可见对 recvfrom、strstr 的调用。
// rea decompile_all
// name: FUN_00408e60
// address: 0x408e60
// body: available
// range: 0x408e60-0x408f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408e60(void)

{
  sockaddr asStack_488 [7];
  char acStack_418 [1024];
  socklen_t local_18;
  int local_14;
  char *local_10;
  ssize_t local_8;
  
  FUN_004064dc(&DAT_0040a2c8,0,"notify_socket_thread started!");
  do {
    while( true ) {
      do {
        memset(acStack_418,0,0x400);
        local_18 = 0x6e;
        local_8 = recvfrom(DAT_004af354,acStack_418,0x3ff,0,asStack_488,&local_18);
      } while (local_8 < 1);
      local_10 = strstr(acStack_418,"MAINPID=");
      if (local_10 == (char *)0x0) break;
      local_14 = atoi(local_10 + 8);
      FUN_00406cc0(acStack_418,local_14);
    }
    FUN_004064dc("ERROR",0,"Misssing MAINPID!");
  } while( true );
}

