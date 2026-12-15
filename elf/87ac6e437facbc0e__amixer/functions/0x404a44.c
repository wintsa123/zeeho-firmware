// 功能：调用 printf 向标准输出写入格式化内容。
// rea decompile_all
// name: FUN_00404a44
// address: 0x404a44
// body: available
// range: 0x404a44-0x404b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404a44(void)

{
  puts("Usage: amixer <options> [command]");
  puts("\nAvailable options:");
  puts("  -h,--help       this help");
  puts("  -c,--card N     select the card");
  printf("  -D,--device N   select the device, default \'%s\'\n",s_default_0041a500);
  puts("  -d,--debug      debug mode");
  puts("  -n,--nocheck    do not perform range checking");
  puts("  -v,--version    print version of this program");
  puts("  -q,--quiet      be quiet");
  puts("  -i,--inactive   show also inactive controls");
  puts("  -a,--abstract L select abstraction level (none or basic)");
  puts("  -s,--stdin      Read and execute commands from stdin sequentially");
  puts("  -R,--raw-volume Use the raw value (default)");
  puts("  -M,--mapped-volume Use the mapped volume");
  puts("\nAvailable commands:");
  puts("  scontrols       show all mixer simple controls");
  puts("  scontents\t  show contents of all mixer simple controls (default command)");
  puts("  sset sID P      set contents for one mixer simple control");
  puts("  sget sID        get contents for one mixer simple control");
  puts("  controls        show all controls for given card");
  puts("  contents        show contents of all controls for given card");
  puts("  cset cID P      set control contents for one control");
  puts("  cget cID        get control contents for one control");
  return 0;
}

