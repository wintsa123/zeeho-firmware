// 功能：调用 fprintf 向文件流写入格式化内容。
// rea decompile_all
// name: FUN_0040efdc
// address: 0x40efdc
// body: available
// range: 0x40efdc-0x40f0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40f0ac to 0x4026d0 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040efdc(void)

{
  int iVar1;
  
  FUN_0040ef60();
  fprintf(stderr,"Usage: %s [-aAbdDefhHIJKlLnNOpqStuUvxX#] [ -B size ] [ -c count ]\n",DAT_0061d180)
  ;
  fputs("\t\t[ -C file_size ] [ -E algo:secret ] [ -F file ] [ -G seconds ]\n",stderr);
  fputs("\t\t[ -i interface ] [ -j tstamptype ] [ -M secret ] [ --number ]\n",stderr);
  fputs("\t\t[ -Q in|out|inout ]\n",stderr);
  fputs("\t\t[ -r file ] [ -s snaplen ] ",stderr);
  fputs("[ --time-stamp-precision precision ]\n",stderr);
  fputs("\t\t",stderr);
  fputs("[ --immediate-mode ] ",stderr);
  fputs("[ -T type ] [ --version ] [ -V file ]\n",stderr);
  fputs("\t\t[ -w file ] [ -W filecount ] [ -y datalinktype ] [ -z postrotate-command ]\n",stderr);
  iVar1 = fputs("\t\t[ -Z user ] [ expression ]\n",stderr);
  return iVar1;
}

