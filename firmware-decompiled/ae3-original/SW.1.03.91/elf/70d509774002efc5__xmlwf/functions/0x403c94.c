// 功能：功能未能确认；可见对 XML_SetBase、exit 的调用。
// rea decompile_all
// name: FUN_00403c94
// address: 0x403c94
// body: available
// range: 0x403c94-0x403d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403cd4 to 0x401990 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00403c94(undefined8 param_1,char *param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 *local_8;
  
  iVar2 = XML_SetBase();
  if (iVar2 == 0) {
    fprintf(stderr,"%s: out of memory",param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if ((param_3 >> 1 & 1) != 0) {
    pcVar1 = FUN_00403c08;
    if ((param_3 & 1) != 0) {
      pcVar1 = FUN_00403b30;
    }
    XML_SetExternalEntityRefHandler(param_1,pcVar1);
  }
  if ((param_3 & 1) != 0) {
    local_8 = &local_14;
    local_10 = param_1;
    iVar2 = FUN_00403d88(param_2,FUN_0040393c);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 != 2) {
      return local_14;
    }
    fprintf(stderr,"%s: file too large for memory-mapping, switching to streaming\n",param_2);
  }
  uVar3 = FUN_00403998(param_2,param_1);
  return uVar3;
}

