// 功能：android：显示 help。
// rea decompile_all
// name: android::show_help
// address: 0x402a08
// body: available
// range: 0x402a08-0x402a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::show_help(char *cmd)

{
  char *cmd_local;
  
  fprintf(stderr,"Usage: %s [options] [filterspecs]\n",cmd);
  fwrite("options include:\n  -s              Set default filter to silent.\n                  Like specifying filterspec \'*:s\'\n  -f <filename>   Log to file. Default to stdout\n  -r [<kbytes>]   Rotate log every kbytes. (16 if unspecified). Requires -f\n  -n <count>      Sets max number of rotated logs to <count>, default 4\n  -v <format>     Sets the log print format, where <format> is one of:\n\n                  brief process tag thread raw time threadtime long\n\n  -c              clear (flush) the entire log and exit\n  -d              dump the log and then exit (don\'t block)\n  -t <count>      print only the most recent <count> lines (implies -d)\n  -g              get the size of the log\'s ring buffer and exit\n  -b <buffer>     Request alternate ring buffer, \'main\', \'system\', \'radio\'\n                  or \'events\'. Multiple -b parameters are allowed and the\n                  results are interleaved. The default is -b main -b system.\n  -B              output the log in binary"
         ,1,0x3ce,stderr);
  fwrite("\nfilterspecs are a series of \n  <tag>[:priority]\n\nwhere <tag> is a log component tag (or * for all) and priority is:\n  V    Verbose\n  D    Debug\n  I    Info\n  W    Warn\n  E    Error\n  F    Fatal\n  S    Silent (supress all output)\n\n\'*\' means \'*:d\' and <tag> by itself means <tag>:v\n\nIf not specified on the commandline, filterspec is set from ANDROID_LOG_TAGS.\nIf no filterspec is found, filter defaults to \'*:I\'\n\nIf not specified with -v, format is set from ANDROID_PRINTF_LOG\nor defaults to \"brief\"\n\n"
         ,1,0x1f5,stderr);
  return;
}

