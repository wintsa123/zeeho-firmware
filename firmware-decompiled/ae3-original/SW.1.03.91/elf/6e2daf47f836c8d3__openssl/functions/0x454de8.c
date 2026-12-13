// 功能：功能未能确认；可见对 strcmp、open64 的调用。
// rea decompile_all
// name: FUN_00454de8
// address: 0x454de8
// body: available
// range: 0x454de8-0x454f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x454e3c to 0x4541d8 FUN_004541d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_00454de8(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  BIO *pBVar2;
  char *pcVar3;
  int *piVar4;
  char *param4;
  int close_flag;
  FILE *stream;
  
  if ((param_3 == 0 || param_1 == (char *)0x0) || (iVar1 = strcmp(param_1,"-"), iVar1 == 0)) {
    pBVar2 = (BIO *)FUN_004541d8(param_1,0x77,param_2);
    return pBVar2;
  }
  iVar1 = open64(param_1,0x241,0x180);
  if (-1 < iVar1) {
    pcVar3 = "w";
    if ((param_2 & 0x8000) == 0) {
      pcVar3 = "wb";
    }
    stream = fdopen(iVar1,pcVar3);
    if (stream != (FILE *)0x0) {
      close_flag = 0x11;
      if ((param_2 & 0x8000) == 0) {
        close_flag = 1;
      }
      pBVar2 = BIO_new_fp(stream,close_flag);
      if (pBVar2 != (BIO *)0x0) {
        return pBVar2;
      }
      goto LAB_00454e60;
    }
  }
  stream = (FILE *)0x0;
LAB_00454e60:
  pBVar2 = bio_err;
  pcVar3 = (char *)FUN_004558fc();
  piVar4 = __errno_location();
  param4 = strerror(*piVar4);
  BIO_printf(pBVar2,"%s: Can\'t open \"%s\" for writing, %s\n",pcVar3,param_1,param4);
  ERR_print_errors(bio_err);
  if (stream == (FILE *)0x0) {
    if (-1 < iVar1) {
      close(iVar1);
    }
  }
  else {
    fclose(stream);
  }
  return (BIO *)0x0;
}

