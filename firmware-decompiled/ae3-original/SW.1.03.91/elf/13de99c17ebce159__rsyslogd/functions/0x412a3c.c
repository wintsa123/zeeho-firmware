// 功能：功能未能确认；可见对 dbgprintf、tplPrintList 的调用。
// rea decompile_all
// name: rsconfDebugPrint
// address: 0x412a3c
// body: available
// range: 0x412a3c-0x412bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rsconfDebugPrint(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  dbgprintf("configuration object %p\n",param_1);
  dbgprintf("Global Settings:\n");
  dbgprintf("  bDebugPrintTemplateList.............: %d\n",*(undefined4 *)(param_1 + 0x18));
  dbgprintf("  bDebugPrintModuleList               : %d\n",*(undefined4 *)(param_1 + 0x1c));
  dbgprintf("  bDebugPrintCfSysLineHandlerList.....: %d\n",*(undefined4 *)(param_1 + 0x20));
  dbgprintf("  bLogStatusMsgs                      : %d\n",*(undefined4 *)(param_1 + 0x24));
  dbgprintf("  bErrMsgToStderr.....................: %d\n",*(undefined4 *)(param_1 + 0x28));
  uVar1 = (*DAT_00485278)();
  dbgprintf("  drop Msgs with malicious PTR Record : %d\n",uVar1);
  (*DAT_004851a0)(param_1);
  dbgprintf("\n");
  if (*(int *)(param_1 + 0x18) != 0) {
    tplPrintList(param_1);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*DAT_00485160)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    dbgPrintCfSysLineHandlers();
  }
  dbgprintf("Main queue size %d messages.\n",*(undefined4 *)(param_1 + 0x50));
  dbgprintf("Main queue worker threads: %d, wThread shutdown: %d, Perists every %d updates.\n",
            *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x94),
            *(undefined4 *)(param_1 + 0x80));
  dbgprintf("Main queue timeouts: shutdown: %d, action completion shutdown: %d, enq: %d\n",
            *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
            *(undefined4 *)(param_1 + 0x90));
  dbgprintf("Main queue watermarks: high: %d, low: %d, discard: %d, discard-severity: %d\n",
            *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
            *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  dbgprintf("Main queue save on shutdown %d, max disk space allowed %lld\n",
            *(undefined4 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xa0));
  uVar2 = (*DAT_00485238)();
  dbgprintf("Work Directory: \'%s\'.\n",uVar2);
  ochPrintList();
  dbgprintf("Modules used in this configuration:\n");
  for (plVar3 = *(long **)(param_1 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    uVar2 = (*DAT_00485140)(plVar3[1]);
    dbgprintf("    %s\n",uVar2);
  }
  return 0;
}

