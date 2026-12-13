// 功能：功能未能确认；可见对 fputs、exit 的调用。
// rea decompile_all
// name: FUN_00407018
// address: 0x407018
// body: available
// range: 0x407018-0x40704f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40704c to 0x405500 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407018(void)

{
  fputs("hostapd v2.7\nUser space daemon for IEEE 802.11 AP management,\nIEEE 802.1X/WPA/WPA2/EAP/RADIUS Authenticator\nCopyright (c) 2002-2018, Jouni Malinen <j@w1.fi> and contributors\n"
        ,stderr);
  fputs("\nusage: hostapd [-hdBKtv] [-P <PID file>] [-e <entropy file>] \\\n         [-g <global ctrl_iface>] [-G <group>]\\\n         [-i <comma-separated list of interface names>]\\\n         <configuration file(s)>\n\noptions:\n   -h   show this usage\n   -d   show more debug messages (-dd for even more)\n   -B   run daemon in the background\n   -e   entropy file\n   -g   global control interface path\n   -G   group for control interfaces\n   -P   PID file\n   -K   include key data in debug messages\n   -i   list of interface names to use\n   -S   start all the interfaces synchronously\n   -t   include timestamps in some debug messages\n   -v   show hostapd version\n"
        ,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

