// 功能：功能未能确认；可见对 getopt_long、fwrite 的调用。
// rea decompile_all
// name: FUN_00401730
// address: 0x401730
// body: available
// range: 0x401730-0x4017fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4017f8 to 0x400fb0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401730(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  
  FUN_004015b0();
  while( true ) {
    do {
      iVar1 = getopt_long(param_1,param_2,"a:c:ns:l:h:v",&PTR_s_config_00417178,0);
      if (iVar1 == -1) {
        return 0;
      }
      if (0xd < iVar1 - 0x61U) goto LAB_004017d8;
      uVar2 = 1L << ((ulong)(iVar1 - 0x61U) & 0x3f);
    } while ((uVar2 & 0x885) != 0);
    if (((uint)uVar2 >> 0xd & 1) == 0) break;
    DAT_004177ec = 1;
  }
LAB_004017d8:
  fwrite("Usage: fw_printenv [OPTIONS]... [VARIABLE]...\nPrint variables from U-Boot environment\n\n -h, --help           print this help.\n -v, --version        display version\n -c, --config         configuration file, default:/etc/fw_env.config\n -n, --noheader       do not repeat variable name in output\n -l, --lock           lock node, default:/var/lock\n\n"
         ,1,0x159,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

