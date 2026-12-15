// 功能：功能未能确认；可见对 fputs、exit 的调用。
// rea decompile_all
// name: FUN_00403424
// address: 0x403424
// body: available
// range: 0x403424-0x40351b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e201021cfaf4507192a1e1a05379fac9258bd437b3dc0756f136c9df0a6860e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403480 to 0x401ae0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403424(char *param_1,char *param_2)

{
  FILE *param0;
  int __status;
  undefined **ppuVar1;
  undefined **ppuVar2;
  
  param0 = stdout;
  if (param_2 != (char *)0x0) {
    param0 = stderr;
  }
  fprintf(param0,
          "usage: %s [-ceghnrst] [-l len] [-o offset] archive command1 [args] [command2 [args] ...]\n"
          ,param_1);
  if (param_2 == (char *)0x0) {
    fputs("\nSupported options are:\n\t-c\t\tcheck consistency\n\t-e\t\terror if archive already exists (only useful with -n)\n\t-g\t\tguess file name encoding (for stat)\n\t-h\t\tdisplay this usage\n\t-l len\t\tonly use len bytes of file\n\t-n\t\tcreate archive if it doesn\'t exist\n\t-o offset\tstart reading file at offset\n\t-r\t\tprint raw file name encoding without translation (for stat)\n\t-s\t\tfollow file name convention strictly (for stat)\n\t-t\t\tdisregard current archive contents, if any\n"
          ,param0);
    fputs("\nSupported commands and arguments are:\n",param0);
    ppuVar1 = &PTR_DAT_00416220;
    do {
      ppuVar2 = ppuVar1 + 5;
      fprintf(param0,"\t%s %s\n\t    %s\n\n",*ppuVar1,ppuVar1[2],ppuVar1[3]);
      ppuVar1 = ppuVar2;
    } while ((FILE **)ppuVar2 != &stdout);
    fputs("\nSupported flags are:\n\t0\t(no flags)\n\tC\tZIP_FL_NOCASE\n\tc\tZIP_FL_CENTRAL\n\td\tZIP_FL_NODIR\n\tl\tZIP_FL_LOCAL\n\tu\tZIP_FL_UNCHANGED\n"
          ,param0);
    fputs("\nSupported compression methods are:\n\tdefault\n\tdeflate\n\tstore\n",param0);
    fputs("\nSupported compression methods are:\n\tnone\n\tAES-128\n\tAES-192\n\tAES-256\n",param0);
    fputs("\nThe index is zero-based.\n",param0);
    __status = 0;
  }
  else {
    fprintf(param0,"%s\n",param_2);
    __status = 1;
  }
                    /* WARNING: Subroutine does not return */
  exit(__status);
}

