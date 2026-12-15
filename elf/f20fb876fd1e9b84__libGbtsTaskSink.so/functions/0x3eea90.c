// 功能：功能未能确认；可见对 CsrBtCmReturnClassOfdevice、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmWriteCodReqHandler
// address: 0x3eea90
// body: available
// range: 0x3eea90-0x3eeb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3eeb00 to 0x245560 dm_hci_write_class_of_device (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3eeb40 to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmWriteCodReqHandler(long *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  
  lVar4 = *param_1;
  *(undefined4 *)(param_1 + 0xb) = 1;
  *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar4 + 2);
  bVar2 = *(byte *)(lVar4 + 4);
  if ((bVar2 >> 1 & 1) != 0) {
    uVar1 = *(undefined4 *)(lVar4 + 0x10);
    *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)(lVar4 + 0xc);
    *(undefined4 *)(param_1 + 10) = uVar1;
    bVar2 = *(byte *)(lVar4 + 4);
  }
  if ((bVar2 & 1) != 0) {
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)(lVar4 + 8);
  }
  uVar5 = CsrBtCmReturnClassOfdevice(param_1);
  if (*(int *)((long)param_1 + 0xe4) == (int)uVar5) {
    *(undefined4 *)(param_1 + 0xb) = 0;
    uVar3 = *(undefined2 *)((long)param_1 + 0x14);
    puVar6 = (undefined2 *)CsrPmemAlloc(6);
    *puVar6 = 0x8507;
    puVar6[2] = 0xc;
    puVar6[1] = 0;
    CsrSchedMessagePut(uVar3,0x104,puVar6);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  *(int *)((long)param_1 + 0x54) = (int)uVar5;
  dm_hci_write_class_of_device(uVar5,0);
  return;
}

