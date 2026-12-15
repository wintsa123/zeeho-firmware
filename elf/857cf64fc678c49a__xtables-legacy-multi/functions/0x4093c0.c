// 功能：功能未能确认；可见对 xtables_init_all、__errno_location 的调用。
// rea decompile_all
// name: FUN_004093c0
// address: 0x4093c0
// body: available
// range: 0x4093c0-0x4094cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409424 to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004093c0(undefined4 param_1,undefined8 param_2)

{
  FILE *__stream;
  int iVar1;
  uint __status;
  int *piVar2;
  undefined8 uVar3;
  char *__format;
  char *local_10;
  undefined8 local_8;
  
  local_10 = "filter";
  local_8 = 0;
  DAT_00421980 = "ip6tables";
  iVar1 = xtables_init_all(&DAT_00421978,10);
  if (iVar1 < 0) {
    fprintf(stderr,"%s/%s Failed to initialize xtables\n",DAT_00421980,PTR_s_1_8_2_00421988);
    __status = 1;
    goto LAB_00409424;
  }
  iVar1 = FUN_0040a2e0(param_1,param_2,&local_10,&local_8,0);
  if (iVar1 == 0) {
LAB_00409444:
    piVar2 = __errno_location();
    __stream = stderr;
    if (*piVar2 == 0x16) {
      uVar3 = ip6tc_strerror();
      __format = "ip6tables: %s. Run `dmesg\' for more information.\n";
    }
    else {
      uVar3 = ip6tc_strerror();
      __format = "ip6tables: %s.\n";
    }
    fprintf(__stream,__format,uVar3);
    if (*piVar2 == 0xb) {
      __status = 4;
      goto LAB_00409424;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = ip6tc_commit(local_8);
    ip6tc_free(local_8);
    if (iVar1 == 0) goto LAB_00409444;
  }
  __status = (uint)(iVar1 == 0);
LAB_00409424:
                    /* WARNING: Subroutine does not return */
  exit(__status);
}

