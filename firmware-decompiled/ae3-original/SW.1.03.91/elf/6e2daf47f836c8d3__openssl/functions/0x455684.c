// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00455684
// address: 0x455684
// body: available
// range: 0x455684-0x455763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x455720 to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x455760 to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00455684(char *param_1)

{
  int iVar1;
  size_t __n;
  long lVar2;
  char *__s;
  undefined *local_30 [6];
  
  lVar2 = 0;
  local_30[0] = PTR_DAT_00492418;
  local_30[1] = PTR_s_a_hexadecimal_00492420;
  local_30[2] = PTR_DAT_00492428;
  local_30[3] = PTR_s_a_hexadecimal_00492430;
  local_30[4] = PTR_s_0_00473802_0x1e_00492438;
  local_30[5] = PTR_s_an_octal_00492440;
  do {
    __s = local_30[lVar2 * 2];
    __n = strlen(__s);
    iVar1 = strncmp(param_1,__s,__n);
    if (iVar1 == 0) {
      iVar1 = BIO_printf(bio_err,"%s: Can\'t parse \"%s\" as %s number\n",&DAT_00494750,param_1,
                         local_30[lVar2 * 2 + 1]);
      return iVar1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  iVar1 = BIO_printf(bio_err,"%s: Can\'t parse \"%s\" as a number\n",&DAT_00494750,param_1);
  return iVar1;
}

