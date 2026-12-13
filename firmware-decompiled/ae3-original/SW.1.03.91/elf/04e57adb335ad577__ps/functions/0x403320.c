// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: FUN_00403320
// address: 0x403320
// body: available
// range: 0x403320-0x40347f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403450 to 0x401e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00403320(void)

{
  char *pcVar1;
  char *pcVar2;
  size_t __n;
  void *pvVar3;
  char acStack_20 [16];
  char *local_10;
  undefined8 uStack_8;
  
  DAT_004222e8 = 0;
  DAT_004222f0 = &DAT_0040a8b2;
  DAT_004222f8 = &DAT_0040a8b7;
  DAT_00422300 = &DAT_0040a8bc;
  DAT_00422308 = &DAT_0040a8c1;
  DAT_004222ec = 0;
  DAT_00422310 = &DAT_0040a8c6;
  DAT_00422318 = 0;
  DAT_00422320 = 0;
  DAT_00422328 = 0;
  DAT_00422330 = 0;
  uStack_8 = 0;
  local_10 = acStack_20;
  pcVar1 = getenv("PS_PERSONALITY");
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) &&
      (pcVar1 = getenv("CMD_ENV"), pcVar1 == (char *)0x0)) || (*pcVar1 == '\0')) {
    pcVar1 = "unknown";
  }
  pcVar2 = getenv("I_WANT_A_BROKEN_PS");
  if (pcVar2 != (char *)0x0) {
    pcVar1 = "old";
  }
  __n = strlen(pcVar1);
  if (__n < 0x10) {
    strncpy(acStack_20,pcVar1,__n);
    acStack_20[__n] = '\0';
    PTR_s_You_found_a_bug__00422338 = strdup(acStack_20);
    if (PTR_s_You_found_a_bug__00422338 == (char *)0x0) {
      fputs("cannot strdup() personality text\n",stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pvVar3 = bsearch(&local_10,&PTR_DAT_0040a6c8,0x1b,0x10,(__compar_fn_t)&LAB_00403660);
    if (pvVar3 != (void *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0040347c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar1 = (char *)(**(code **)((long)pvVar3 + 8))();
      return pcVar1;
    }
  }
  return "environment specified an unknown personality";
}

