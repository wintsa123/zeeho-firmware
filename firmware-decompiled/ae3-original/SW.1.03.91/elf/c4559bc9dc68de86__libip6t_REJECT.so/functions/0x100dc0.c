// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00100dc0
// address: 0x100dc0
// body: available
// range: 0x100dc0-0x100e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b3ddb7949b36730215e2eedeb1adb0b9f4dfbe498d14efb9189d15261e5ce354
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100e40 to 0x100c90 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100dc0(void)

{
  int iVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_s_icmp6_no_route_00111c68;
  puts(
      "REJECT target options:\n--reject-with type              drop input packet and send back\n                                a reply packet according to type:"
      );
  puts("Valid reject types:");
  do {
    if (*ppuVar2 != (char *)0x0) {
      printf("    %-25s\t%s\n",*ppuVar2,ppuVar2[2]);
      printf("    %-25s\talias\n",ppuVar2[1]);
    }
    ppuVar2 = ppuVar2 + 4;
  } while (ppuVar2 != &PTR_s_reject_with_00111d88);
  iVar1 = putchar(10);
  return iVar1;
}

