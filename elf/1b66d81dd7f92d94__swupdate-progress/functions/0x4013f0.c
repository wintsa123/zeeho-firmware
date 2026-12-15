// 功能：调用 fprintf 向文件流写入格式化内容。
// rea decompile_all
// name: FUN_004013f0
// address: 0x4013f0
// body: available
// range: 0x4013f0-0x40144b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d39a2f00ddb3ca46e293fd8bc3ac91e9fe8dcfe225605e0f37a6468a2e4ee398
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401448 to 0x400c00 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004013f0(char *param_1)

{
  int iVar1;
  
  fprintf(stdout,"%s (compiled %s)\n",param_1,"Sep 11 2026");
  fprintf(stdout,"Usage %s [OPTION]\n",param_1);
  iVar1 = fputs(" -c, --color             : Use colors to show results\n -r, --reboot            : reboot after a successful update\n -w, --wait              : wait for a connection with SWUpdate\n -p, --psplash           : send info to the psplash process\n -s, --socket <path>     : path to progress IPC socket\n -h, --help              : print this help and exit\n"
                ,stdout);
  return iVar1;
}

