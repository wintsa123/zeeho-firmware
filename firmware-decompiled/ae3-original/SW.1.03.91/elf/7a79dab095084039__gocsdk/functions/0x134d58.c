// 功能：功能未能确认；可见对 hfp_get_connection_addr_by_index、addr_to_str 的调用。
// rea decompile_all
// name: FUN_00134d58
// address: 0x134d58
// body: available
// range: 0x134d58-0x134e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134e04 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00134d58(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_20;
  undefined1 local_1c;
  undefined2 local_1a;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  long local_8;
  
  iVar2 = 0;
  local_8 = ___stack_chk_guard;
  do {
    local_20 = 0;
    local_1c = 0;
    local_1a = 0;
    cVar1 = hfp_get_connection_addr_by_index(iVar2,&local_20);
    if (cVar1 != '\0') {
      local_18 = 0;
      local_10 = 0;
      local_c = 0;
      cVar1 = addr_to_str(&local_18,&local_20);
      if (cVar1 == '\0') {
LAB_00134dac:
        if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      FUN_00134ca8(&local_18);
    }
    if (iVar2 != 0) goto LAB_00134dac;
    iVar2 = 1;
  } while( true );
}

