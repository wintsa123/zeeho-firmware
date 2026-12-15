// 功能：功能未能确认；可见对 puts 的调用。
// rea decompile_all
// name: FUN_00406368
// address: 0x406368
// body: available
// range: 0x406368-0x4064db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4064d8 to 0x401a80 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406368(void)

{
  int iVar1;
  
  puts("Usage:     pcretest [options] [<input file> [<output file>]]\n");
  puts("Input and output default to stdin and stdout.");
  puts("This version of pcretest is not linked with readline().");
  puts("\nOptions:");
  puts("  -b       show compiled code");
  puts("  -C       show PCRE compile-time options and exit");
  puts("  -C arg   show a specific compile-time option and exit");
  puts("           with its value if numeric (else 0). The arg can be:");
  puts("     linksize     internal link size [2, 3, 4]");
  puts("     pcre8        8 bit library support enabled [0, 1]");
  puts("     pcre16       16 bit library support enabled [0, 1]");
  puts("     pcre32       32 bit library support enabled [0, 1]");
  puts("     utf          Unicode Transformation Format supported [0, 1]");
  puts("     ucp          Unicode Properties supported [0, 1]");
  puts("     jit          Just-in-time compiler supported [0, 1]");
  puts("     newline      Newline type [CR, LF, CRLF, ANYCRLF, ANY]");
  puts("     bsr          \\R type [ANYCRLF, ANY]");
  puts("  -d       debug: show compiled code and information (-b and -i)");
  puts("  -dfa     force DFA matching for all subjects");
  puts("  -help    show usage information");
  puts(
      "  -i       show information about compiled patterns\n  -M       find MATCH_LIMIT minimum for each subject\n  -m       output memory used information\n  -O       set PCRE_NO_AUTO_POSSESS on each pattern\n  -o <n>   set size of offsets vector to <n>"
      );
  puts("  -p       use POSIX interface");
  puts("  -q       quiet: do not output PCRE version number at start");
  puts("  -S <n>   set stack size to <n> megabytes");
  puts(
      "  -s       force each pattern to be studied at basic level\n  -s+      force each pattern to be studied, using JIT if available\n  -s++     ditto, verifying when JIT was actually used\n  -s+n     force each pattern to be studied, using JIT if available,\n             where 1 <= n <= 7 selects JIT options\n  -s++n    ditto, verifying when JIT was actually used\n  -t       time compilation and execution"
      );
  puts("  -t <n>   time compilation and execution, repeating <n> times");
  puts("  -tm      time execution (matching) only");
  puts("  -tm <n>  time execution (matching) only, repeating <n> times");
  puts("  -T       same as -t, but show total times at the end");
  iVar1 = puts("  -TM      same as -tm, but show total time at the end");
  return iVar1;
}

