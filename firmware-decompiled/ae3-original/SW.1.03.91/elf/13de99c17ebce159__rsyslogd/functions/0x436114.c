// 功能：功能未能确认；可见对 dbgprintf、llGetNextElt 的调用。
// rea decompile_all
// name: dbgPrintCfSysLineHandlers
// address: 0x436114
// body: available
// range: 0x436114-0x43621b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dbgPrintCfSysLineHandlers(void)

{
  int iVar1;
  long local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  dbgprintf("Sytem Line Configuration Commands:\n");
  local_18 = 0;
  while (iVar1 = llGetNextElt(llCmdList,&local_18,&local_28), iVar1 == 0) {
    llGetKey(local_18,&local_8);
    dbgprintf("\tCommand \'%s\':\n",local_8);
    local_10 = 0;
    while (iVar1 = llGetNextElt(local_28 + 8,&local_10,&local_20), iVar1 == 0) {
      dbgprintf("\t\ttype : %d\n",*(undefined4 *)(local_20 + 4));
      dbgprintf("\t\tpData: 0x%lx\n",*(undefined8 *)(local_20 + 0x10));
      dbgprintf("\t\tHdlr : 0x%lx\n",*(undefined8 *)(local_20 + 8));
      dbgprintf("\t\tOwner: 0x%lx\n",*(undefined8 *)(local_10 + 8));
      dbgprintf("\n");
    }
  }
  dbgprintf("\n");
  return;
}

