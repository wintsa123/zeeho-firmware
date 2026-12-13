// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00100bb0
// address: 0x100bb0
// body: available
// range: 0x100bb0-0x100c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b3eca56fb4d7c2d1028a67e22e4aeeeddeef822ae7c6a62891891e0a03eb5ce0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100bf0 to 0x100a00 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100bb0(void)

{
  int iVar1;
  undefined **ppuVar2;
  
  puts(
      "tos match options:\n[!] --tos value[/mask]    Match Type of Service/Priority field value\n[!] --tos symbol          Match TOS field (IPv4 only) by symbol\n                          Accepted symbolic names for value are:"
      );
  ppuVar2 = &PTR_s_Minimize_Delay_00111cd0;
  while( true ) {
    if (*ppuVar2 == (char *)0x0) break;
    printf("                          (0x%02x) %2u %s\n",(uint)*(byte *)(ppuVar2 + -1),
           (uint)*(byte *)(ppuVar2 + -1),*ppuVar2);
    ppuVar2 = ppuVar2 + 2;
  }
  iVar1 = putchar(10);
  return iVar1;
}

