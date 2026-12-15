// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler
// address: 0x3fc444
// body: available
// range: 0x3fc444-0x3fc543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fc4a0 to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fc4c4 to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fc4f0 to 0x23c0d0 dm_hci_write_inquiry_mode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fc514 to 0x23c760 dm_hci_write_inquiry_scan_type (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fc530 to 0x23e2e0 dm_hci_write_inquiryscan_activity (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fc540 to 0x23c0d0 dm_hci_write_inquiry_mode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler(long *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (*(int *)((long)param_1 + 0xc) != 0xe) {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    *puVar3 = 0x8716;
    bVar1 = *(byte *)(lVar4 + 4);
    if (bVar1 == 0) {
      puVar3[2] = 0xc;
      uVar2 = *(undefined2 *)((long)param_1 + 0x14);
      puVar3[1] = 0;
      CsrSchedMessagePut(uVar2,0x104);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    puVar3[1] = (ushort)bVar1;
    uVar2 = *(undefined2 *)((long)param_1 + 0x14);
    puVar3[2] = 0;
    CsrSchedMessagePut(uVar2,0x104);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  if (*(char *)(lVar4 + 4) != '\0') {
    if (*(char *)((long)param_1 + 0x6c) == '\0') {
      *(undefined1 *)((long)param_1 + 0x6c) = 1;
      dm_hci_write_inquiry_scan_type(0,0);
      return;
    }
    *(undefined1 *)((long)param_1 + 0x6c) = 0;
    dm_hci_write_inquiryscan_activity((short)param_1[0x1e],*(undefined2 *)((long)param_1 + 0xf2),0);
    return;
  }
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  if (*(byte *)((long)param_1 + 100) < 4) {
    dm_hci_write_inquiry_mode(1,0);
    return;
  }
  dm_hci_write_inquiry_mode(2,0);
  return;
}

