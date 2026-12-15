// 功能：调用 fprintf 向文件流写入格式化内容。
// rea decompile_all
// name: FUN_00403760
// address: 0x403760
// body: available
// range: 0x403760-0x4037ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4037a8 to 0x403688 FUN_00403688 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403760(void)

{
  fprintf(stderr,"%s\n",
          "hostapd_cli v2.7\nCopyright (c) 2004-2018, Jouni Malinen <j@w1.fi> and contributors");
  fputs("\nusage: hostapd_cli [-p<path>] [-i<ifname>] [-hvB] [-a<path>] \\\n                   [-P<pid file>] [-G<ping interval>] [command..]\n\nOptions:\n   -h           help (show this usage text)\n   -v           shown version information\n   -p<path>     path to find control sockets (default: /var/run/hostapd)\n   -s<dir_path> dir path to open client sockets (default: /var/run/hostapd)\n   -a<file>     run in daemon mode executing the action file based on events\n                from hostapd\n   -B           run a daemon in the background\n   -i<ifname>   Interface to listen on (default: first interface found in the\n                socket path)\n\n"
        ,stderr);
  FUN_00403688(stderr,0);
  return;
}

