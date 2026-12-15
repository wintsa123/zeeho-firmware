// 功能：功能未能确认；可见对 calloc、exit 的调用。
// rea decompile_all
// name: tinymix_set_byte_ctl
// address: 0x4015f0
// body: available
// range: 0x4015f0-0x40182f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401650 to 0x400c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401820 to 0x400c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tinymix_set_byte_ctl(mixer_ctl *ctl,char **values,uint num_values)

{
  FILE *param0;
  int *piVar1;
  char *param3;
  char *param2;
  uint num_values_local;
  char **values_local;
  mixer_ctl *ctl_local;
  char *end;
  int ret;
  long n;
  char *buf;
  uint i;
  
  buf = calloc(1,(ulong)num_values);
  if (buf == (char *)0x0) {
    fprintf(stderr,"set_byte_ctl: Failed to alloc mem for bytes %u\n",num_values);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  i = 0;
  do {
    if (num_values <= i) {
      ret = mixer_ctl_set_array(ctl,buf,(ulong)num_values);
      if (-1 < ret) {
        free(buf);
        return;
      }
      fwrite("Failed to set binary control\n",1,0x1d,stderr);
LAB_00401814:
      free(buf);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    piVar1 = __errno_location();
    *piVar1 = 0;
    n = strtol(values[i],&end,0);
    if (*end != '\0') {
      fprintf(stderr,"%s not an integer\n",values[i]);
      goto LAB_00401814;
    }
    piVar1 = __errno_location();
    param0 = stderr;
    if (*piVar1 != 0) {
      param2 = values[i];
      piVar1 = __errno_location();
      param3 = strerror(*piVar1);
      fprintf(param0,"strtol: %s: %s\n",param2,param3);
      goto LAB_00401814;
    }
    if ((n < 0) || (0xff < n)) {
      fprintf(stderr,"%s should be between [0, 0xff]\n",values[i]);
      goto LAB_00401814;
    }
    buf[i] = (char)n;
    i = i + 1;
  } while( true );
}

