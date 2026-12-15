// 功能：功能未能确认；可见对 mixer_ctl_set_array、fwrite 的调用。
// rea decompile_all
// name: tinymix_set_byte_ctl
// address: 0x1025cc
// body: available
// range: 0x1025cc-0x10280f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1026b8 to 0x101ed0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10271c to 0x101ed0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102774 to 0x101ed0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1027f8 to 0x101ed0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tinymix_set_byte_ctl(mixer_ctl *ctl,char *control,char **values,uint num_values)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  long lVar3;
  char *param3;
  char *param2;
  uint num_values_local;
  char **values_local;
  char *control_local;
  mixer_ctl *ctl_local;
  char *end;
  char buf [512];
  long n;
  int ret;
  int i;
  
  memset(buf,0,0x200);
  num_values_local = num_values;
  if (0x200 < num_values) {
    fprintf(_stderr,"Truncating set to %zu bytes\n",0x200);
    num_values_local = 0x200;
  }
  i = 0;
  while( true ) {
    if (num_values_local <= (uint)i) {
      iVar1 = mixer_ctl_set_array(ctl,buf,num_values_local);
      if (iVar1 < 0) {
        fwrite("Failed to set binary control\n",1,0x1d,_stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      return;
    }
    piVar2 = __errno_location();
    *piVar2 = 0;
    lVar3 = strtol(values[i],&end,0);
    if (*end != '\0') {
      fprintf(_stderr,"%s not an integer\n",values[i]);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    piVar2 = __errno_location();
    param0 = _stderr;
    if (*piVar2 != 0) break;
    if ((lVar3 < 0) || (0xff < lVar3)) {
      fprintf(_stderr,"%s should be between [0, 0xff]\n",values[i]);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    buf[i] = (char)lVar3;
    i = i + 1;
  }
  param2 = values[i];
  piVar2 = __errno_location();
  param3 = strerror(*piVar2);
  fprintf(param0,"strtol: %s: %s\n",param2,param3);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

