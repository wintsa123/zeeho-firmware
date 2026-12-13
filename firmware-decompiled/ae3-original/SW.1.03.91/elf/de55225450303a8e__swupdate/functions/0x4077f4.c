// 功能：调用 fprintf 向文件流写入格式化内容。
// rea decompile_all
// name: FUN_004077f4
// address: 0x4077f4
// body: available
// range: 0x4077f4-0x40784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40784c to 0x4030b0 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004077f4(char *param_1)

{
  int iVar1;
  
  fprintf(stdout,"%s (compiled %s)\n",param_1,"Sep 11 2026");
  fprintf(stdout,"Usage %s [OPTION]\n",param_1);
  iVar1 = fputs(" -f, --file <filename>          : configuration file to use\n -p, --postupdate               : execute post-update command\n -P, --preupdate                : execute pre-update command\n -e, --select <software>,<mode> : Select software images set and source\n                                  Ex.: stable,main\n -i, --image <filename>         : Software to be installed\n -l, --loglevel <level>         : logging level\n -L, --syslog                   : enable syslog logger\n -n, --dry-run                  : run SWUpdate without installing the software\n -N, --no-downgrading <version> : not install a release older as <version>\n -R, --no-reinstalling <version>: not install a release same as <version>\n -M, --no-transaction-marker    : disable setting bootloader transaction marker\n -o, --output <output file>     : saves the incoming stream\n -v, --verbose                  : be verbose, set maximum loglevel\n     --version                  : print SWUpdate version and exit\n -c, --check                    : check image and exit, use with -i <filename>\n -h, --help                     : print this help and exit\n"
                ,stdout);
  return iVar1;
}

